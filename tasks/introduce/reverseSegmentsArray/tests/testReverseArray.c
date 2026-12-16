#include "testReverseArray.h"
#include "../reverseArray.h"
#include <stdio.h>


#define TEST_VALUE_ZERO 0
#define TEST_VALUE_ONE 1
#define TEST_VALUE_TWO 2
#define TEST_VALUE_THREE 3
#define TEST_VALUE_FOUR 4
#define TEST_VALUE_FIVE 5
#define TEST_INDEX_FIRST TEST_VALUE_ZERO
#define TEST_INDEX_SECOND TEST_VALUE_ONE
#define TEST_INDEX_THIRD TEST_VALUE_TWO
#define TEST_INDEX_FOURTH TEST_VALUE_THREE
#define TEST_INDEX_FIFTH TEST_VALUE_FOUR
#define TEST_SECTION_LENGTH_ZERO TEST_VALUE_ZERO
#define TEST_SECTION_LENGTH_TWO TEST_VALUE_TWO
#define TEST_SECTION_LENGTH_THREE TEST_VALUE_THREE

int TestReverseArray(void) {
  // Tests for reverseArray.h
  int equalSections[] = {TEST_VALUE_ONE, TEST_VALUE_TWO, TEST_VALUE_THREE,
                         TEST_VALUE_FOUR};
  ReverseArray(equalSections, TEST_SECTION_LENGTH_TWO, TEST_SECTION_LENGTH_TWO);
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

  return 0;
}