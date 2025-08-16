#ifndef RAIL_FENCE_CIPHER_H
#define RAIL_FENCE_CIPHER_H

#include <QString>

class RailFenceCipher{
public:
    static QString encrypt(const QString& text , int rails);
    static QString decrypt(const QString& text , int rails);
};

#endif // RAIL_FENCE_CIPHER_H
