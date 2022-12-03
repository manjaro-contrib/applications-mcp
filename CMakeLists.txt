cmake_minimum_required(VERSION 3.25)

project(mcp LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_INCLUDE_CURRENT_DIR ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(MCP_BUILD_CORE "Build library" ON)

find_package(fmt REQUIRED)

if(MCP_BUILD_CORE)
    message(STATUS "Configuring Core library...")
    add_subdirectory(libmcp)
endif(MCP_BUILD_CORE)
