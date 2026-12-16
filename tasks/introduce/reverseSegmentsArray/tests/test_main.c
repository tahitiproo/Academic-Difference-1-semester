#include "../halfArray.h"
#include "../reverseArray.h"
#include "../swap.h"
#include <assert.h>
#include <stdio.h>

#define TEST_VALUE_FIVE 5
#define TEST_VALUE_TEN 10
#define TEST_VALUE_TWENTY 20
#define TEST_VALUE_MINUS_FIVE (-5)
#define TEST_VALUE_MINUS_FIFTEEN (-15)
#define TEST_VALUE_SEVEN 7

int main(void) {
  printf("Tests running\n");

  // Tests 1: swap.h
  // Test 1a (zeros swap test)
  int inputFirstSwap = 0;
  int inputSecondSwap = TEST_VALUE_FIVE;
  int outputFirstSwap = TEST_VALUE_FIVE;
  int outputSecondSwap = 0;
  Swap(&inputFirstSwap, &inputSecondSwap);
  if ((inputFirstSwap == outputFirstSwap) &&
      (inputSecondSwap == outputSecondSwap)) {
    printf("Test 1a swap.h PASSED\n");
  } else {
    printf("Test 1a swap.h FAILED\n");
    return 1;
  }

  // Test 1b: Two positive numbers
  int firstPositive = TEST_VALUE_TEN;
  int secondPositive = TEST_VALUE_TWENTY;
  Swap(&firstPositive, &secondPositive);
  if ((firstPositive == TEST_VALUE_TWENTY) &&
      (secondPositive == TEST_VALUE_TEN)) {
    printf("Test 1b positive numbers PASSED\n");
  } else {
    printf("Test 1b positive numbers FAILED\n");
    return 1;
  }

  // Test 1c: Two negative numbers
  int firstNegative = TEST_VALUE_MINUS_FIVE;
  int secondNegative = TEST_VALUE_MINUS_FIFTEEN;
  Swap(&firstNegative, &secondNegative);
  if ((firstNegative == TEST_VALUE_MINUS_FIFTEEN) &&
      (secondNegative == TEST_VALUE_MINUS_FIVE)) {
    printf("Test 1c negative numbers PASSED\n");
  } else {
    printf("Test 1c negative numbers FAILED\n");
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
}