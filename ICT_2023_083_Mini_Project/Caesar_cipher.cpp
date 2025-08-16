#include "caesar_cipher.h"

QString CaesarCipher::encrypt(const QString& text , int shift){
    QString result;
    for (QChar ch : text){
        if (ch.isLetter()){
            QChar base = ch.isLower() ? 'a' : 'A';
            result += QChar(((ch.unicode() - base.unicode() + shift) % 26) + base.unicode());


        }
        else {
            result += ch;

        }

    }
    return result;

}

QString CaesarCipher :: decrypt (const QString& text , int shift){
    return encrypt(text , 26 - (shift % 26));
}
