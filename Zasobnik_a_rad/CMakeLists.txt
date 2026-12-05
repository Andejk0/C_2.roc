cmake_minimum_required(VERSION 4.4)
project(Zasobnik_a_rad C)

set(CMAKE_C_STANDARD 99)

add_executable(Zasobnik_a_rad main.c
        zasobnik_a_rad.h
        zasobnik_a_rad.c
)
