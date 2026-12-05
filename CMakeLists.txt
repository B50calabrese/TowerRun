cmake_minimum_required(VERSION 3.16)
project(AgenticDnd LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

# Add the AgenticGameEngine submodule
add_subdirectory(third_party/GameEngine)

# All the scenes within the game itself.
add_library(scenes
  src/scenes/overworld_scene.cpp
)
target_include_directories(scenes PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src/scenes)
target_compile_options(scenes PRIVATE -Wall -Wextra -Wpedantic -Werror)
target_link_libraries(scenes PUBLIC engine::engine)

# Base game.
add_executable(TowerRun src/main.cpp)
target_compile_options(TowerRun PRIVATE -Wall -Wextra -Wpedantic -Werror)

target_link_libraries(TowerRun PRIVATE engine::engine scenes)