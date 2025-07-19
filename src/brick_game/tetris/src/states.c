#include "../include/states.h"

#include "../include/defines.h"

void rotateBlock(GameInfo_t *game, tetramino_t *block) {
  switch (block->type) {
    case I:
      rotateI(game, block);
      break;
    case J:
      rotateJ(game, block);
      break;
    case L:
      rotateL(game, block);
      break;
    case S:
      rotateS(game, block);
      break;
    case T:
      rotateT(game, block);
      break;
    case Z:
      rotateZ(game, block);
      break;
    default:  // O
      break;
  }
}

int checkRotationCollision(GameInfo_t *game, tetramino_t *block) {
  int res;
  tetramino_state_t state = block->state;
  if (block->type == I) {
    res = checkRotationCollisionI(game, block);
  } else if (block->type == O) {
    res = 0;
  } else if (state == S0) {
    res = checkRotationCollisionS0(game, block);
  } else if (state == SR) {
    res = checkRotationCollisionSR(game, block);
  } else if (state == SL) {
    res = checkRotationCollisionSL(game, block);
  } else {
    res = checkRotationCollisionS2(game, block);
  }
  return res;
}

int checkRotationCollisionI(GameInfo_t *game, tetramino_t *block) {
  int res;
  tetramino_state_t state = block->state;
  if (state == S0) {
    res = checkRotationCollisionIS0(game, block);
  } else if (state == SR) {
    res = checkRotationCollisionISR(game, block);
  } else if (state == SL) {
    res = checkRotationCollisionISL(game, block);
  } else {
    res = checkRotationCollisionIS2(game, block);
  }
  return res;
}

int checkRotationCollisionIS0(GameInfo_t *game, tetramino_t *block) {
  int res = 0;
  tetramino_t copy = *block;
  rotateBlock(game, &copy);
  res |= checkMovementCollision(game, &copy, (point_t){0, 0});
  res |= checkMovementCollision(game, &copy, (point_t){-2, 0});
  res |= checkMovementCollision(game, &copy, (point_t){1, 0});
  res |= checkMovementCollision(game, &copy, (point_t){-2, -1});
  res |= checkMovementCollision(game, &copy, (point_t){1, 2});
  return res;
}

int checkRotationCollisionISR(GameInfo_t *game, tetramino_t *block) {
  int res = 0;
  tetramino_t copy = *block;
  rotateBlock(game, &copy);
  res |= checkMovementCollision(game, &copy, (point_t){0, 0});
  res |= checkMovementCollision(game, &copy, (point_t){-1, 0});
  res |= checkMovementCollision(game, &copy, (point_t){2, 0});
  res |= checkMovementCollision(game, &copy, (point_t){-1, 2});
  res |= checkMovementCollision(game, &copy, (point_t){2, -1});
  return res;
}

int checkRotationCollisionIS2(GameInfo_t *game, tetramino_t *block) {
  int res = 0;
  tetramino_t copy = *block;
  rotateBlock(game, &copy);
  res |= checkMovementCollision(game, &copy, (point_t){0, 0});
  res |= checkMovementCollision(game, &copy, (point_t){2, 0});
  res |= checkMovementCollision(game, &copy, (point_t){-1, 0});
  res |= checkMovementCollision(game, &copy, (point_t){2, 1});
  res |= checkMovementCollision(game, &copy, (point_t){-1, -2});
  return res;
}

int checkRotationCollisionISL(GameInfo_t *game, tetramino_t *block) {
  int res = 0;
  tetramino_t copy = *block;
  rotateBlock(game, &copy);
  res |= checkMovementCollision(game, &copy, (point_t){0, 0});
  res |= checkMovementCollision(game, &copy, (point_t){1, 0});
  res |= checkMovementCollision(game, &copy, (point_t){-2, 0});
  res |= checkMovementCollision(game, &copy, (point_t){1, -2});
  res |= checkMovementCollision(game, &copy, (point_t){-2, 1});
  return res;
}

