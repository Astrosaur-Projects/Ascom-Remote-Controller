cmake_minimum_required(VERSION 3.27)

project("Ascom-Remote-Controller"
	VERSION 0.0.1
	DESCRIPTION "A cross-platform C++ hand controller for ASCOM telescope mounts."
	LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

find_package(CLI11 CONFIG REQUIRED)

add_subdirectory(src)