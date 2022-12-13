add_library(mcp-qt-page-kernel SHARED
    KernelListModel.cpp
    KernelListModel.h
    KernelModuleDescription.cpp
    KernelModuleDescription.h
    KernelViewModel.cpp
    KernelViewModel.h
    kernel.qrc
)

target_link_libraries(mcp-qt-page-kernel
    PRIVATE
    libmcp-kernel
    mcp-qt-common
)
target_compile_definitions(mcp-qt-page-kernel PUBLIC QT_NO_KEYWORDS)

set_property(TARGET mcp-qt-page-kernel PROPERTY CXX_STANDARD 20)

install(TARGETS mcp-qt-page-kernel)
