cmake_minimum_required(VERSION 3.20)

project(editor VERSION 0.1.0)

file(GLOB_RECURSE SOURCES "src/*.cpp")
file(GLOB_RECURSE HEADERS "src/*.h")

add_executable(editor ${SOURCES} ${HEADERS})

target_include_directories(editor PRIVATE 
    ${CMAKE_CURRENT_SOURCE_DIR}/engine/src
    src) 
target_link_libraries(editor PRIVATE engine)