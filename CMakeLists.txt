cmake_minimum_required(VERSION 3.25)

set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Release>:Release>")
set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreaded$<$<CONFIG:Debug>:Debug>")
set(CMAKE_CXX_STANDARD 26)

set(CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/bin/)
set(CMAKE_ARCHIVE_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib/)
set(CMAKE_LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR}/lib/)


project(DataStructures)

option(testing_enabled "" ${PROJECT_IS_TOP_LEVEL})
if(testing_enabled)
	enable_testing()
endif()

add_library(dshoidelib "src/linkedlist.cpp")
target_include_directories(dshoidelib PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/include/")


add_subdirectory(tests)
