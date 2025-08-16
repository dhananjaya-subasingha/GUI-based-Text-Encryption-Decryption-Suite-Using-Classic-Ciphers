#ifndef XOR_CIPHER_H
#define XOR_CIPHER_H

#include<QString>

class XORCipher{
public:
    static QString encrypt(const QString &text, const QString &key);
    static QString decrypt(const QString &text , const QString &key);
};

#endif // XOR_CIPHER_H
