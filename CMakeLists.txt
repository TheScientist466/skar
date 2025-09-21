cmake_minimum_required(VERSION 3.21)
project(skar VERSION 0.1)

add_subdirectory(extlibs)

file(
    GLOB
    src_files
    "src/main.c"
)

add_executable(${PROJECT_NAME} ${src_files})
target_link_libraries(${PROJECT_NAME} PUBLIC glad_gl_compatibility_44 glfw)
