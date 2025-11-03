cmake_minimum_required(VERSION 3.15...3.28)
project(ConvertCm2Inch)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(Catch2 3 REQUIRED)
enable_testing()
include(CTest)

add_subdirectory(src)
add_subdirectory(test)
