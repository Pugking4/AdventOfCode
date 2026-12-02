cmake_minimum_required(VERSION 4.4)
project(day1 C)

set(CMAKE_C_STANDARD 17)

add_executable(day1 main.c
        map.c
        map.h)
