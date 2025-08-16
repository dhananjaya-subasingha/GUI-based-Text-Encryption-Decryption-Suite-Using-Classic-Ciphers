#include "cipherwindow.h"

#include <QApplication>

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    a.setStyleSheet(
        "QMainWindow {"
        "    background-color: #66b5c5;"
        "}"
        "QPushButton {"
        "    background-color: #4DA3FF;"
        "    color: white;"
        "    border-radius: 6px;"
        "    padding: 6px;"
        "    font-weight: bold;"
        "}"
        "QPushButton:hover {"
        "    background-color: #1E90FF;"
        "}"
        "QComboBox {"
        "    background-color: #FFFFFF;"
        "    border: 2px solid #4DA3FF;"
        "    padding: 4px;"
        "    border-radius: 4px;"
        "    color: #333333;"
        "}"
        "QPlainTextEdit {"
        "    border: 2px solid #4DA3FF;"
        "    border-radius: 4px;"
        "    padding: 6px;"
        "    font-size: 14px;"
        "    color: #333333;"
        "}"
        );


    cipherWindow w;
    w.show();
    return a.exec();
}
