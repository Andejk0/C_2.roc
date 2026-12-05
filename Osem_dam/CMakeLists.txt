cmake_minimum_required(VERSION 4.4)
project(Osem_dam C)

set(CMAKE_C_STANDARD 17)

add_executable(Osem_dam main.c
        damy.c
        damy.h)
