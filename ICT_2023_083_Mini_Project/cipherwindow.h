#ifndef CIPHERWINDOW_H
#define CIPHERWINDOW_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class cipherWindow;
}
QT_END_NAMESPACE

class cipherWindow : public QMainWindow
{
    Q_OBJECT

public:
    cipherWindow(QWidget *parent = nullptr);
    ~cipherWindow();



private slots:
    void on_encrypt_button_clicked();

    void on_encrypt_button_2_clicked();


    void on_save_button_clicked();

    void on_load_button_clicked();

private:
    Ui::cipherWindow *ui;


};
#endif // CIPHERWINDOW_H
