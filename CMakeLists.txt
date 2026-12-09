cmake_minimum_required(VERSION 3.10)
project(reverseSegmentsArray C)

set(MAIN_DIR "tasks/introduce/reverseSegmentsArray")

add_executable(introduce
    ${MAIN_DIR}/introduce.c
    ${MAIN_DIR}/halfarray.c
    ${MAIN_DIR}/reverseArray.c
    ${MAIN_DIR}/swap.c
)

include(CTest)

if(BUILD_TESTING)
    add_subdirectory(${MAIN_DIR}/tests)
endif()