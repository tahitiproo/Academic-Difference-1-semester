cmake_minimum_required(VERSION 3.10)
project(reverseSegmentsArray C)

if(MSVC)
    add_compile_definitions(_CRT_SECURE_NO_WARNINGS) 
endif()

set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

set(MAIN_DIR "tasks/introduce/reverseSegmentsArray")

add_executable(introduce
    ${MAIN_DIR}/introduce.c
    ${MAIN_DIR}/halfArray.c
    ${MAIN_DIR}/reverseArray.c
    ${MAIN_DIR}/swap.c
    
)

include(CTest)

if(BUILD_TESTING)
    add_subdirectory(${MAIN_DIR}/tests)
endif()