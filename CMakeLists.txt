cmake_minimum_required(VERSION 4.0)
project(spinning_cube)

set(CMAKE_CXX_STANDARD 20)

add_executable(spinning_cube main.cpp
        Vec3.h
        rotation.h
        Renderer.cpp
        Renderer.h
        Cube.cpp
        Cube.h
        Engine.cpp
        Engine.h
        Ansi.h)
