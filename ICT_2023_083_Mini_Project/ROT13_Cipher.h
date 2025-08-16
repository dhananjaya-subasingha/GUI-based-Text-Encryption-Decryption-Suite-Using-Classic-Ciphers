#ifndef ROT13_CIPHER_H
#define ROT13_CIPHER_H

#include<QString>

class ROT13Cipher{
public:
    static QString encrypt(const QString& text);
    static QString decrypt(const QString& text);

};

#endif // ROT13_CIPHER_H
