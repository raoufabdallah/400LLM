
cmake_minimum_required(VERSION 3.20)
project(Tarneeb)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

include(FetchContent)

FetchContent_Declare(
    googletest
    GIT_REPOSITORY https://github.com/google/googletest.git
    GIT_TAG v1.17.0
)

FetchContent_MakeAvailable(googletest)

# Game engine
add_library(game src/game.cpp src/bidding.cpp)
target_include_directories(game PUBLIC include)

# Main program
add_executable(tarneeb src/main.cpp)
target_link_libraries(tarneeb PRIVATE game)

# Tests
enable_testing()

add_executable(game_tests tests/test_cards.cpp)
target_link_libraries(game_tests PRIVATE game GTest::gtest_main)

include(GoogleTest)
gtest_discover_tests(game_tests)
