#ifndef COLUMNAR_TRANSPOSITION_CIPHER_H
#define COLUMNAR_TRANSPOSITION_CIPHER_H

#include<QString>
#include<QVector>
#include<algorithm>

class ColumnarTranspositionCipher{
private:
    static QVector<int> getColumnOrder(const QString &key);
public:
    static QString encrypt(const QString &text, const QString &key);
    static QString decrypt(const QString &text, const QString &key);
};

#endif // COLUMNAR_TRANSPOSITION_CIPHER_H
