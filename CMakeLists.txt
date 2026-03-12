cmake_minimum_required(VERSION 3.16)

project(novac)

set(CMAKE_CXX_STANDARD 17)

file(GLOB_RECURSE SRC
    compiler/*.cpp
)

add_executable(novac ${SRC})