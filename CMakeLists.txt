cmake_minimum_required(VERSION 3.25)

project(MCP LANGUAGES CXX)

include(GNUInstallDirs)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_INCLUDE_CURRENT_DIR ON)
set(CMAKE_SHARED_LIBRARY_PREFIX "")
set(CMAKE_STATIC_LIBRARY_PREFIX "")
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

option(MCP_BUILD_CORE "Build library" ON)
option(MCP_BUILD_GUI_QT "Build Qt GUI" ON)
option(MCP_BUILD_KCMS "Build KDE Config Modules" OFF)

find_package(fmt REQUIRED)

if(MCP_BUILD_CORE)
    message(STATUS "Configuring Core library...")
    add_subdirectory(libmcp)
endif(MCP_BUILD_CORE)

if(MCP_BUILD_GUI_QT)
    message(STATUS "Configuring Qt GUI...")
    add_subdirectory(mcp-qt)
endif(MCP_BUILD_GUI_QT)
