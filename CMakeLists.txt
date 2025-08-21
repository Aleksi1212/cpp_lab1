cmake_minimum_required(VERSION 3.14)
project(Lab1)

# Set C++ standard
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# === Num vector executable ===
file(GLOB NUM_VECTOR_SOURCES ${CMAKE_SOURCE_DIR}/num_vector/*.cpp)
add_executable(num_vector ${NUM_VECTOR_SOURCES})

# === Replace char in str executable ===
file(GLOB REPLACE_CHAR_IN_STR_SOURCES ${CMAKE_SOURCE_DIR}/replace_char_in_str/*.cpp)
add_executable(replace_char_in_str ${REPLACE_CHAR_IN_STR_SOURCES})