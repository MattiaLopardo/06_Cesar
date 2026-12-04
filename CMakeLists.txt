cmake_minimum_required(VERSION 4.3)
project(06_Cesar)

set(CMAKE_CXX_STANDARD 14)

add_executable(06_Cesar
        06_Cesar.cpp
        Chiffrage.h
        Chiffrage.cpp
        Dechiffrage.h
        Dechiffrage.cpp
)
