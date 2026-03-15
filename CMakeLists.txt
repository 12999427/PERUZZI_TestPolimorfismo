cmake_minimum_required(VERSION 3.28)
project(PERUZZI_TestPreVerificaThread)

set(CMAKE_CXX_STANDARD 20)

add_executable(PERUZZI_TestPreVerificaThread main.cpp
        Automobile.cpp
        Automobile.h
        Fiat.cpp
        Fiat.h
        Toyota.cpp
        Toyota.h)
