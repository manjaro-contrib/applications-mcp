message(STATUS "Downloading cppgir dependency...")

FetchContent_Declare(
    cppgir
    GIT_REPOSITORY https://gitlab.com/mnauw/cppgir.git
    GIT_TAG        origin/master
    GIT_PROGRESS   TRUE
    USES_TERMINAL_DOWNLOAD TRUE
)
FetchContent_GetProperties(cppgir)
if(NOT cppgir_POPULATED)
    FetchContent_Populate(cppgir)
    add_subdirectory(${cppgir_SOURCE_DIR} ${cppgir_BINARY_DIR} EXCLUDE_FROM_ALL)
endif(NOT cppgir_POPULATED)




## gobject-introspection generated binding dependencies

file(GLOB_RECURSE GiPamac_sources CONFIGURE_DEPENDS "${CMAKE_CURRENT_LIST_DIR}/*.hpp" "${CMAKE_CURRENT_LIST_DIR}/*.cpp")

add_library(pamac-cppgir SHARED ${GiPamac_sources})

target_compile_definitions(pamac-cppgir PUBLIC
    nsel_CONFIG_SELECT_EXPECTED nsel_EXPECTED_NONSTD)

target_include_directories(pamac-cppgir PUBLIC
    ${CMAKE_CURRENT_LIST_DIR}/override
    ${cppgir_SOURCE_DIR}/expected-lite/include
    ${cppgir_SOURCE_DIR}
    ${CMAKE_CURRENT_LIST_DIR}
)

target_link_libraries(pamac-cppgir PUBLIC
    gi
    PkgConfig::GLib
    PkgConfig::libpamac
)

install(TARGETS pamac-cppgir)
