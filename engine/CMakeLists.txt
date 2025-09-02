cmake_minimum_required(VERSION 3.20)
project(engine)

add_subdirectory(vendor)


file(GLOB_RECURSE SOURCES 
    "src/*.cpp" 
    "vendor/stb_image/stb_image.cpp"
    "vendor/stb_image/stb_image_write.cpp"
    "vendor/ImGuizmo/ImGuizmo.cpp"
    "vendor/tracy/TracyClient.cpp")
file(GLOB_RECURSE HEADERS "src/*.h")

add_library(engine STATIC ${SOURCES} ${HEADERS})

target_precompile_headers(engine PUBLIC src/skypch.h)

target_include_directories(engine
PUBLIC
    src
    vendor/glfw/include
    vendor/spdlog/include
    vendor/stb_image
    vendor/filewatch
    vendor/entt/single_include
    vendor/yaml-cpp/include
    vendor/tracy/public
    vendor/ImGuizmo)

target_link_libraries(engine
PRIVATE 
    glfw 
    EnTT::EnTT
    yaml-cpp::yaml-cpp
PUBLIC 
    glm 
    imgui
    Tracy::TracyClient)
