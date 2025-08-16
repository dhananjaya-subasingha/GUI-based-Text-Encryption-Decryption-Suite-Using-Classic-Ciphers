#include "cipherwindow.h"
#include "ui_cipherwindow.h"

#include "caesar_cipher.h"
#include "atbash_cipher.h"
#include "vigenere_cipher.h"
#include "simple_substitution_cipher.h"
#include "columnar_transposition_cipher.h"
#include "XOR_Cipher.h"
#include "ROT13_Cipher.h"
#include "Rail_Fence_Cipher.h"
#include "save_button.h"

#include<QMessageBox>

cipherWindow::cipherWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::cipherWindow)
{
    ui->setupUi(this);
}

cipherWindow::~cipherWindow()
{
    delete ui;
}

void cipherWindow::on_encrypt_button_clicked()
{
    QString input = ui->enter_text->toPlainText();
    QString selectedCipher = ui->cipher_combobox->currentText();
    QString result;



    if (selectedCipher == "Caesar Cipher"){
        int shift = 3;
        result = CaesarCipher::encrypt(input, shift);

    }
    else if (selectedCipher == "Atbash Cipher"){
        result = AtbashCipher::encrypt(input);
    }
    else if (selectedCipher == "Vigenère Cipher"){
        QString key = "KEY";
        result = VigenereCipher::encrypt(input , key);
    }
    else if (selectedCipher == "Simple Substitution Cipher"){
        QString key = "QWERTYUIOPASDFGHJKLZXCVBNM";
        result = SimpleSubstitutionCipher::encrypt(input , key);
    }
    else if(selectedCipher == "Columnar Transposition Cipher"){
        QString key = "SECRET";
        result = ColumnarTranspositionCipher::encrypt(input,key);
    }
    else if(selectedCipher == "Simple XOR Cipher"){
        QString key = "KEY";
        result = XORCipher::encrypt(input,key);
    }
    else if(selectedCipher == "ROT13 Cipher"){
        result = ROT13Cipher::encrypt(input);
    }
    else if (selectedCipher == "Rail Fence Cipher") {
        int rails = 2;
        result = RailFenceCipher::encrypt(input, rails);
    }


    ui->display_text->setPlainText(result);
}

//decrypt button
void cipherWindow::on_encrypt_button_2_clicked()
{
    QString input = ui->display_text->toPlainText();
    QString selectedCipher = ui->cipher_combobox->currentText();
    QString result;

    if (selectedCipher == "Caesar Cipher"){
        int shift = 3;
        result = CaesarCipher::decrypt(input,shift);
    }
    else if(selectedCipher == "Atbash Cipher"){
        result  = AtbashCipher::decrypt(input);
    }
    else if(selectedCipher == "Vigenère Cipher"){
        QString key = "KEY";
        result = VigenereCipher::decrypt(input, key);
    }
    else if (selectedCipher == "Simple Substitution Cipher"){
        QString key = "QWERTYUIOPASDFGHJKLZXCVBNM";
        result = SimpleSubstitutionCipher::decrypt(input , key);
    }
    else if(selectedCipher == "Columnar Transposition Cipher"){
        QString key = "SECRET";
        result = ColumnarTranspositionCipher::decrypt(input,key);
    }
    else if(selectedCipher == "Simple XOR Cipher"){
        QString key = "KEY";
        result = XORCipher::decrypt(input,key);
    }
    else if(selectedCipher == "ROT13 Cipher"){
        result = ROT13Cipher::decrypt(input);
    }
    else if (selectedCipher == "Rail Fence Cipher") {
        int rails = 2;
        result = RailFenceCipher::decrypt(input, rails);
    }


    ui->display_text->setPlainText(result);
}


void cipherWindow::on_save_button_clicked()
{
    QString ciphertext = ui->display_text->toPlainText();
    bool success = saveToFile("C:/Qt_Project/ICT_2023_083_Mini_Project/encrypt_file.txt", ciphertext);
    if (!success) {
        QMessageBox::warning(this, "Save Error", "Failed to save file.");
    }
}




void cipherWindow::on_load_button_clicked()
{
    QString loadedText = loadFromFile("C:/Qt_Project/ICT_2023_083_Mini_Project/encrypt_file.txt");
    ui->display_text->setPlainText(loadedText);
}

