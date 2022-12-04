#include <QApplication>

#include <QtQuickControls2/QQuickStyle>

#include <MainWindow.h>

int main(int argc, char **argv)
{
    QApplication app(argc, argv);

    if (qgetenv("XDG_CURRENT_DESKTOP") != "KDE") {
        QQuickStyle::setFallbackStyle("Fusion");
    }

    MainWindow window;

    window.show();

    return QApplication::exec();
}
