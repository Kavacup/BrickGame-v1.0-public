#pragma once
#ifndef DEFINES_FRONT_H
#define DEFINES_FRONT_H

#include "../../brick_game/tetris/include/defines.h"

#define ESC_KEY 27  // ncurses doesn't have that
#define ENT_KEY 10  // ncurses has enter from keypad

#define GET_USER_INPUT getch()
#define MVPRINTW(y, x, ...) \
  mvprintw(BOARDS_BEGIN + (y), BOARDS_BEGIN + (x), __VA_ARGS__)
#define MVADDCH(y, x, c) mvaddch(BOARDS_BEGIN + (y), BOARDS_BEGIN + (x), c)

#define BOARDS_BEGIN 0

#endif