set(CMAKE_CXX_STANDARD 23)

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

install(FILES ${CMAKE_CURRENT_LIST_DIR}/language_packages.json DESTINATION share/mcp)
