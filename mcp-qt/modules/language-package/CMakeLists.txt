add_library(mcp-qt-page-language-package SHARED
    LanguagePackageViewModel.cpp
    LanguagePackageViewModel.h
    LanguagePackageListModel.cpp
    LanguagePackageListModel.h
    LanguagePackageModuleDescription.cpp
    LanguagePackageModuleDescription.h
    language-package.qrc
)

target_link_libraries(mcp-qt-page-language-package
    PRIVATE
    libmcp-language-package
    mcp-qt-common
)
target_compile_definitions(mcp-qt-page-language-package PUBLIC QT_NO_KEYWORDS)

set_property(TARGET mcp-qt-page-language-package PROPERTY CXX_STANDARD 20)

install(TARGETS mcp-qt-page-language-package)
