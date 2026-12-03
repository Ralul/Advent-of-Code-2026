cmake_minimum_required(VERSION 3.16)
project(advent_of_code C)

set(CMAKE_C_STANDARD 11)

file(GLOB DAY_SOURCES ${CMAKE_SOURCE_DIR}/src/day*.c)

foreach(SOURCE_FILE ${DAY_SOURCES})
    get_filename_component(DAY_NAME ${SOURCE_FILE} NAME_WE)
    add_executable(${DAY_NAME} ${SOURCE_FILE})
    target_link_libraries(${DAY_NAME} m)
endforeach()