cmake_minimum_required(VERSION 3.16)
project(StudentManager)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

include_directories(include)

add_executable(StudentManager
    src/main.cpp
    src/student.cpp
    src/student_manager.cpp
)
