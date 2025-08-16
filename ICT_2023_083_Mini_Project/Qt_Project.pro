QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

SOURCES += \
    Atbash_cipher.cpp \
    Caesar_cipher.cpp \
    ROT13_cipher.cpp \
    Rail_Fence_Cipher.cpp \
    XOR_Cipher.cpp \
    columnar_transposition_cipher.cpp \
    main.cpp \
    cipherwindow.cpp \
    save_button.cpp \
    simple_substitution_cipher.cpp \
    vigenere_cipher.cpp

HEADERS += \
    ROT13_Cipher.h \
    Rail_Fence_Cipher.h \
    XOR_Cipher.h \
    atbash_cipher.h \
    caesar_cipher.h \
    cipherwindow.h \
    columnar_transposition_cipher.h \
    save_button.h \
    simple_substitution_cipher.h \
    vigenere_cipher.h

FORMS += \
    cipherwindow.ui

# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target
