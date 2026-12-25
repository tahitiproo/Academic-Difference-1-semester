cmake_minimum_required(VERSION 3.10)
project(reverseSegmentsArray C)

if(MSVC)
    add_compile_definitions(_CRT_SECURE_NO_WARNINGS) 
endif()

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(ZERO_DIR "tasks/introduce/zeroElements")

add_executable(zeroElements
    ${ZERO_DIR}/introduce.c
    ${ZERO_DIR}/zerosArray.c
)

include(CTest)

if(BUILD_TESTING)
    add_subdirectory(${ZERO_DIR}/tests)
endif()