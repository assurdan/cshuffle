cmake_minimum_required(VERSION 3.10.0)
project(shuffle)

set(CMAKE_C_STANDARD 11)
set(C_SOURCES main.c shuffle.c)

add_executable(shuffle ${C_SOURCES})