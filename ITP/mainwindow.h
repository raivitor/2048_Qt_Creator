#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>

namespace Ui {
class MainWindow;
}

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = 0);
    //void mapaUI(int i, int j, int valor);
    ~MainWindow();

public slots:
    void mapaUI(int i, int j, int valor);

private slots:
    void keyPressEvent(QKeyEvent * event);
    QString alterarCor(int n);
    void alterarTela(int i, int j, int valor);

private:
    Ui::MainWindow *ui;
};

#endif // MAINWINDOW_H
