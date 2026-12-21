#include "../zerosArray.h"
#include <stdio.h>

#define MIXED_ARRAY_ZERO_COUNT 2
#define ALL_ZEROS_ARRAY_ZERO_COUNT 4
#define NO_ZEROS_ARRAY_ZERO_COUNT 0
#define SINGLE_ZERO_ARRAY_ZERO_COUNT 1
#define EMPTY_ARRAY_ZERO_COUNT 0

static int runCase(const char *name, int elementCount, const int *array,
                   int expectedCount) {
  int actualCount = CountZeros(array, elementCount);
  int passed;
  if (actualCount == expectedCount) {
    passed = 1;
  } else {
    passed = 0;
  }
  if (passed) {
    printf("%s: PASSED (expected %d, got %d)\n", name, expectedCount,
           actualCount);
  } else {
    printf("%s: FAILED (expected %d, got %d)\n", name, expectedCount,
           actualCount);
  }
  if (!passed) {
    return 1;
  }
  return 0;
}

int main(void) {
  int failures = 0;
  printf("Tests running\n");

  const int mixed[] = {1, 0, -3, 0, 8};
  const int allZeros[] = {0, 0, 0, 0};
  const int noZeros[] = {1, -2, 5};
  const int oneZero[] = {0};

  failures += runCase("Mixed array", sizeof(mixed) / sizeof(mixed[0]), mixed,
                      MIXED_ARRAY_ZERO_COUNT);
  failures += runCase("All zeros",
                      sizeof(allZeros) / sizeof(allZeros[0]), allZeros,
                      ALL_ZEROS_ARRAY_ZERO_COUNT);
  failures += runCase("No zeros", sizeof(noZeros) / sizeof(noZeros[0]),
                      noZeros, NO_ZEROS_ARRAY_ZERO_COUNT);
  failures += runCase("Single zero", sizeof(oneZero) / sizeof(oneZero[0]),
                      oneZero, SINGLE_ZERO_ARRAY_ZERO_COUNT);
  failures += runCase("Empty array", 0, NULL, EMPTY_ARRAY_ZERO_COUNT);

  if (failures != 0) {
    printf("%d tests FAILED\n", failures);
    return 1;
  }

  printf("All tests PASSED\n");
  return 0;
}
