cmake_minimum_required(VERSION 4.0)
project(lysithea C)

find_package(BISON REQUIRED)

set(CMAKE_C_STANDARD 11)

BISON_TARGET(Parser parser.y ${CMAKE_CURRENT_BINARY_DIR}/parser.c
        DEFINES_FILE ${CMAKE_CURRENT_BINARY_DIR}/parser.h)

file(GLOB SRC_FILES src/*.c)

add_executable(lysithea ${SRC_FILES} ${BISON_Parser_OUTPUTS}
        include/ast.h
        include/types.h
        src/ast.c
)
target_include_directories(lysithea PRIVATE ${CMAKE_CURRENT_BINARY_DIR} include)