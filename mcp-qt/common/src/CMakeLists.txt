target_sources(mcp-qt-common PRIVATE
    TransactionProgress.h
    ModuleDescription.h
    ProgressNotifier.h
    ProgressNotifier.cpp
)

target_include_directories(mcp-qt-common PUBLIC
    ${CMAKE_CURRENT_LIST_DIR})
