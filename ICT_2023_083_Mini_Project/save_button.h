#ifndef SAVE_BUTTON_H
#define SAVE_BUTTON_H

#include <QString>

bool saveToFile(const QString &filename, const QString &text);
QString loadFromFile(const QString &filename);

#endif // SAVE_BUTTON_H
