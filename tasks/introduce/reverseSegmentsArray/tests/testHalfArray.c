#include "testHalfArray.h"
#include "../halfArray.h"
#include <stdio.h>


int TestHalfArray(void) {
  int halfArrayResult = HalfArray();
  if (halfArrayResult == 0) {
    printf("\nTest 3 HalfArray PASSED\n");
  } else {
    printf("\nTest 3 HalfArray FAILED\n");
    return 1;
  }

  return 0;
}