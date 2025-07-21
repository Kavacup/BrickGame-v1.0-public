#include "fsm.h"

#include <ncurses.h>

#include "defines.h"
#include "states.h"

UserAction_t getUserAction(int user_input) {
  UserAction_t action = Up;  // it's not used
  switch (user_input) {
    case KEY_LEFT:
      action = Left;
      break;
    case KEY_RIGHT:
      action = Right;
      break;
    case KEY_DOWN:
      action = Down;
      break;
    case ENT_KEY:
      action = Start;
      break;
    case ESC_KEY:
      action = Terminate;
      break;
    case 'p':
      action = Pause;
      break;
    case ' ':
      action = Action;
      break;
  }
  return action;
}

void doUserAction(UserAction_t sig, GameContext_t *context) {
  switch (context->state) {
    case START:
      doOnStart(sig, context);
      break;
    case SPAWN:
      doOnSpawn(sig, context);
      break;
    case ACTION:
      doOnAction(sig, context);
      break;
    case MOVING:
      doOnMoving(sig, context);
      break;
    case SHIFTING:
      doOnShifting(sig, context);
      break;
    case COLLIDING:
      doOnColliding(sig, context);
      break;
    case GAMEOVER:
      doOnGameOver(sig, context);
      break;
  }
}

void doOnStart(UserAction_t sig, GameContext_t *context) {
  if (sig == Pause) {
    tryPause(context);
  } else if (sig == Terminate) {
    tryTerminate(context);
  } else if (sig == Start) {
    context->state = SPAWN;
    context->loop_state = RESUME;
  }
}

void doOnSpawn(UserAction_t sig, GameContext_t *context) {
  if (sig == Pause) {
    tryPause(context);
  } else if (sig == Terminate) {
    tryTerminate(context);
  } else {
    int overlap = spawnNewBlock(context->game);
    if (overlap) {
      context->loop_state = PAUSE;
      context->state = GAMEOVER;
      doOnGameOver(sig, context);
    } else {
      context->state = MOVING;
    }
  }
}

void doOnAction(UserAction_t sig, GameContext_t *context) {
  if (sig == Pause) {
    tryPause(context);
  } else if (sig == Terminate) {
    tryTerminate(context);
  } else if (sig == Action) {
    tryAction(context);
  } else if (sig == Up || sig == Down || sig == Left || sig == Right) {
    context->state = MOVING;
    doOnMoving(sig, context);
  }
}

void doOnMoving(UserAction_t sig, GameContext_t *context) {
  if (sig == Pause) {
    tryPause(context);
  } else if (sig == Terminate) {
    tryTerminate(context);
  } else if (sig == Up) {  // remove
    int cant_move = moveBlockUp(context->game, context->block);
    if (cant_move) {
      context->state = COLLIDING;
      doOnColliding(sig, context);
    }
  } else if (sig == Down) {
    int cant_move = moveBlockDown(context->game, context->block);
    if (cant_move) {
      context->state = COLLIDING;
      doOnColliding(sig, context);
    }
  } else if (sig == Left) {
    int cant_move = moveBlockLeft(context->game, context->block);
    if (cant_move) {
      context->state = COLLIDING;
      doOnColliding(sig, context);
    }
  } else if (sig == Right) {
    int cant_move = moveBlockRight(context->game, context->block);
    if (cant_move) {
      context->state = COLLIDING;
      doOnColliding(sig, context);
    }
  } else if (sig == Action) {
    context->state = ACTION;
    doOnAction(sig, context);
  }
}

void doOnShifting(UserAction_t sig, GameContext_t *context) {
  if (sig == Pause) {
    tryPause(context);
  } else if (sig == Terminate) {
    tryTerminate(context);
  } else if (sig == Up || sig == Down || sig == Left || sig == Right) {
    context->state = MOVING;
    doOnMoving(sig, context);
  } else {
    int cant_move = moveBlockDown(context->game, context->block);
    if (cant_move) {
      context->state = COLLIDING;
      doOnColliding(sig, context);
    }
  }
}

void doOnColliding(UserAction_t sig, GameContext_t *context) {
  if (sig == Pause) {
    tryPause(context);
  } else if (sig == Terminate) {
    tryTerminate(context);
  } else {
    placeTetramino(context->game, context->block);
    clearFilledRows(context->game);
  }
}

void doOnGameOver(UserAction_t sig, GameContext_t *context) {
  if (sig == Start) {
    context->state = Start;
    context->loop_state = Pause;
    doOnStart(Start, context);
  } else if (sig == Terminate) {
    tryTerminate(context);
  }
}

void tryAction(GameContext_t *context) {
  int can_rotate = !checkRotationCollision(context->game, context->block);
  if (can_rotate) rotateBlock(context->game, context->block);
}

void tryPause(GameContext_t *context) {
  if (context->loop_state == RESUME) {
    context->loop_state = PAUSE;
    context->game->pause = 1;
  } else if (context->loop_state == PAUSE) {
    context->loop_state = RESUME;
    context->game->pause = 0;
  }
}

void tryTerminate(GameContext_t *context) {
  context->state = GAMEOVER;
  context->loop_state = TERMINATE;
}