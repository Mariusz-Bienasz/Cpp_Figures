cmake_minimum_required(VERSION 4.1)
project(Figures)

set(CMAKE_CXX_STANDARD 20)

add_executable(Figures main.cpp
        Point.h
        Point.cpp
        Line.h
        Line.cpp
        Shape.h
        Rectangle.h
        Square.h
        Triangle.h
        Rectangle.cpp
        Square.cpp
        Triangle.cpp
        IsoscelesTriangle.h
        EquilateralTriangle.h
        EquilateralTriangle.cpp
        IsoscelesTriangle.cpp)
