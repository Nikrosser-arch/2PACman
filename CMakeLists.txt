cmake_minimum_required(VERSION 3.20)
project(PacmanCpp LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
include(FetchContent)
set(SFML_BUILD_AUDIO ON CACHE BOOL "" FORCE)
set(SFML_BUILD_NETWORK OFF CACHE BOOL "" FORCE)
set(SFML_BUILD_EXAMPLES OFF CACHE BOOL "" FORCE)
set(SFML_BUILD_TEST_SUITE OFF CACHE BOOL "" FORCE)
FetchContent_Declare(SFML GIT_REPOSITORY https://github.com/SFML/SFML.git GIT_TAG 2.6.2 GIT_SHALLOW TRUE)
FetchContent_MakeAvailable(SFML)
add_executable(pacman src/main.cpp src/game.cpp src/maze.cpp src/input.cpp)
target_include_directories(pacman PRIVATE include)
target_link_libraries(pacman PRIVATE sfml-graphics sfml-window sfml-system sfml-audio)

add_custom_command(TARGET pacman POST_BUILD COMMAND ${CMAKE_COMMAND} -E copy_if_different ${FETCHCONTENT_SOURCE_DIR_SFML}/extlibs/bin/x64/openal32.dll $<TARGET_FILE_DIR:pacman>/openal32.dll)
add_custom_command(TARGET pacman POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        ${FETCHCONTENT_SOURCE_DIR_SFML}/extlibs/bin/x64/openal32.dll
        $<TARGET_FILE_DIR:pacman>/openal32.dll
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        $<TARGET_RUNTIME_DLLS:pacman>
        $<TARGET_FILE_DIR:pacman>
    COMMAND_EXPAND_LISTS
)
