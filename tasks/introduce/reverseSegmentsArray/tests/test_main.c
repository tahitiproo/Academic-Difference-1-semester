#include "../halfArray.h"
#include "../reverseArray.h"
#include "../swap.h"
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>

#define TEST_VALUE_FIVE 5
#define TEST_VALUE_TEN 10
#define TEST_VALUE_TWENTY 20
#define TEST_VALUE_MINUS_FIVE (-5)
#define TEST_VALUE_MINUS_FIFTEEN (-15)
#define TEST_VALUE_SEVEN 7

int main(void) {
#ifdef _WIN32
  system("chcp 65001 > nul");
#endif
  setlocale(LC_ALL, "");

  printf("Tests running\n");

  // Tests for swap.h
  int inputFirstSwap = 0;
  int inputSecondSwap = TEST_VALUE_FIVE;
  Swap(&inputFirstSwap, &inputSecondSwap);
  if ((inputFirstSwap == TEST_VALUE_FIVE) && (inputSecondSwap == 0)) {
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

  // Tests for reverseArray.h
  int equalSections[] = {1, 2, 3, 4};
  ReverseArray(equalSections, 2, 2);
  if ((equalSections[0] == 3) && (equalSections[1] == 4) &&
      (equalSections[2] == 1) && (equalSections[3] == 2)) {
    printf("Test 2a reverse equal sections PASSED\n");
  } else {
    printf("Test 2a reverse equal sections FAILED\n");
    return 1;
  }

  int firstSectionLonger[] = {1, 2, 3, 4, 5};
  ReverseArray(firstSectionLonger, 3, 2);
  if ((firstSectionLonger[0] == 4) && (firstSectionLonger[1] == 5) &&
      (firstSectionLonger[2] == 1) && (firstSectionLonger[3] == 2) &&
      (firstSectionLonger[4] == 3)) {
    printf("Test 2b reverse with first section longer PASSED\n");
  } else {
    printf("Test 2b reverse with first section longer FAILED\n");
    return 1;
  }

  int secondSectionLonger[] = {1, 2, 3, 4, 5};
  ReverseArray(secondSectionLonger, 2, 3);
  if ((secondSectionLonger[0] == 3) && (secondSectionLonger[1] == 4) &&
      (secondSectionLonger[2] == 5) && (secondSectionLonger[3] == 1) &&
      (secondSectionLonger[4] == 2)) {
    printf("Test 2c reverse with second section longer PASSED\n");
  } else {
    printf("Test 2c reverse with second section longer FAILED\n");
    return 1;
  }

  int emptySection[] = {1, 2, 3};
  ReverseArray(emptySection, 0, 3);
  if ((emptySection[0] == 1) && (emptySection[1] == 2) &&
      (emptySection[2] == 3)) {
    printf("Test 2d reverse with empty section PASSED\n");
  } else {
    printf("Test 2d reverse with empty section FAILED\n");
    return 1;
  }

  // Provide test data when running array_tests through a pipe.
  int halfArrayResult = HalfArray();
  if (halfArrayResult == 0) {
    printf("\nTest 3 HalfArray PASSED\n");
  } else {
    printf("\nTest 3 HalfArray FAILED\n");
    return 1;
  }

  printf("All tests PASSED\n");
  return 0;
}