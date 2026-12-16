#include "../halfArray.h"
#include "../reverseArray.h"
#include "../swap.h"
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>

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
#define TEST_INDEX_FIRST TEST_VALUE_ZERO
#define TEST_INDEX_SECOND TEST_VALUE_ONE
#define TEST_INDEX_THIRD TEST_VALUE_TWO
#define TEST_INDEX_FOURTH TEST_VALUE_THREE
#define TEST_INDEX_FIFTH TEST_VALUE_FOUR
#define TEST_SECTION_LENGTH_ZERO TEST_VALUE_ZERO
#define TEST_SECTION_LENGTH_TWO TEST_VALUE_TWO
#define TEST_SECTION_LENGTH_THREE TEST_VALUE_THREE
#define TEST_FAILURE TEST_VALUE_ONE
#define TEST_SUCCESS TEST_VALUE_ZERO

int main(void) {
#ifdef _WIN32
  system("chcp 65001 > nul");
#endif
  setlocale(LC_ALL, "");

  printf("Tests running\n");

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

  // Tests for reverseArray.h
  int equalSections[] = {TEST_VALUE_ONE, TEST_VALUE_TWO, TEST_VALUE_THREE,
                         TEST_VALUE_FOUR};
  ReverseArray(equalSections, TEST_SECTION_LENGTH_TWO,
               TEST_SECTION_LENGTH_TWO);
  if ((equalSections[TEST_INDEX_FIRST] == TEST_VALUE_THREE) &&
      (equalSections[TEST_INDEX_SECOND] == TEST_VALUE_FOUR) &&
      (equalSections[TEST_INDEX_THIRD] == TEST_VALUE_ONE) &&
      (equalSections[TEST_INDEX_FOURTH] == TEST_VALUE_TWO)) {
    printf("Test 2a reverse equal sections PASSED\n");
  } else {
    printf("Test 2a reverse equal sections FAILED\n");
    return 1;
  }

  int firstSectionLonger[] = {TEST_VALUE_ONE, TEST_VALUE_TWO, TEST_VALUE_THREE,
                              TEST_VALUE_FOUR, TEST_VALUE_FIVE};
  ReverseArray(firstSectionLonger, TEST_SECTION_LENGTH_THREE,
               TEST_SECTION_LENGTH_TWO);
  if ((firstSectionLonger[TEST_INDEX_FIRST] == TEST_VALUE_FOUR) &&
      (firstSectionLonger[TEST_INDEX_SECOND] == TEST_VALUE_FIVE) &&
      (firstSectionLonger[TEST_INDEX_THIRD] == TEST_VALUE_ONE) &&
      (firstSectionLonger[TEST_INDEX_FOURTH] == TEST_VALUE_TWO) &&
      (firstSectionLonger[TEST_INDEX_FIFTH] == TEST_VALUE_THREE)) {
    printf("Test 2b reverse with first section longer PASSED\n");
  } else {
    printf("Test 2b reverse with first section longer FAILED\n");
    return 1;
  }

  int secondSectionLonger[] = {TEST_VALUE_ONE, TEST_VALUE_TWO, TEST_VALUE_THREE,
                               TEST_VALUE_FOUR, TEST_VALUE_FIVE};
  ReverseArray(secondSectionLonger, TEST_SECTION_LENGTH_TWO,
               TEST_SECTION_LENGTH_THREE);
  if ((secondSectionLonger[TEST_INDEX_FIRST] == TEST_VALUE_THREE) &&
      (secondSectionLonger[TEST_INDEX_SECOND] == TEST_VALUE_FOUR) &&
      (secondSectionLonger[TEST_INDEX_THIRD] == TEST_VALUE_FIVE) &&
      (secondSectionLonger[TEST_INDEX_FOURTH] == TEST_VALUE_ONE) &&
      (secondSectionLonger[TEST_INDEX_FIFTH] == TEST_VALUE_TWO)) {
    printf("Test 2c reverse with second section longer PASSED\n");
  } else {
    printf("Test 2c reverse with second section longer FAILED\n");
    return 1;
  }

  int emptySection[] = {TEST_VALUE_ONE, TEST_VALUE_TWO, TEST_VALUE_THREE};
  ReverseArray(emptySection, TEST_SECTION_LENGTH_ZERO,
               TEST_SECTION_LENGTH_THREE);
  if ((emptySection[TEST_INDEX_FIRST] == TEST_VALUE_ONE) &&
      (emptySection[TEST_INDEX_SECOND] == TEST_VALUE_TWO) &&
      (emptySection[TEST_INDEX_THIRD] == TEST_VALUE_THREE)) {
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