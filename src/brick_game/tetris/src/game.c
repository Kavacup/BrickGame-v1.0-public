#include "../include/game.h"

#include "../include/defines.h"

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
      moveRowDown(row, cleared, 1);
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
  prepareTetramino(res, type);
  return res;
}

/**
 * Places the tetramino on the field
 *
 * @param game current game state
 * @param block tetramino to be placed
 * @return 1 if the top is reached, 0 otherwise
 *
 * @warning Invalidates pointer to the tetramino
 */
int placeTetramino(GameInfo_t *game, tetramino_t *block);

tetramino_type_t getRandomTetramino() { return (tetramino_type_t)(rand() % 7); }

/**
 * Spawns a new tetramino
 *
 * @param game current game state
 * @param type type of the tetramino
 * @return 0 on successful spawn, 1 if the space is occupied
 */
int spawnBlock(GameInfo_t *game, tetramino_type_t type);