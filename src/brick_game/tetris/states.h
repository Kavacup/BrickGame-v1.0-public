#pragma once
#ifndef STATES_H
#define STATES_H

#include "objects.h"
#include "tetrisAPI.h"

/**
 * Rotates the block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 *  */
int rotateBlock(GameInfo_t *game, tetramino_t *block);

/**
 * Returns the position the block spawns at
 * Position is represented by the coordinates of the top left corner
 *
 * @param game current game state
 * @param block block about to be spawned
 * @param position coordinates of the top left corner
 * */
void getBlockInitialPosition(GameInfo_t *game, tetramino_t *block,
                             point_t *position);

/**
 * Rotates the I block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 *  */
int rotateI(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the J block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 *  */
int rotateJ(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the L block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 *  */
int rotateL(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the O block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 *  */
int rotateO(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the S block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 *  */
int rotateS(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the T block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 *  */
int rotateT(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the Z block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 *  */
int rotateZ(GameInfo_t *game, tetramino_t *block);

#endif