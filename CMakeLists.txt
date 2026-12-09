cmake_minimum_required(VERSION 3.16)

project(OOP_coursework LANGUAGES CXX)

add_subdirectory(lib)

add_executable(attendance_app main.cpp)

target_link_libraries(attendance_app PRIVATE attendance)

