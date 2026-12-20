set(SOURCE_FILES
    ../swap.c
)

add_executable(swap_tests
    test_main.c
    testSwap.c
    ${SOURCE_FILES}
)

target_include_directories(swap_tests PRIVATE ..)

add_test(NAME MySwapTests COMMAND $<TARGET_FILE:swap_tests>)
