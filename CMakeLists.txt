cmake_minimum_required(VERSION 4.1)
project(CRUD_Student)

set(CMAKE_CXX_STANDARD 20)

add_executable(CRUD_Student main.cpp
        Student.h
        Student.cpp
        Student.cpp)
