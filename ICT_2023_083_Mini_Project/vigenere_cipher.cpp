#include "vigenere_cipher.h"

QString VigenereCipher::encrypt(const QString &text, const QString &key){
    QString result;
    int keyIndex = 0;
    int keyLen = key.length();

    for (QChar ch : text){
        if (ch.isLetter()){
            QChar base = ch.isUpper() ? 'A' : 'a';
            QChar keyChar = key[keyIndex % keyLen].toLower();
            int shift = keyChar.unicode() - 'a';
            QChar enc = QChar(((ch.unicode() - base.unicode() + shift) % 26) +base.unicode());
            result.append(enc);
            keyIndex++;
        }
        else{
            result.append(ch);

        }
    }
    return result;
}

QString VigenereCipher::decrypt(const QString &text, const QString &key){
    QString result;
    int keyIndex = 0;
    int keyLen = key.length();

    for (QChar ch : text){
        if (ch.isLetter()){
            QChar base = ch.isUpper() ? 'A' : 'a';
            QChar keyChar = key[keyIndex % keyLen].toLower();
            int shift = keyChar.unicode() - 'a';
            QChar enc = QChar(((ch.unicode() - base.unicode() - shift + 26) % 26) +base.unicode());
            result.append(enc);
            keyIndex++;
        }
        else{
            result.append(ch);

        }
    }
    return result;
}
