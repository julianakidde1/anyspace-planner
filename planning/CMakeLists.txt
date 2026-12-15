cmake_minimum_required(VERSION 3.16)
add_library(planning INTERFACE)
add_library(anyspace_planning::planning ALIAS planning)
target_include_directories(planning INTERFACE
$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>
$<INSTALL_INTERFACE:include>)
target_compile_features(planning INTERFACE cxx_std_17)