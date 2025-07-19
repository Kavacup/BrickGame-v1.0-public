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
 */
void rotateBlock(GameInfo_t *game, tetramino_t *block);

/**
 * Checks if the block can rotate clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 if the block can rotate, 1 otherwise
 */
int checkRotationCollision(GameInfo_t *game, tetramino_t *block);

/**
 * Checks if the I-block can rotate clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 if the block can rotate, 1 otherwise
 *
 * @warning Only for I-block
 */
int checkRotationCollisionI(GameInfo_t *game, tetramino_t *block);

/**
 * SRS check of rotation S0->SR for I-block
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 if the block can rotate, 1 otherwise
 */
int checkRotationCollisionIS0(GameInfo_t *game, tetramino_t *block);

/**
 * SRS check of rotation SR->S2 for I-block
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 if the block can rotate, 1 otherwise
 */
int checkRotationCollisionISR(GameInfo_t *game, tetramino_t *block);

/**
 * SRS check of rotation S2->SL for I-block
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 if the block can rotate, 1 otherwise
 */
int checkRotationCollisionIS2(GameInfo_t *game, tetramino_t *block);

/**
 * SRS check of rotation SL->S0 for I-block
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 if the block can rotate, 1 otherwise
 */
int checkRotationCollisionISL(GameInfo_t *game, tetramino_t *block);

/**
 * SRS check of rotation S0->SR
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 if the block can rotate, 1 otherwise
 */
int checkRotationCollisionS0(GameInfo_t *game, tetramino_t *block);

/**
 * SRS check of rotation SR->S2
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 if the block can rotate, 1 otherwise
 */
int checkRotationCollisionSR(GameInfo_t *game, tetramino_t *block);

/**
 * SRS check of rotation S2->SL
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 if the block can rotate, 1 otherwise
 */
int checkRotationCollisionS2(GameInfo_t *game, tetramino_t *block);

/**
 * SRS check of rotation SL->S0
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 if the block can rotate, 1 otherwise
 */
int checkRotationCollisionSL(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the I block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 */
int rotateI(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the J block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 */
int rotateJ(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the L block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 */
int rotateL(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the O block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 */
int rotateO(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the S block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 */
int rotateS(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the T block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 */
int rotateT(GameInfo_t *game, tetramino_t *block);

/**
 * Rotates the Z block clockwise
 *
 * @param game current game state
 * @param block block about to be rotated
 * @return 0 on successful rotation, 1 otherwise
 */
int rotateZ(GameInfo_t *game, tetramino_t *block);

/**
 * Sets the position of the block
 *
 * @param block target block
 * @param pivot new pivot point
 */
void setBlockPosition(tetramino_t *block, point_t pivot);

/**
 * Sets the initial position of the block.
 * Initial position is spawn position
 *
 * @param block target block
 */
void setInitialPosition(tetramino_t *block);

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

/**
 * Fills the tetramino structure
 *
 * @param block tetramino to be filled
 * @param type type of the tetramino
 */
void prepareTetramino(tetramino_t *block, tetramino_type_t type);

/**
 * Fills the tetramino structure for the I block
 *
 * @param block target structure
 */
void prepareTetraminoI(tetramino_t *block);

/**
 * Fills the tetramino structure for the J block
 *
 * @param block target structure
 */
void prepareTetraminoJ(tetramino_t *block);

/**
 * Fills the tetramino structure for the L block
 *
 * @param block target structure
 */
void prepareTetraminoL(tetramino_t *block);

/**
 * Fills the tetramino structure for the O block
 *
 * @param block target structure
 */
void prepareTetraminoO(tetramino_t *block);

/**
 * Fills the tetramino structure for the S block
 *
 * @param block target structure
 */
void prepareTetraminoS(tetramino_t *block);

/**
 * Fills the tetramino structure for the T block
 *
 * @param block target structure
 */
void prepareTetraminoT(tetramino_t *block);

/**
 * Fills the tetramino structure for the Z block
 *
 * @param block target structure
 */
void prepareTetraminoZ(tetramino_t *block);

#endif