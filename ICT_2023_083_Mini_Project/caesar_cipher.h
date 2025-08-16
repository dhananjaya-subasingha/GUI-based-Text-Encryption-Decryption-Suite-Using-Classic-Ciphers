#ifndef CAESAR_CIPHER_H
#define CAESAR_CIPHER_H

#include<QString>

class CaesarCipher{
public:
    static QString encrypt(const QString& text, int shift);
    static QString decrypt(const QString& text, int shift);

};

#endif // CAESAR_CIPHER_H
