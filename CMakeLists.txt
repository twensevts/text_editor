cmake_minimum_required(VERSION 3.10)

project(TextEditorCore LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

set(PROJECT_SOURCES
    src/main.cpp
    src/document.cpp
    src/syntax_highlighter.cpp
)

add_executable(target_exec)

target_sources(target_exec PRIVATE ${PROJECT_SOURCES})

target_include_directories(target_exec
    PRIVATE
        ${CMAKE_CURRENT_SOURCE_DIR}/include
)
