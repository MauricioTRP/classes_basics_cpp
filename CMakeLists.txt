# Versión CMake minima necesaria
cmake_minimum_required(VERSION 3.10)

# definición nombre proyecto
project(my_class)

# estandar C++
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# onde encontramos las cabeceras
include_directories(${PROJECT_SOURCE_DIR}/include)

# archivos fuente
set(SOURCES
    src/main.cpp
    src/Point.cpp
)

add_executable(main ${SOURCES})
