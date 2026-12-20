#include "testSwap.h"
#include "../swap.h"
#include <stdio.h>

#define TEST_VALUE_ZERO 0
#define TEST_VALUE_ONE 1
#define TEST_VALUE_TWO 2
#define TEST_VALUE_THREE 3
#define TEST_VALUE_FOUR 4
#define TEST_VALUE_FIVE 5
#define TEST_VALUE_TEN 10
#define TEST_VALUE_TWENTY 20
#define TEST_VALUE_MINUS_FIVE (-5)
#define TEST_VALUE_MINUS_FIFTEEN (-15)
#define TEST_VALUE_SEVEN 7

int TestSwap(void) {
  // Tests for swap.h
  int inputFirstSwap = TEST_VALUE_ZERO;
  int inputSecondSwap = TEST_VALUE_FIVE;
  Swap(&inputFirstSwap, &inputSecondSwap);
  if ((inputFirstSwap == TEST_VALUE_FIVE) &&
      (inputSecondSwap == TEST_VALUE_ZERO)) {
    printf("Test 1a swap zeros and positive number PASSED\n");
  } else {
    printf("Test 1a swap zeros and positive number FAILED\n");
    return 1;
  }

  // Test 1b: Two positive numbers
  int firstPositive = TEST_VALUE_TEN;
  int secondPositive = TEST_VALUE_TWENTY;
  Swap(&firstPositive, &secondPositive);
  if ((firstPositive == TEST_VALUE_TWENTY) &&
      (secondPositive == TEST_VALUE_TEN)) {
    printf("Test 1b swap positive numbers PASSED\n");
  } else {
    printf("Test 1b swap positive numbers FAILED\n");
    return 1;
  }

  // Test 1c: Two negative numbers
  int firstNegative = TEST_VALUE_MINUS_FIVE;
  int secondNegative = TEST_VALUE_MINUS_FIFTEEN;
  Swap(&firstNegative, &secondNegative);
  if ((firstNegative == TEST_VALUE_MINUS_FIFTEEN) &&
      (secondNegative == TEST_VALUE_MINUS_FIVE)) {
    printf("Test 1c swap negative numbers PASSED\n");
  } else {
    printf("Test 1c swap negative numbers FAILED\n");
    return 1;
  }

  // Test 1d: Equal values in different variables
  int firstEqual = TEST_VALUE_SEVEN;
  int secondEqual = TEST_VALUE_SEVEN;
  Swap(&firstEqual, &secondEqual);
  if ((firstEqual == TEST_VALUE_SEVEN) && (secondEqual == TEST_VALUE_SEVEN)) {
    printf("Test 1d equal values PASSED\n");
  } else {
    printf("Test 1d equal values FAILED\n");
    return 1;
  }

  return 0;
}