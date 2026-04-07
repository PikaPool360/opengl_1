cmake_minimum_required(VERSION 3.10)

project(opengl_1)
set(CMAKE_CXX_STANDARD 23)

if(CMAKE_BUILD_TYPE STREQUAL "Release")
    set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Release>:Release>")
else()
    set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
endif()

set(BUILD_SHARED_LIBS OFF CACHE BOOL "Build all libs static" FORCE)

add_subdirectory("thirdparty/glfw")
add_subdirectory("thirdparty/stb_image")

add_library(glad OBJECT "thirdparty/glad/src/gl.c")
target_include_directories(glad PUBLIC "thirdparty/glad/include")

file(GLOB_RECURSE MY_SOURCES CONFIGURE_DEPENDS
        "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)

add_executable(opengl_1 ${MY_SOURCES})

target_include_directories(opengl_1 PUBLIC
        "${CMAKE_CURRENT_SOURCE_DIR}/include/"
)

target_link_libraries(opengl_1
        PRIVATE
        glad
        glfw
        stb_image
)

if(CMAKE_BUILD_TYPE STREQUAL "Release")
    target_compile_definitions(opengl_1 PUBLIC
            RESOURCES_PATH="./resources/"
    )
else()
    target_compile_definitions(opengl_1 PUBLIC
            RESOURCES_PATH="${CMAKE_CURRENT_SOURCE_DIR}/resources/"
    )
endif()