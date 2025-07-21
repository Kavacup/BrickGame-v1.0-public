#include "../include/game.h"

#include <stdlib.h>
#include <time.h>

#include "../include/defines.h"
#include "../include/states.h"

void clearGrid(GameInfo_t *game) {
  for (int i = 0; i < FIELD_HEIGHT; i++) {
    for (int j = 0; j < FIELD_WIDTH; j++) {
      game->field[i][j] = 0;
    }
  }
}

int clearFilledRows(GameInfo_t *game) {
  int cleared = 0;
  int row;
  for (row = FIELD_HEIGHT - 1; row >= 0; --row) {
    if (checkRowFilled(game, row)) {
      clearRow(game, row);
      ++cleared;
    } else if (cleared > 0) {
      moveRowDown(game, row, 1);
    }
  }
  return cleared;
}

void clearRow(GameInfo_t *game, int row) {
  for (int i = 0; i < FIELD_WIDTH; i++) {
    game->field[row][i] = 0;
  }
}

int checkRowFilled(GameInfo_t *game, int row) {
  int res = 1;
  for (int i = 0; i < FIELD_WIDTH; i++) {
    if (game->field[row][i] == 0) res = 0;
  }
  return res;
}

void moveRowDown(GameInfo_t *game, int row, int offset) {
  int **grid = game->field;
  for (int column = 0; column < FIELD_WIDTH; ++column) {
    grid[row + offset][column] = grid[row][column];
    grid[row][column] = 0;
  }
}

tetramino_t *getTetramino(tetramino_type_t type) {
  tetramino_t *res = malloc(sizeof(tetramino_t));
  for (int i = 0; i < 4; i++) res->occupied[i] = (point_t){0, 0};
  prepareTetramino(res, type);
  return res;
}

int placeTetramino(GameInfo_t *game, tetramino_t *block) {
  int reached = 0;
  for (int i = 0; i < 4; i++) {
    int x = block->pivot.x + block->occupied[i].x;
    int y = block->pivot.y + block->occupied[i].y;
    if (y == 0) reached = 1;
    game->field[y][x] = block->type;
  }
  // free(block);
  return reached;
}

tetramino_type_t getRandomTetramino() { return (tetramino_type_t)(rand() % 7); }

int spawnNewBlock(GameContext_t *context) {
  int overlap = 0;
  tetramino_t *block = context->next;
  for (int i = 0; i < 4 && !overlap; i++) {
    int x = block->pivot.x + block->occupied[i].x;
    int y = block->pivot.y + block->occupied[i].y;
    if (context->game->field[y][x] != 0) overlap = 1;
  }
  context->block = block;
  context->next = getTetramino(getRandomTetramino());
  return overlap;
}

GameInfo_t *getGameInfo() {
  static GameInfo_t info = {0};
  static int initialized = 0;
  if (!initialized) {
    info.field = calloc(FIELD_HEIGHT, sizeof(int *));
    for (int i = 0; i < FIELD_HEIGHT; i++) {
      info.field[i] = calloc(FIELD_WIDTH, sizeof(int));
    }
    info.next = calloc(4, sizeof(int *));
    for (int i = 0; i < 4; i++) {
      info.next[i] = calloc(4, sizeof(int));
    }
    initialized = 1;
  }
  return &info;
}

GameContext_t *getGameContext() {
  static GameContext_t context = {NULL, NULL, NULL, START, PAUSE};
  static int initialized = 0;
  if (!initialized) {
    srand(time(NULL));
    context.game = getGameInfo();
    context.block = getTetramino(getRandomTetramino());
    context.next = getTetramino(getRandomTetramino());
    initialized = 1;
  }
  return &context;
}

void destroyGameContext(GameContext_t *context) {
  for (int i = 0; i < FIELD_HEIGHT; i++) {
    free(context->game->field[i]);
  }
  free(context->game->field);
  for (int i = 0; i < 4; i++) {
    free(context->game->next[i]);
  }
  free(context->game->next);
  free(context->block);
  free(context->next);
}