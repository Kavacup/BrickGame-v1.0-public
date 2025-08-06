#include <ncurses.h>
#include <stdio.h>

#include "../../brick_game/tetris/include/tetrisAPI.h"
#include "defines.h"

#define WIN_INIT(time)    \
  {                       \
    initscr();            \
    noecho();             \
    curs_set(0);          \
    keypad(stdscr, TRUE); \
    timeout(time);        \
  }

/**
 * Converts user input to action
 *
 * @param user_input user input from front end (key)
 * @return recognized by back end UserAction_t
 *
 * @attention move to front end
 */
UserAction_t getUserAction(int user_input) {
  UserAction_t action = Up;  // it's not used
  switch (user_input) {
    case KEY_LEFT:
      action = Left;
      break;
    case KEY_RIGHT:
      action = Right;
      break;
    case KEY_DOWN:
      action = Down;
      break;
    case ENT_KEY:
      action = Start;
      break;
    case ESC_KEY:
      action = Terminate;
      break;
    case 'p':
      action = Pause;
      break;
    case ' ':
      action = Action;
      break;
  }
  return action;
}

void print_rectangle(int top_y, int bottom_y, int left_x, int right_x) {
  MVADDCH(top_y, left_x, ACS_ULCORNER);
  int i = left_x + 1;
  for (; i < right_x; i++) MVADDCH(top_y, i, ACS_HLINE);
  MVADDCH(top_y, i, ACS_URCORNER);
  for (int i = top_y + 1; i < bottom_y; i++) {
    MVADDCH(i, left_x, ACS_VLINE);
    MVADDCH(i, right_x, ACS_VLINE);
  }
  MVADDCH(bottom_y, left_x, ACS_LLCORNER);
  i = left_x + 1;
  for (; i < right_x; i++) MVADDCH(bottom_y, i, ACS_HLINE);
  MVADDCH(bottom_y, i, ACS_LRCORNER);
}

void draw(GameInfo_t game) {
  for (int i = 0; i < FIELD_HEIGHT; i++) {
    for (int j = 0; j < FIELD_WIDTH; j++) {
      if (game.field[i][j] == 1)
        MVADDCH(i, j, '1');
      else
        MVADDCH(i, j, '0');
    }
  }
}

int main() {
  WIN_INIT(50);
  while (true) {
    int c = getch();
    UserAction_t action = getUserAction(c);
    userInput(action, false);
    GameInfo_t game = updateCurrentState();
    draw(game);
  }
  endwin();
  // destroyGameContext(getGameContext()); // fuck u
  return 0;
}