set(SOURCE_FILES
    ../halfArray.c
    ../reverseArray.c
    ../swap.c
)

add_executable(array_tests
    test_main.c
    testSwap.c
    testReverseArray.c
    testHalfArray.c
    ${SOURCE_FILES}
)

target_include_directories(array_tests PRIVATE ..)

add_test(NAME MyArrayTests COMMAND $<TARGET_FILE:array_tests>)
