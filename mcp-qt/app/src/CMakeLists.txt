target_sources(mcp-qt
    PRIVATE
    MainWindow.cpp
    MainWindow.h
    ModuleManager.cpp
    ModuleManager.h
    ModuleStack.cpp
    ModuleStack.h
    main.cpp
)

target_include_directories(mcp-qt PRIVATE ${CMAKE_CURRENT_LIST_DIR})
