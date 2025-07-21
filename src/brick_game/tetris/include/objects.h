#pragma once
#ifndef OBJECTS_H
#define OBJECTS_H

#include "tetrisAPI.h"

typedef enum { I, J, L, O, S, T, Z } tetramino_type_t;

typedef enum { S0, SR, SL, S2 } tetramino_state_t;

typedef struct {
  int x;
  int y;
} point_t;

typedef struct {
  point_t pivot;
  point_t occupied[4];  // diviations from pivot
  tetramino_type_t type;
  tetramino_state_t state;
} tetramino_t;

typedef enum {
  START,
  SPAWN,
  ACTION,
  MOVING,
  SHIFTING,
  COLLIDING,
  GAMEOVER
} game_state;

typedef enum { PAUSE, RESUME, TERMINATE } game_loop_state;

typedef struct {
  GameInfo_t *game;
  tetramino_t *block;
  tetramino_t *next;
  game_state state;
  game_loop_state loop_state;
} GameContext_t;

/**
 * Prepares the 4x4 array for the next block to spawn.
 * Every non-zero value means that the block is present in it
 *
 * Example:
 * {{0 0 0 0},
 * {1 1 0 0},
 * {0 1 1 0},
 * {0 0 0 0}}
 * - for Z block
 *
 * @param block target block
 * @param next out 4x4 array
 */
void formatNextBlock(tetramino_t *block, int **next);

#endif