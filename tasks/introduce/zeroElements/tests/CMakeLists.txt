set(SOURCE_FILES
    ../zerosArray.c
)

add_executable(zero_tests
    test_main.c
    ${SOURCE_FILES}
)

target_include_directories(zero_tests PRIVATE ..)

add_test(NAME MyZeroTests COMMAND $<TARGET_FILE:zero_tests>)
