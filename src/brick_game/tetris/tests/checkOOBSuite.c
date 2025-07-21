#include <stdlib.h>

#include "../include/defines.h"
#include "../include/game.h"
#include "../include/states.h"
#include "tests.h"

void freeGame(GameInfo_t *game) {
  for (int i = 0; i < FIELD_HEIGHT; i++) {
    free(game->field[i]);
  }
  free(game->field);
  for (int i = 0; i < 4; i++) {
    free(game->next[i]);
  }
  free(game->next);
}

START_TEST(checkOOBTest_default) {
  tetramino_t tetramino;
  prepareTetramino(&tetramino, Z);
  ck_assert_int_eq(checkBlockOutOfBounds(&tetramino), 0);
}
END_TEST

START_TEST(checkOOBTest_right) {
  tetramino_t tetramino;
  prepareTetramino(&tetramino, Z);
  GameInfo_t *game = getGameInfo();
  while (!moveBlockRight(game, &tetramino));
  ck_assert_int_eq(checkBlockOutOfBounds(&tetramino), 0);
  freeGame(game);
}
END_TEST

START_TEST(checkOOBTest_down) {
  tetramino_t tetramino;
  prepareTetramino(&tetramino, Z);
  GameInfo_t *game = getGameInfo();
  while (!moveBlockDown(game, &tetramino));
  ck_assert_int_eq(checkBlockOutOfBounds(&tetramino), 0);
  freeGame(game);
}
END_TEST

START_TEST(checkOOBTest_rightOOB) {
  tetramino_t tetramino;
  prepareTetramino(&tetramino, Z);
  GameInfo_t *game = getGameInfo();
  while (!moveBlockRight(game, &tetramino));
  moveBlock(&tetramino, (point_t){1, 0});
  ck_assert_int_eq(checkBlockOutOfBounds(&tetramino), 1);
  freeGame(game);
}
END_TEST

START_TEST(checkOOBTest_downOOB) {
  tetramino_t tetramino;
  prepareTetramino(&tetramino, Z);
  GameInfo_t *game = getGameInfo();
  while (!moveBlockDown(game, &tetramino));
  moveBlock(&tetramino, (point_t){0, 1});
  ck_assert_int_eq(checkBlockOutOfBounds(&tetramino), 1);
  freeGame(game);
}
END_TEST

Suite *checkOOBSuite(void) {
  Suite *suite = suite_create("checkOOBSuite");
  TCase *tc = tcase_create("checkOOBTCase");
  tcase_add_test(tc, checkOOBTest_default);
  tcase_add_test(tc, checkOOBTest_right);
  tcase_add_test(tc, checkOOBTest_down);
  tcase_add_test(tc, checkOOBTest_rightOOB);
  tcase_add_test(tc, checkOOBTest_downOOB);
  suite_add_tcase(suite, tc);
  return suite;
}