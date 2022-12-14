add_library(mcp-qt-common SHARED)

target_link_libraries(mcp-qt-common
    PUBLIC
    libmcp
    fmt::fmt
    Qt::Widgets
    Qt::Quick
    Qt::Qml
    Qt::QuickWidgets
    Qt::QuickControls2
    KF5::Kirigami2
    KF5::I18n
    KF5::CoreAddons
    KF5::Auth
)


target_compile_definitions(mcp-qt-common PUBLIC QT_NO_KEYWORDS)

add_subdirectory(qml)

add_subdirectory(src)


install(TARGETS mcp-qt-common)
