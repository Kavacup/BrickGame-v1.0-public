#include <check.h>
#include <stddef.h>

#include "tests.h"

int main(void) {
  Suite *(*suites[])(void) = {
      prepareTetraminoSuite, checkOOBSuite,
      NULL  // Sentinel to mark the end of the array
  };

  SRunner *runner = srunner_create(NULL);

  for (int i = 0; suites[i] != NULL; i++) {
    Suite *s = suites[i]();
    srunner_add_suite(runner, s);
  }

  srunner_run_all(runner, CK_NORMAL);
  srunner_ntests_failed(runner);
  srunner_free(runner);

  return 0;
}