#include "simple_substitution_cipher.h"
#include <QRandomGenerator>
#include <QMap>
#include <QChar>
#include <QSet>
#include <algorithm>
#include <vector>

QString SimpleSubstitutionCipher::encrypt(const QString &text, const QString &key) {
    if (key.length() != 26) return "Invalid Key";

    QString result;
    QString alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    QMap<QChar, QChar> cipherMap;
    for (int i = 0; i < 26; ++i) {
        cipherMap.insert(alphabet[i], key[i].toUpper());
        cipherMap.insert(alphabet[i].toLower(), key[i].toLower());
    }

    for (const QChar &ch : text) {
        if (ch.isLetter()) {
            result += cipherMap.value(ch, ch);
        } else {
            result += ch;
        }
    }

    return result;
}

QString SimpleSubstitutionCipher::decrypt(const QString &text, const QString &key) {
    if (key.length() != 26) return "Invalid Key";

    QString result;
    QString alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";

    QMap<QChar, QChar> reverseMap;
    for (int i = 0; i < 26; ++i) {
        reverseMap.insert(key[i].toUpper(), alphabet[i]);
        reverseMap.insert(key[i].toLower(), alphabet[i].toLower());
    }

    for (const QChar &ch : text) {
        if (ch.isLetter()) {
            result += reverseMap.value(ch, ch);
        } else {
            result += ch;
        }
    }

    return result;
}

QString SimpleSubstitutionCipher::GenerateRandomKey() {
    QString alphabet = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    QVector<QChar> letters;

    for (const QChar &ch : alphabet) {
        letters.append(ch);
    }

    std::shuffle(letters.begin(), letters.end(), *QRandomGenerator::global());

    QString key;
    for (const QChar &ch : letters) {
        key.append(ch);
    }

    return key;
}
