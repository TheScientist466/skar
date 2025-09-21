cmake_minimum_required(VERSION 3.21)

set(BUILD_SHARED_LIBS false)

# glfw
set(GLFW_BUILD_EXAMPLES false)
set(GLFW_BUILD_TESTS false)
set(GLFW_BUILD_DOCS false)
add_subdirectory(glfw)

# glad
add_subdirectory(glad/cmake)
glad_add_library(glad_gl_compatibility_44 REPRODUCIBLE API gl:compatibility=4.4)
