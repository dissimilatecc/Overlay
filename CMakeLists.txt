cmake_minimum_required(VERSION 3.20)
project(Engine LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

if (NOT WIN32)
    message(FATAL_ERROR "This project is Windows-only (DirectX)")
endif()

file(GLOB_RECURSE ENGINE_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_SOURCE_DIR}/src/*.cpp"
)

message(STATUS "Sources: ${ENGINE_SOURCES}")

add_executable(Engine ${ENGINE_SOURCES})

target_include_directories(Engine PRIVATE "${CMAKE_SOURCE_DIR}/src")

target_link_libraries(Engine
    d3d11
    dxgi
    dxguid
)

add_definitions(-DUNICODE -D_UNICODE)

if (MSVC)
    target_compile_options(Engine PRIVATE /W4 /permissive-)
    set_target_properties(Engine PROPERTIES LINK_FLAGS "/SUBSYSTEM:WINDOWS")
endif()
