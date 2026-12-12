cmake_minimum_required(VERSION 3.16)

project(scenarioRunner LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

add_library(vehicle STATIC src/vehicle.cpp)
target_include_directories(vehicle PUBLIC include)
target_compile_options(vehicle PRIVATE -Wall -Wextra)

add_executable(scenario_runner src/main.cpp)
target_compile_options(scenario_runner PRIVATE -Wall -Wextra)

add_executable(vehicle_test tests/vehicle_test.cpp)
target_compile_options(vehicle_test PRIVATE -Wall -Wextra)

target_link_libraries(scenario_runner PRIVATE vehicle)
target_link_libraries(vehicle_test PRIVATE vehicle)


enable_testing()

add_test(
    NAME scenario_test
    COMMAND vehicle_test
)