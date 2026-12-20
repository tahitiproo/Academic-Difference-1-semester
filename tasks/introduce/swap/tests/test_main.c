#include "testHalfArray.h"
#include "testReverseArray.h"
#include "testSwap.h"
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>

int main(void) {
#ifdef _WIN32
  system("chcp 65001 > nul");
#endif
  setlocale(LC_ALL, "");

  printf("Tests running\n");

  if ((TestSwap() != 0) || (TestReverseArray() != 0) ||
      (TestHalfArray() != 0)) {
    return 1;
  }

  printf("All tests PASSED\n");
  return 0;
}