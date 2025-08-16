#include"ROT13_Cipher.h"
#include<QString>

QString ROT13Cipher::encrypt(const QString& text){
    QString result;
    for (QChar ch: text){
        if (ch.isLetter()){
            QChar base = ch.isUpper() ? 'A' : 'a';
            result.append(QChar(((ch.unicode() - base.unicode() + 13) % 26) + base.unicode()));

        }
        else{
            result.append(ch);
        }
    }
    return result;
}

QString ROT13Cipher::decrypt(const QString& text){
    return encrypt(text);
}
