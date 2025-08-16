#include "save_button.h"
#include <QFile>
#include <QTextStream>
#include <QMessageBox>

bool saveToFile(const QString &filename, const QString &text) {
    QFile file(filename);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text)) {
        // If you want to show a message box, you'll need a parent widget. Otherwise, you can log or silently fail.
        return false;
    }
    QTextStream out(&file);
    out << text;
    file.close();
    return true;
}

QString loadFromFile(const QString &filename) {
    QFile file(filename);
    if (!file.open(QIODevice::ReadOnly | QIODevice::Text)) {
        return QString();
    }
    QTextStream in(&file);
    QString content = in.readAll();
    file.close();
    return content;
}
