#include "../include/objects.h"

void formatNextBlock(tetramino_t* block, int** next) {
  if (!block || !next) return;
  for (int i = 0; i < 16; i++) next[i / 4][i % 4] = 0;
  next[1][1] = 1;  // pivot
  for (int i = 0; i < 4; i++) {
    next[block->occupied[i].y + 1][block->occupied[i].x + 1] = 1;
  }
}