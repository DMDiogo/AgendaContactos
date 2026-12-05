cmake_minimum_required(VERSION 4.4)
project(AgendaContactos C)

set(CMAKE_C_STANDARD 11)

add_executable(AgendaContactos main.c
        lista.h
        lista.c)
