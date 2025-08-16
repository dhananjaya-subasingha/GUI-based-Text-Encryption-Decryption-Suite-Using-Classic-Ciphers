#ifndef VIGENERE_CIPHER_H
#define VIGENERE_CIPHER_H

#include <QString>

class VigenereCipher{
public:
    static QString encrypt(const QString &text , const QString &key);
    static QString decrypt(const QString &text , const QString &key);

};

#endif // VIGENERE_CIPHER_H
