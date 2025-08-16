/********************************************************************************
** Form generated from reading UI file 'cipherwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_CIPHERWINDOW_H
#define UI_CIPHERWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_cipherWindow
{
public:
    QWidget *centralwidget;
    QPushButton *encrypt_button;
    QTextEdit *enter_text;
    QTextEdit *display_text;
    QComboBox *cipher_combobox;
    QPushButton *encrypt_button_2;
    QPushButton *save_button;
    QPushButton *load_button;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *cipherWindow)
    {
        if (cipherWindow->objectName().isEmpty())
            cipherWindow->setObjectName("cipherWindow");
        cipherWindow->resize(800, 600);
        centralwidget = new QWidget(cipherWindow);
        centralwidget->setObjectName("centralwidget");
        encrypt_button = new QPushButton(centralwidget);
        encrypt_button->setObjectName("encrypt_button");
        encrypt_button->setGeometry(QRect(630, 150, 90, 29));
        enter_text = new QTextEdit(centralwidget);
        enter_text->setObjectName("enter_text");
        enter_text->setGeometry(QRect(70, 80, 651, 51));
        display_text = new QTextEdit(centralwidget);
        display_text->setObjectName("display_text");
        display_text->setGeometry(QRect(70, 320, 651, 51));
        cipher_combobox = new QComboBox(centralwidget);
        cipher_combobox->addItem(QString());
        cipher_combobox->addItem(QString());
        cipher_combobox->addItem(QString());
        cipher_combobox->addItem(QString());
        cipher_combobox->addItem(QString());
        cipher_combobox->addItem(QString());
        cipher_combobox->addItem(QString());
        cipher_combobox->addItem(QString());
        cipher_combobox->setObjectName("cipher_combobox");
        cipher_combobox->setGeometry(QRect(280, 150, 211, 28));
        encrypt_button_2 = new QPushButton(centralwidget);
        encrypt_button_2->setObjectName("encrypt_button_2");
        encrypt_button_2->setGeometry(QRect(630, 400, 90, 29));
        save_button = new QPushButton(centralwidget);
        save_button->setObjectName("save_button");
        save_button->setGeometry(QRect(520, 400, 90, 29));
        load_button = new QPushButton(centralwidget);
        load_button->setObjectName("load_button");
        load_button->setGeometry(QRect(520, 150, 90, 29));
        cipherWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(cipherWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 800, 25));
        cipherWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(cipherWindow);
        statusbar->setObjectName("statusbar");
        cipherWindow->setStatusBar(statusbar);

        retranslateUi(cipherWindow);

        QMetaObject::connectSlotsByName(cipherWindow);
    } // setupUi

    void retranslateUi(QMainWindow *cipherWindow)
    {
        cipherWindow->setWindowTitle(QCoreApplication::translate("cipherWindow", "cipherWindow", nullptr));
        encrypt_button->setText(QCoreApplication::translate("cipherWindow", "encrypt", nullptr));
        cipher_combobox->setItemText(0, QCoreApplication::translate("cipherWindow", "Caesar Cipher", nullptr));
        cipher_combobox->setItemText(1, QCoreApplication::translate("cipherWindow", "Atbash Cipher", nullptr));
        cipher_combobox->setItemText(2, QCoreApplication::translate("cipherWindow", "Vigen\303\250re Cipher", nullptr));
        cipher_combobox->setItemText(3, QCoreApplication::translate("cipherWindow", "Simple Substitution Cipher", nullptr));
        cipher_combobox->setItemText(4, QCoreApplication::translate("cipherWindow", "Columnar Transposition Cipher", nullptr));
        cipher_combobox->setItemText(5, QCoreApplication::translate("cipherWindow", "Simple XOR Cipher", nullptr));
        cipher_combobox->setItemText(6, QCoreApplication::translate("cipherWindow", "ROT13 Cipher", nullptr));
        cipher_combobox->setItemText(7, QCoreApplication::translate("cipherWindow", "Rail Fence Cipher", nullptr));

        encrypt_button_2->setText(QCoreApplication::translate("cipherWindow", "decrypt", nullptr));
        save_button->setText(QCoreApplication::translate("cipherWindow", "Save", nullptr));
        load_button->setText(QCoreApplication::translate("cipherWindow", "Load", nullptr));
    } // retranslateUi

};

namespace Ui {
    class cipherWindow: public Ui_cipherWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_CIPHERWINDOW_H
