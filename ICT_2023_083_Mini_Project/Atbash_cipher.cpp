#include"atbash_cipher.h"

QString AtbashCipher::encrypt(const QString& input){
    QString result;
    for (QChar c : input){
        if(c.isUpper()){
            result += QChar('Z' - (c.unicode() - 'A'));

        }
        else if (c.isLower()){
            result += QChar('z' - (c.unicode() - 'a'));
        }
        else{
            result += c;

        }
    }
    return result;
}

QString AtbashCipher::decrypt(const QString& input){
    return encrypt(input);

}
