cmake_minimum_required(VERSION 3.16)
project(bug_lang LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(bug_lang
    src/main.cpp
    src/Lexer/lexer.cpp
)

target_include_directories(bug_lang PRIVATE src)
