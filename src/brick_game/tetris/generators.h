#pragma once
#ifndef GENERATORS_H
#define GENERATORS_H

#include "objects.h"
#include "tetrisAPI.h"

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
 *
 * @warning Invalidates pointer to the tetramino
 */
void placeTetramino(GameInfo_t *game, tetramino_t *block);

/**
 * Returns a random tetramino type
 */
tetramino_type_t getRandomTetramino();

#endif