#include "Rail_Fence_Cipher.h"
#include <QVector>
#include <QString>

QString RailFenceCipher::encrypt(const QString& text, int rails) {
    if (rails <= 1) return text;

    QVector<QString> fence(rails);
    int rail = 0;
    bool directionDown = true;

    for (QChar ch : text) {
        fence[rail].append(ch);

        if (directionDown) {
            rail++;
            if (rail == rails - 1) directionDown = false;
        } else {
            rail--;
            if (rail == 0) directionDown = true;
        }
    }

    QString result;
    for (const QString& row : fence) {
        result.append(row);
    }
    return result;
}

QString RailFenceCipher::decrypt(const QString& text, int rails) {
    if (rails <= 1) return text;

    // Create a zig-zag pattern placeholder
    QVector<QVector<bool>> marker(rails, QVector<bool>(text.length(), false));
    int rail = 0;
    bool directionDown = true;

    for (int i = 0; i < text.length(); i++) {
        marker[rail][i] = true;

        if (directionDown) {
            rail++;
            if (rail == rails - 1) directionDown = false;
        } else {
            rail--;
            if (rail == 0) directionDown = true;
        }
    }

    // Fill the marker positions with the text
    QVector<QChar> decrypted(text.length());
    int index = 0;
    for (int r = 0; r < rails; r++) {
        for (int c = 0; c < text.length(); c++) {
            if (marker[r][c] && index < text.length()) {
                decrypted[c] = text[index++];
            }
        }
    }

    // Read in zig-zag order
    rail = 0;
    directionDown = true;
    QString result;
    for (int i = 0; i < text.length(); i++) {
        result.append(decrypted[i]);

        if (directionDown) {
            rail++;
            if (rail == rails - 1) directionDown = false;
        } else {
            rail--;
            if (rail == 0) directionDown = true;
        }
    }

    return result;
}
