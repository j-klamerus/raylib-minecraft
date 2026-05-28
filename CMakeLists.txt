cmake_minimum_required(VERSION 4.3.2)
set(CMAKE_CXX_STANDARD 17)
project(myproject)

add_executable(myprogram 
    src/main.cpp
    src/test.cpp)

execute_process(
    COMMAND brew --prefix raylib
    OUTPUT_VARIABLE RAYLIB_PREFIX
    OUTPUT_STRIP_TRAILING_WHITESPACE
)

find_library(RAYLIB_LIB
    NAMES raylib
    HINTS "${RAYLIB_PREFIX}/lib"
    REQUIRED
)

find_path(RAYLIB_INCLUDE
    NAMES raylib.h
    HINTS "${RAYLIB_PREFIX}/include"
    REQUIRED
)

target_include_directories(myprogram PRIVATE ${RAYLIB_INCLUDE})
target_link_libraries(myprogram PRIVATE ${RAYLIB_LIB})


target_include_directories(myprogram PRIVATE include)

target_link_libraries(myprogram PRIVATE
    "-framework OpenGL"
    "-framework Cocoa"
    "-framework IOKit"
    "-framework CoreVideo"
    "-framework CoreFoundation"
)