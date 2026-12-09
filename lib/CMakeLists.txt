cmake_minimum_required(VERSION 3.16)

project(OOP_coursework LANGUAGES CXX)

add_library(attendance STATIC AttendanceSystem.cpp attendance.cpp)

target_include_directories(attendance PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
