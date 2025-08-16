#ifndef ATBASH_CIPHER_H
#define ATBASH_CIPHER_H

#include<QString>

class AtbashCipher{
public:
    static QString encrypt(const QString& input);
    static QString decrypt(const QString& input);


};

#endif // ATBASH_CIPHER_H
