#include "../include/tetrisAPI.h"

#include "../include/fsm.h"
#include "../include/game.h"

void userInput(UserAction_t action, bool hold) {
  (void)hold;
  GameContext_t *context = getGameContext();
  doUserAction(action, context);
}

GameInfo_t updateCurrentState() {
  GameContext_t *context = getGameContext();
  GameInfo_t *game = context->game;
  placeTetramino(game, context->block);
  return *game;
}