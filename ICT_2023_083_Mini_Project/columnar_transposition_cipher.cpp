#include "columnar_transposition_cipher.h"

QVector<int> ColumnarTranspositionCipher::getColumnOrder(const QString &key) {
    QVector<QPair<QChar, int>> keyWithIndex;
    for (int i = 0; i < key.length(); ++i) {
        keyWithIndex.append(qMakePair(key[i], i));
    }

    std::sort(keyWithIndex.begin(), keyWithIndex.end(), [](const auto &a, const auto &b) {
        return a.first < b.first;
    });

    QVector<int> order(key.length());
    for (int i = 0; i < keyWithIndex.size(); ++i) {
        order[keyWithIndex[i].second] = i;
    }
    return order;
}

QString ColumnarTranspositionCipher::encrypt(const QString &plaintext, const QString &key) {
    if (key.isEmpty()) return QString();

    QString filteredText;
    // Optional: Remove spaces or unwanted chars, keep only letters or numbers if desired
    for (QChar ch : plaintext) {
        if (!ch.isSpace()) filteredText.append(ch);
    }

    int nCols = key.length();
    int nRows = (filteredText.length() + nCols - 1) / nCols;

    QVector<QVector<QChar>> matrix(nRows, QVector<QChar>(nCols, 'X')); // fill with 'X' as padding

    // Fill matrix row-wise
    int index = 0;
    for (int r = 0; r < nRows; ++r) {
        for (int c = 0; c < nCols; ++c) {
            if (index < filteredText.length()) {
                matrix[r][c] = filteredText[index++];
            }
        }
    }

    QVector<int> colOrder = getColumnOrder(key);
    QString ciphertext;

    // Read columns in order
    for (int orderIndex = 0; orderIndex < nCols; ++orderIndex) {
        int col = colOrder.indexOf(orderIndex);
        for (int r = 0; r < nRows; ++r) {
            ciphertext.append(matrix[r][col]);
        }
    }

    return ciphertext;
}

QString ColumnarTranspositionCipher::decrypt(const QString &ciphertext, const QString &key) {
    if (key.isEmpty()) return QString();

    int nCols = key.length();
    int nRows = (ciphertext.length() + nCols - 1) / nCols;

    QVector<int> colOrder = getColumnOrder(key);

    QVector<QVector<QChar>> matrix(nRows, QVector<QChar>(nCols, 'X'));

    // Fill columns in order
    int index = 0;
    for (int orderIndex = 0; orderIndex < nCols; ++orderIndex) {
        int col = colOrder.indexOf(orderIndex);
        for (int r = 0; r < nRows; ++r) {
            if (index < ciphertext.length()) {
                matrix[r][col] = ciphertext[index++];
            }
        }
    }

    // Read row-wise to get plaintext
    QString plaintext;
    for (int r = 0; r < nRows; ++r) {
        for (int c = 0; c < nCols; ++c) {
            plaintext.append(matrix[r][c]);
        }
    }

    return plaintext.trimmed();
}
