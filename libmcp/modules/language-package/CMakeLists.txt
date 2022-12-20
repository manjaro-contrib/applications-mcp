
message(STATUS "Downloading country-flags dependency...")

FetchContent_Declare(
    country-flags
    GIT_REPOSITORY https://github.com/hampusborgos/country-flags.git
    GIT_TAG        origin/main
    GIT_PROGRESS   TRUE
    USES_TERMINAL_DOWNLOAD TRUE
)
FetchContent_GetProperties(country-flags)
if(NOT country-flags_POPULATED)
    FetchContent_Populate(country-flags)
endif(NOT country-flags_POPULATED)


add_library(libmcp-language-package SHARED
    LanguagePackage.cpp
    LanguagePackage.h
    LanguageService.cpp
    LanguageService.h
    LanguagePackageServiceBase.h
)

target_link_libraries(libmcp-language-package PUBLIC
    libmcp-common)

target_include_directories(libmcp-language-package PUBLIC ${CMAKE_CURRENT_LIST_DIR})
target_compile_definitions(libmcp-language-package
    PUBLIC INSTALL_PREFIX=\"${CMAKE_INSTALL_PREFIX}\")

set_property(TARGET libmcp-language-package PROPERTY CXX_STANDARD 23)


install(TARGETS libmcp-language-package)

install(FILES ${CMAKE_CURRENT_LIST_DIR}/language_packages.json DESTINATION ${CMAKE_INSTALL_DATAROOTDIR}/mcp)

install(DIRECTORY ${country-flags_SOURCE_DIR}/svg/ DESTINATION ${CMAKE_INSTALL_DATAROOTDIR}/mcp/country-flags)
