#pragma once
#ifndef GAME_H
#define GAME_H

#include "fsm.h"
#include "objects.h"
#include "tetrisAPI.h"

typedef struct {
  GameInfo_t *game;
  tetramino_t *block;
  tetramino_t *next;
  game_state state;
  game_loop_state loop_state;
} GameContext_t;

/**
 * Clears the grid
 *
 * @param game current game state
 */
void clearGrid(GameInfo_t *game);

/**
 * Clears all filled rows
 *
 * @param game current game state
 * @return number of cleared rows
 */
int clearFilledRows(GameInfo_t *game);

/**
 * Clears the given row
 *
 * @param game current game state
 * @param row y coordinate of the row
 */
void clearRow(GameInfo_t *game, int row);

/**
 * Checks if the given row is filled
 *
 * @param game current game state
 * @param row y coordinate of the row
 * @return 1 if the row is filled, 0 otherwise
 */
int checkRowFilled(GameInfo_t *game, int row);

/**
 * Moves the given row down by the given offset
 *
 * @param game current game state
 * @param row y coordinate of the row to be moved
 * @param offset positive offset of y to move
 */
void moveRowDown(GameInfo_t *game, int row, int offset);

/**
 * Returns the tetramino of the given type
 * Result must be freed
 *
 * @param type type of the tetramino
 * @return pointer to the tetramino
 */
tetramino_t *getTetramino(tetramino_type_t type);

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

/**
 * Returns a random tetramino type
 */
tetramino_type_t getRandomTetramino();

/**
 * Spawns a new tetramino from next, generates new next
 *
 * @param context current game context
 * @return 0 on successful spawn, 1 if the space is occupied
 */
int spawnNewBlock(GameContext_t *context);

/**
 * Returns static game info structure
 *
 * @return pointer to the game info
 * @warning Do not free
 */
GameInfo_t *getGameInfo();

/**
 * Returns static game context structure
 *
 * @return pointer to the game context
 * @warning Do not free
 */
GameContext_t *getGameContext();

/**
 * Frees the game context
 *
 * @param context target game context
 */
void destroyGameContext(GameContext_t *context);

#endif