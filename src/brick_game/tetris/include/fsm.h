#pragma once
#ifndef FSM_H
#define FSM_H

#include "objects.h"
#include "tetrisAPI.h"

/**
 * Handles user input and updates game state accordingly to its current state
 *
 * @param sig user input
 * @param context current game context
 */
void doUserAction(UserAction_t sig, GameContext_t *context);

/**
 * Handles game state transitions from start state
 *
 * @param sig user input
 * @param context current game context
 */
void doOnStart(UserAction_t sig, GameContext_t *context);

/**
 * Handles game state transitions from spawn state
 *
 * @param sig user input
 * @param context current game context
 */
void doOnSpawn(UserAction_t sig, GameContext_t *context);

/**
 * Handles game state transitions from action state
 *
 * @param sig user input
 * @param context current game context
 */
void doOnAction(UserAction_t sig, GameContext_t *context);

/**
 * Handles game state transitions from moving state
 *
 * @param sig user input
 * @param context current game context
 */
void doOnMoving(UserAction_t sig, GameContext_t *context);

/**
 * Handles game state transitions from shifting state
 *
 * @param sig user input
 * @param context current game context
 */
void doOnShifting(UserAction_t sig, GameContext_t *context);

/**
 * Handles game state transitions from colliding state
 *
 * @param sig user input
 * @param context current game context
 */
void doOnColliding(UserAction_t sig, GameContext_t *context);

/**
 * Handles game state transitions from gameover state
 *
 * @param sig user input
 * @param context current game context
 */
void doOnGameOver(UserAction_t sig, GameContext_t *context);

void tryAction(GameContext_t *context);

void tryPause(GameContext_t *context);

void tryTerminate(GameContext_t *context);

#endif