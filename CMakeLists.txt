cmake_minimum_required(VERSION 3.10)
project(leaver_project_2)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_WINDOWS_EXPORT_ALL_SYMBOLS ON)


add_library(leaver_library SHARED 
    src/leaver.cpp
    include/leaver.h
)


target_include_directories(leaver_library PUBLIC 
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)


add_executable(leaver_app app/main.cpp)


target_link_libraries(leaver_app leaver_library)


target_include_directories(leaver_app PUBLIC 
    ${CMAKE_CURRENT_SOURCE_DIR}/include
)