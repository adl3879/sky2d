cmake_minimum_required(VERSION 3.20)

project(sky2d VERSION 0.1.0 LANGUAGES CXX)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_MSVC_RUNTIME_LIBRARY MultiThreadedDebug)

add_subdirectory(engine)
add_subdirectory(editor)