int checkRotationCollisionS0(GameInfo_t *game, tetramino_t *block) {
  int res = 0;
  tetramino_t copy = *block;
  rotateBlock(game, &copy);
  res |= checkMovementCollision(game, &copy, (point_t){0, 0});
  res |= checkMovementCollision(game, &copy, (point_t){-1, 0});
  res |= checkMovementCollision(game, &copy, (point_t){-1, 1});
  res |= checkMovementCollision(game, &copy, (point_t){0, -2});
  res |= checkMovementCollision(game, &copy, (point_t){-1, -2});
  return res;
}

int checkRotationCollisionSR(GameInfo_t *game, tetramino_t *block) {
  int res = 0;
  tetramino_t copy = *block;
  rotateBlock(game, &copy);
  res |= checkMovementCollision(game, &copy, (point_t){0, 0});
  res |= checkMovementCollision(game, &copy, (point_t){1, 0});
  res |= checkMovementCollision(game, &copy, (point_t){1, -1});
  res |= checkMovementCollision(game, &copy, (point_t){0, 2});
  res |= checkMovementCollision(game, &copy, (point_t){1, 2});
  return res;
}

int checkRotationCollisionS2(GameInfo_t *game, tetramino_t *block) {
  int res = 0;
  tetramino_t copy = *block;
  rotateBlock(game, &copy);
  res |= checkMovementCollision(game, &copy, (point_t){0, 0});
  res |= checkMovementCollision(game, &copy, (point_t){1, 0});
  res |= checkMovementCollision(game, &copy, (point_t){1, 1});
  res |= checkMovementCollision(game, &copy, (point_t){0, -2});
  res |= checkMovementCollision(game, &copy, (point_t){1, -2});
  return res;
}

int checkRotationCollisionSL(GameInfo_t *game, tetramino_t *block) {
  int res = 0;
  tetramino_t copy = *block;
  rotateBlock(game, &copy);
  res |= checkMovementCollision(game, &copy, (point_t){0, 0});
  res |= checkMovementCollision(game, &copy, (point_t){-1, 0});
  res |= checkMovementCollision(game, &copy, (point_t){-1, -1});
  res |= checkMovementCollision(game, &copy, (point_t){0, 2});
  res |= checkMovementCollision(game, &copy, (point_t){-1, 2});
  return res;
}

void rotateI(GameInfo_t *game, tetramino_t *block) {
  tetramino_state_t state = block->state;
  if (state == S0) {
    block->state = SR;
    block->occupied[0] = (point_t){{0, -1}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{0, 1}};
    block->occupied[3] = (point_t){{0, 2}};
  } else if (state == SR) {
    block->state = S2;
    block->occupied[0] = (point_t){{-2, 0}};
    block->occupied[1] = (point_t){{-1, 0}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{1, 0}};
  } else if (state == S2) {
    block->state = SL;
    block->occupied[0] = (point_t){{0, -2}};
    block->occupied[1] = (point_t){{0, -1}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{0, 1}};
  } else {
    block->state = S0;
    block->occupied[0] = (point_t){{-1, 0}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{1, 0}};
    block->occupied[3] = (point_t){{2, 0}};
  }
}

void rotateJ(GameInfo_t *game, tetramino_t *block) {
  tetramino_state_t state = block->state;
  if (state == S0) {
    block->state = SR;
    block->occupied[0] = (point_t){{-1, -1}};
    block->occupied[1] = (point_t){{0, -1}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{0, 1}};
  } else if (state == SR) {
    block->state = S2;
    block->occupied[0] = (point_t){{-1, 0}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{1, 0}};
    block->occupied[3] = (point_t){{1, 1}};
  } else if (state == S2) {
    block->state = SL;
    block->occupied[0] = (point_t){{-1, 1}};
    block->occupied[1] = (point_t){{0, 1}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{0, -1}};
  } else {
    block->state = S0;
    block->occupied[0] = (point_t){{-1, -1}};
    block->occupied[1] = (point_t){{-1, 0}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{1, 0}};
  }
}

