#include "../include/defines.h"
#include "../include/states.h"
#include "tests.h"

START_TEST(prepareTetraminoTest_I) {
  tetramino_t tetraminoI;
  prepareTetramino(&tetraminoI, I);
  ck_assert_int_eq(tetraminoI.pivot.x, FIELD_WIDTH / 2);
  ck_assert_int_eq(tetraminoI.pivot.y, 0);
  ck_assert_int_eq(tetraminoI.occupied[0].x, -1);
  ck_assert_int_eq(tetraminoI.occupied[0].y, 0);
  ck_assert_int_eq(tetraminoI.occupied[1].x, 0);
  ck_assert_int_eq(tetraminoI.occupied[1].y, 0);
  ck_assert_int_eq(tetraminoI.occupied[2].x, 1);
  ck_assert_int_eq(tetraminoI.occupied[2].y, 0);
  ck_assert_int_eq(tetraminoI.occupied[3].x, 2);
  ck_assert_int_eq(tetraminoI.occupied[3].y, 0);
  ck_assert_int_eq(tetraminoI.type, I);
  ck_assert_int_eq(tetraminoI.state, S0);
}
END_TEST

START_TEST(prepareTetraminoTest_J) {
  tetramino_t tetraminoJ;
  prepareTetramino(&tetraminoJ, J);
  ck_assert_int_eq(tetraminoJ.pivot.x, FIELD_WIDTH / 2);
  ck_assert_int_eq(tetraminoJ.pivot.y, 1);
  ck_assert_int_eq(tetraminoJ.occupied[0].x, -1);
  ck_assert_int_eq(tetraminoJ.occupied[0].y, -1);
  ck_assert_int_eq(tetraminoJ.occupied[1].x, -1);
  ck_assert_int_eq(tetraminoJ.occupied[1].y, 0);
  ck_assert_int_eq(tetraminoJ.occupied[2].x, 0);
  ck_assert_int_eq(tetraminoJ.occupied[2].y, 0);
  ck_assert_int_eq(tetraminoJ.occupied[3].x, 1);
  ck_assert_int_eq(tetraminoJ.occupied[3].y, 0);
  ck_assert_int_eq(tetraminoJ.type, J);
  ck_assert_int_eq(tetraminoJ.state, S0);
}
END_TEST

START_TEST(prepareTetraminoTest_L) {
  tetramino_t tetraminoL;
  prepareTetramino(&tetraminoL, L);
  ck_assert_int_eq(tetraminoL.pivot.x, FIELD_WIDTH / 2);
  ck_assert_int_eq(tetraminoL.pivot.y, 1);
  ck_assert_int_eq(tetraminoL.occupied[0].x, -1);
  ck_assert_int_eq(tetraminoL.occupied[0].y, 0);
  ck_assert_int_eq(tetraminoL.occupied[1].x, 0);
  ck_assert_int_eq(tetraminoL.occupied[1].y, 0);
  ck_assert_int_eq(tetraminoL.occupied[2].x, 1);
  ck_assert_int_eq(tetraminoL.occupied[2].y, 0);
  ck_assert_int_eq(tetraminoL.occupied[3].x, 1);
  ck_assert_int_eq(tetraminoL.occupied[3].y, -1);
  ck_assert_int_eq(tetraminoL.type, L);
  ck_assert_int_eq(tetraminoL.state, S0);
}
END_TEST

START_TEST(prepareTetraminoTest_O) {
  tetramino_t tetraminoO;
  prepareTetramino(&tetraminoO, O);
  ck_assert_int_eq(tetraminoO.pivot.x, FIELD_WIDTH / 2);
  ck_assert_int_eq(tetraminoO.pivot.y, 1);
  ck_assert_int_eq(tetraminoO.occupied[0].x, 0);
  ck_assert_int_eq(tetraminoO.occupied[0].y, -1);
  ck_assert_int_eq(tetraminoO.occupied[1].x, 1);
  ck_assert_int_eq(tetraminoO.occupied[1].y, -1);
  ck_assert_int_eq(tetraminoO.occupied[2].x, 0);
  ck_assert_int_eq(tetraminoO.occupied[2].y, 0);
  ck_assert_int_eq(tetraminoO.occupied[3].x, 1);
  ck_assert_int_eq(tetraminoO.occupied[3].y, 0);
  ck_assert_int_eq(tetraminoO.type, O);
  ck_assert_int_eq(tetraminoO.state, S0);
}
END_TEST

