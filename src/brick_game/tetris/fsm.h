#pragma once
#ifndef FSM_H
#define FSM_H

#include "tetrisAPI.h"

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

/**
 * Converts user input to action
 *
 * @param user_input user input from front end (key)
 * @return recognized by back end UserAction_t
 */
UserAction_t getUserAction(int user_input);

/**
 * Handles user input and updates game state accordingly to its current state
 *
 * @param sig user input
 * @param game current game state
 */
void doUserAction(UserAction_t sig, GameInfo_t *game);

/**
 * Handles game state transitions from start state
 *
 * @param sig user input
 * @param game current game state
 */
void doOnStart(UserAction_t sig, GameInfo_t *game);

/**
 * Handles game state transitions from spawn state
 *
 * @param sig user input
 * @param game current game state
 */
void doOnSpawn(UserAction_t sig, GameInfo_t *game);

/**
 * Handles game state transitions from action state
 *
 * @param sig user input
 * @param game current game state
 */
void doOnAction(UserAction_t sig, GameInfo_t *game);

/**
 * Handles game state transitions from moving state
 *
 * @param sig user input
 * @param game current game state
 */
void doOnMoving(UserAction_t sig, GameInfo_t *game);

/**
 * Handles game state transitions from shifting state
 *
 * @param sig user input
 * @param game current game state
 */
void doOnShifting(UserAction_t sig, GameInfo_t *game);

/**
 * Handles game state transitions from colliding state
 *
 * @param sig user input
 * @param game current game state
 */
void doOnColliding(UserAction_t sig, GameInfo_t *game);

/**
 * Handles game state transitions from gameover state
 *
 * @param sig user input
 * @param game current game state
 */
void doOnGameOver(UserAction_t sig, GameInfo_t *game);

#endif