void rotateL(GameInfo_t *game, tetramino_t *block) {
  tetramino_state_t state = block->state;
  if (state == S0) {
    block->state = SR;
    block->occupied[0] = (point_t){{0, -1}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{0, 1}};
    block->occupied[3] = (point_t){{1, 1}};
  } else if (state == SR) {
    block->state = S2;
    block->occupied[0] = (point_t){{-1, 1}};
    block->occupied[1] = (point_t){{-1, 0}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{1, 0}};
  } else if (state == S2) {
    block->state = SL;
    block->occupied[0] = (point_t){{-1, -1}};
    block->occupied[1] = (point_t){{0, -1}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{0, 1}};
  } else {
    block->state = S0;
    block->occupied[0] = (point_t){{-1, 0}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{1, 0}};
    block->occupied[3] = (point_t){{1, -1}};
  }
}

void rotateS(GameInfo_t *game, tetramino_t *block) {
  tetramino_state_t state = block->state;
  if (state == S0) {
    block->state = SR;
    block->occupied[0] = (point_t){{0, 1}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{1, 0}};
    block->occupied[3] = (point_t){{1, 1}};
  } else if (state == SR) {
    block->state = S2;
    block->occupied[0] = (point_t){{-1, 1}};
    block->occupied[1] = (point_t){{0, 1}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{1, 0}};
  } else if (state == S2) {
    block->state = SL;
    block->occupied[0] = (point_t){{-1, -1}};
    block->occupied[1] = (point_t){{-1, 0}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{0, 1}};
  } else {
    block->state = S0;
    block->occupied[0] = (point_t){{-1, 0}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{0, 1}};
    block->occupied[3] = (point_t){{1, 1}};
  }
}

void rotateT(GameInfo_t *game, tetramino_t *block) {
  tetramino_state_t state = block->state;
  if (state == S0) {
    block->state = SR;
    block->occupied[0] = (point_t){{0, -1}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{0, 1}};
    block->occupied[3] = (point_t){{1, 0}};
  } else if (state == SR) {
    block->state = S2;
    block->occupied[0] = (point_t){{-1, 0}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{1, 0}};
    block->occupied[3] = (point_t){{0, 1}};
  } else if (state == S2) {
    block->state = SL;
    block->occupied[0] = (point_t){{0, -1}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{0, 1}};
    block->occupied[3] = (point_t){{-1, 0}};
  } else {
    block->state = S0;
    block->occupied[0] = (point_t){{-1, 0}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{1, 0}};
    block->occupied[3] = (point_t){{0, -1}};
  }
}

void rotateZ(GameInfo_t *game, tetramino_t *block) {
  tetramino_state_t state = block->state;
  if (state == S0) {
    block->state = SR;
    block->occupied[0] = (point_t){{1, -1}};
    block->occupied[1] = (point_t){{1, 0}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{0, 1}};
  } else if (state == SR) {
    block->state = S2;
    block->occupied[0] = (point_t){{-1, 0}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{0, 1}};
    block->occupied[3] = (point_t){{1, 1}};
  } else if (state == S2) {
    block->state = SL;
    block->occupied[0] = (point_t){{0, -1}};
    block->occupied[1] = (point_t){{0, 0}};
    block->occupied[2] = (point_t){{-1, 0}};
    block->occupied[3] = (point_t){{-1, 1}};
  } else {
    block->state = S0;
    block->occupied[0] = (point_t){{-1, -1}};
    block->occupied[1] = (point_t){{0, -1}};
    block->occupied[2] = (point_t){{0, 0}};
    block->occupied[3] = (point_t){{1, 0}};
  }
}

void setBlockPosition(tetramino_t *block, point_t pivot) {
  block->pivot = pivot;
}

void setInitialPosition(tetramino_t *block) {
  setBlockPosition(block, (point_t){FIELD_WIDTH / 2, 1});
}

/**
 * Moves the block in the given direction
 *
 * @param game current game state
 * @param block target block
 * @param direction vector of movement
 */
void moveBlock(GameInfo_t *game, tetramino_t *block, point_t direction);

/**
 * Checks if the block can move in the given direction
 *
 * @param game current game state
 * @param block target block
 * @param direction vector of movement
 * @return 0 if the block can move, 1 otherwise
 */
int checkMovementCollision(GameInfo_t *game, tetramino_t *block,
                           point_t direction);