START_TEST(prepareTetraminoTest_S) {
  tetramino_t tetraminoS;
  prepareTetramino(&tetraminoS, S);
  ck_assert_int_eq(tetraminoS.pivot.x, FIELD_WIDTH / 2);
  ck_assert_int_eq(tetraminoS.pivot.y, 1);
  ck_assert_int_eq(tetraminoS.occupied[0].x, -1);
  ck_assert_int_eq(tetraminoS.occupied[0].y, 0);
  ck_assert_int_eq(tetraminoS.occupied[1].x, 0);
  ck_assert_int_eq(tetraminoS.occupied[1].y, 0);
  ck_assert_int_eq(tetraminoS.occupied[2].x, 0);
  ck_assert_int_eq(tetraminoS.occupied[2].y, -1);
  ck_assert_int_eq(tetraminoS.occupied[3].x, 1);
  ck_assert_int_eq(tetraminoS.occupied[3].y, -1);
  ck_assert_int_eq(tetraminoS.type, S);
  ck_assert_int_eq(tetraminoS.state, S0);
}
END_TEST

START_TEST(prepareTetraminoTest_T) {
  tetramino_t tetraminoT;
  prepareTetramino(&tetraminoT, T);
  ck_assert_int_eq(tetraminoT.pivot.x, FIELD_WIDTH / 2);
  ck_assert_int_eq(tetraminoT.pivot.y, 1);
  ck_assert_int_eq(tetraminoT.occupied[0].x, -1);
  ck_assert_int_eq(tetraminoT.occupied[0].y, 0);
  ck_assert_int_eq(tetraminoT.occupied[1].x, 0);
  ck_assert_int_eq(tetraminoT.occupied[1].y, 0);
  ck_assert_int_eq(tetraminoT.occupied[2].x, 1);
  ck_assert_int_eq(tetraminoT.occupied[2].y, 0);
  ck_assert_int_eq(tetraminoT.occupied[3].x, 0);
  ck_assert_int_eq(tetraminoT.occupied[3].y, -1);
  ck_assert_int_eq(tetraminoT.type, T);
  ck_assert_int_eq(tetraminoT.state, S0);
}
END_TEST

START_TEST(prepareTetraminoTest_Z) {
  tetramino_t tetraminoZ;
  prepareTetramino(&tetraminoZ, Z);
  ck_assert_int_eq(tetraminoZ.pivot.x, FIELD_WIDTH / 2);
  ck_assert_int_eq(tetraminoZ.pivot.y, 1);
  ck_assert_int_eq(tetraminoZ.occupied[0].x, -1);
  ck_assert_int_eq(tetraminoZ.occupied[0].y, -1);
  ck_assert_int_eq(tetraminoZ.occupied[1].x, 0);
  ck_assert_int_eq(tetraminoZ.occupied[1].y, -1);
  ck_assert_int_eq(tetraminoZ.occupied[2].x, 0);
  ck_assert_int_eq(tetraminoZ.occupied[2].y, 0);
  ck_assert_int_eq(tetraminoZ.occupied[3].x, 1);
  ck_assert_int_eq(tetraminoZ.occupied[3].y, 0);
  ck_assert_int_eq(tetraminoZ.type, Z);
  ck_assert_int_eq(tetraminoZ.state, S0);
}
END_TEST

START_TEST(prepareTetraminoTest_copy_of_Z) {
  tetramino_t tetraminoZ;
  prepareTetramino(&tetraminoZ, Z);
  tetramino_t copyZ = tetraminoZ;
  ck_assert_int_eq(copyZ.pivot.x, FIELD_WIDTH / 2);
  ck_assert_int_eq(copyZ.pivot.y, 1);
  ck_assert_int_eq(copyZ.occupied[0].x, -1);
  ck_assert_int_eq(copyZ.occupied[0].y, -1);
  ck_assert_int_eq(copyZ.occupied[1].x, 0);
  ck_assert_int_eq(copyZ.occupied[1].y, -1);
  ck_assert_int_eq(copyZ.occupied[2].x, 0);
  ck_assert_int_eq(copyZ.occupied[2].y, 0);
  ck_assert_int_eq(copyZ.occupied[3].x, 1);
  ck_assert_int_eq(copyZ.occupied[3].y, 0);
  ck_assert_int_eq(copyZ.type, Z);
  ck_assert_int_eq(copyZ.state, S0);
}
END_TEST

Suite *prepareTetraminoSuite(void) {
  Suite *suite = suite_create("prepareTetraminoSuite");
  TCase *tc = tcase_create("prepareTetraminoTCase");
  tcase_add_test(tc, prepareTetraminoTest_I);
  tcase_add_test(tc, prepareTetraminoTest_J);
  tcase_add_test(tc, prepareTetraminoTest_L);
  tcase_add_test(tc, prepareTetraminoTest_O);
  tcase_add_test(tc, prepareTetraminoTest_S);
  tcase_add_test(tc, prepareTetraminoTest_T);
  tcase_add_test(tc, prepareTetraminoTest_Z);
  tcase_add_test(tc, prepareTetraminoTest_copy_of_Z);
  suite_add_tcase(suite, tc);
  return suite;
}