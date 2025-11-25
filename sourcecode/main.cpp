#include "widget.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication AOEManager(argc, argv);
    Widget w;
    w.show();
    return AOEManager.exec();
}
