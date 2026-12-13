cmake_minimum_required(VERSION 3.18)
project(ABP LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

if (NOT CMAKE_BUILD_TYPE)
   set(CMAKE_BUILD_TYPE Release)
endif ()

add_executable(ABP
    node.cpp
    net.cpp
    file.cpp
    main.cpp
)