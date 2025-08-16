#include "XOR_Cipher.h"

QString XORCipher::encrypt(const QString &text , const QString &key){
    QString result;
    result.reserve(text.size());

    for(int i = 0 ; i < text.size(); ++i){
        QChar encryptedChar = QChar(text[i].unicode() ^ key[i % key.size()].unicode());
        result.append(encryptedChar);
    }
    return result;
}

QString XORCipher::decrypt(const QString &text, const QString &key){
    return encrypt(text,key);
}
