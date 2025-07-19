#pragma once
#ifndef OBJECTS_H
#define OBJECTS_H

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
void formatNextBlock(tetramino_t* block, int** next);

#endif