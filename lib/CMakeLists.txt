cmake_minimum_required(VERSION 3.16)

project(OOP_coursework LANGUAGES CXX)

add_library(attendance STATIC AttendanceSystem.cpp attendance.cpp)
