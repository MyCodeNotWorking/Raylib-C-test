cmake_minimum_required(VERSION 3.24)
project(game_proto C)

set(CMAKE_C_STANDARD 17)
set(CMAKE_C_STANDARD_REQUIRED ON)

include(FetchContent)

set(FLECS_CPP OFF CACHE BOOL "" FORCE)
FetchContent_Declare(
  flecs
  GIT_REPOSITORY https://github.com/SanderMertens/flecs.git
  GIT_TAG v4.0.3
  GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(flecs)

add_executable(game_proto src/main.c)

target_include_directories(game_proto PRIVATE
  ${CMAKE_CURRENT_SOURCE_DIR}/third_party/fastnoiselite
)

target_link_libraries(game_proto PRIVATE
  flecs::flecs_static
  m
)