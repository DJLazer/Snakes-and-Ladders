cmake_minimum_required(VERSION 3.10)

project(Snakes-and-Ladders)

set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED True)

set(TARGET snakes)

add_executable(${TARGET}
	src/main.c
	src/board_library.c
	src/game_loop_library.c
)

target_include_directories(${TARGET} PRIVATE src)
