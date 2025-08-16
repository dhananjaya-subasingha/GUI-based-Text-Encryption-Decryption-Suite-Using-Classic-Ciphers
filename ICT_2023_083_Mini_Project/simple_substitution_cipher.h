#ifndef SIMPLE_SUBSTITUTION_CIPHER_H
#define SIMPLE_SUBSTITUTION_CIPHER_H

#include<QString>
#include<map>

class SimpleSubstitutionCipher{
public:
    static QString encrypt(const QString &text , const  QString &key);
    static QString decrypt(const QString &text, const QString &key);
    static QString GenerateRandomKey();
};

#endif // SIMPLE_SUBSTITUTION_CIPHER_H
