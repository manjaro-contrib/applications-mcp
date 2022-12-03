project(libmcp LANGUAGES CXX)

## Package dependencies

find_package(PkgConfig REQUIRED)

include(FetchContent)

## pkg-config dependencies

pkg_check_modules(GLib REQUIRED glib-2.0 gobject-2.0 gio-2.0 gio-unix-2.0 IMPORTED_TARGET)
pkg_check_modules(libpamac REQUIRED pamac IMPORTED_TARGET)
pkg_check_modules(libsigc++ REQUIRED sigc++-3.0 IMPORTED_TARGET)


include_directories(${CMAKE_CURRENT_LIST_DIR})

add_subdirectory(gi)

## Common files for modules
add_subdirectory(common)

target_link_libraries(libmcp-common
    PUBLIC
    pamac-cppgir
    PkgConfig::libpamac
    PkgConfig::GLib
    PkgConfig::libsigc++
)


## Main library
add_library(libmcp
    SHARED
)

set_target_properties(libmcp PROPERTIES PREFIX "" LINKER_LANGUAGE CXX)

target_include_directories(libmcp INTERFACE ${CMAKE_CURRENT_LIST_DIR})
target_link_libraries(libmcp PUBLIC
    PkgConfig::libsigc++)

add_subdirectory(modulemanager)

add_subdirectory(modules)
