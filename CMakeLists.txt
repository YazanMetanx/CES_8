cmake_minimum_required(VERSION 4.4)
project(CES_8 C)

set(CMAKE_C_STANDARD 11)

include_directories(studenten_verwaltung/include)
include_directories(studenten_verwaltung/include/dlist)
include_directories(studenten_verwaltung/include/hal)
include_directories(studenten_verwaltung/include/student)

add_executable(CES_8
        studenten_verwaltung/include/dlist/dlist.h
        studenten_verwaltung/include/hal/display_hal.h
        studenten_verwaltung/include/student/student.h
        studenten_verwaltung/src/dlist/dlist.c
        studenten_verwaltung/src/hal/display_hal.c
        studenten_verwaltung/src/student/student.c
        studenten_verwaltung/src/main.c)
