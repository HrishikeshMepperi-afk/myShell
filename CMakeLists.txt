cmake_minimum_required(VERSION 4.4)
project(myShell C)

set(CMAKE_C_STANDARD 11)

add_executable(myShell main.c
        shellFunctions.h
        myshRead.c
        myshTokenise.c
        myshLoop.c)
