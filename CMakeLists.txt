cmake_minimum_required(VERSION 4.1)
project(bike_cpp)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(bike_cpp
        Eingangrad.cpp
        Eingangrad.hpp
        Fahrrad.cpp
        Fahrrad.hpp
        main.cpp
        RadMitSchaltung.cpp
        RadMitSchaltung.hpp)