/**
 * Moves the block down one level
 *
 * @param game current game state
 * @param block target block
 * @return 0 on successful move, 1 otherwise
 */
int moveBlockDown(GameInfo_t *game, tetramino_t *block);

/**
 * Moves the block left one level
 *
 * @param game current game state
 * @param block target block
 * @return 0 on successful move, 1 otherwise
 */
int moveBlockLeft(GameInfo_t *game, tetramino_t *block);

/**
 * Moves the block right one level
 *
 * @param game current game state
 * @param block target block
 * @return 0 on successful move, 1 otherwise
 */
int moveBlockRight(GameInfo_t *game, tetramino_t *block);

/**
 * Drops the block to the ground
 *
 * @param game current game state
 * @param block target block
 */
void dropBlock(GameInfo_t *game, tetramino_t *block);

/**
 * Checks if the block is out of the game field.
 * OOB means any of it's point coordinates < 0 or > field size
 *
 * @param game current game state
 * @param block target block
 * @return 1 if the block is out of bounds, 0 otherwise
 */
int checkBlockOutOfBounds(GameInfo_t *game, tetramino_t *block);

void prepareTetramino(tetramino_t *block, tetramino_type_t type) {
  switch (type) {
    case I:
      prepareTetraminoI(block);
      break;
    case J:
      prepareTetraminoJ(block);
      break;
    case L:
      prepareTetraminoL(block);
      break;
    case O:
      prepareTetraminoO(block);
      break;
    case S:
      prepareTetraminoS(block);
      break;
    case T:
      prepareTetraminoT(block);
      break;
    case Z:
      prepareTetraminoZ(block);
      break;
    default:
      break;
  }
}

void prepareTetraminoI(tetramino_t *block) {
  block->type = I;
  setInitialPosition(block);
  block->pivot.y = 1;
  block->occupied[0] = (point_t){{-1, 0}};
  block->occupied[1] = (point_t){{0, 0}};
  block->occupied[2] = (point_t){{1, 0}};
  block->occupied[3] = (point_t){{2, 0}};
}

void prepareTetraminoJ(tetramino_t *block) {
  block->type = J;
  setInitialPosition(block);
  block->occupied[0] = (point_t){{-1, -1}};
  block->occupied[1] = (point_t){{-1, 0}};
  block->occupied[2] = (point_t){{0, 0}};
  block->occupied[3] = (point_t){{1, 0}};
}

void prepareTetraminoL(tetramino_t *block) {
  block->type = L;
  setInitialPosition(block);
  block->occupied[0] = (point_t){{-1, 0}};
  block->occupied[1] = (point_t){{0, 0}};
  block->occupied[2] = (point_t){{1, 0}};
  block->occupied[3] = (point_t){{1, -1}};
}

void prepareTetraminoO(tetramino_t *block) {
  block->type = O;
  setInitialPosition(block);
  block->occupied[0] = (point_t){{0, -1}};
  block->occupied[1] = (point_t){{1, -1}};
  block->occupied[2] = (point_t){{0, 0}};
  block->occupied[3] = (point_t){{1, 0}};
}

void prepareTetraminoS(tetramino_t *block) {
  block->type = S;
  setInitialPosition(block);
  block->occupied[0] = (point_t){{-1, 0}};
  block->occupied[1] = (point_t){{0, 0}};
  block->occupied[2] = (point_t){{0, -1}};
  block->occupied[3] = (point_t){{1, -1}};
}

void prepareTetraminoT(tetramino_t *block) {
  block->type = T;
  setInitialPosition(block);
  block->occupied[0] = (point_t){{-1, 0}};
  block->occupied[1] = (point_t){{0, 0}};
  block->occupied[2] = (point_t){{1, 0}};
  block->occupied[3] = (point_t){{0, -1}};
}

void prepareTetraminoZ(tetramino_t *block) {
  block->type = Z;
  setInitialPosition(block);
  block->occupied[0] = (point_t){{-1, -1}};
  block->occupied[1] = (point_t){{0, -1}};
  block->occupied[2] = (point_t){{0, 0}};
  block->occupied[3] = (point_t){{1, 0}};
}