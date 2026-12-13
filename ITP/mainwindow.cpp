#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QKeyEvent>

MainWindow::MainWindow(QWidget *parent) :
    QMainWindow(parent),
    ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::keyPressEvent(QKeyEvent * event){

    QString lastKey;
    lastKey = event->text();
    alterarTela(0,0,8);
    //QString x = "background-color: #ff0000";
/*
    ui->label11->setText(lastKey);
    ui->label11->setStyleSheet(alterarCor(2));
    ui->label12->setStyleSheet(alterarCor(4));
    ui->label13->setStyleSheet();
    ui->label14->setStyleSheet();
    ui->label21->setStyleSheet();
    ui->label22->setStyleSheet();
    ui->label23->setStyleSheet();
    ui->label24->setStyleSheet();
    ui->label31->setStyleSheet();
    ui->label32->setStyleSheet();
    ui->label33->setStyleSheet();
    //ui->label11->setStyleSheet();*/
}

void MainWindow::mapaUI(int i, int j, int valor){
    /*if (i==1 && j == 1) {
        ui->label11->setText("teste");
    }*/
}

QString MainWindow::alterarCor(int n){
    switch (n) {
    case 2:
        return "background-color: #ff0000";
        break;
    case 4:
        return "background-color: #0000ff";
        break;
    case 8:
        return "background-color: #FFA500";
        break;
    case 16:
        return "background-color: #00ff00";
        break;
    case 32:
        return "background-color: #FFFF00";
        break;
    case 64:
        return "background-color: #BEBEBE";
        break;
    case 128:
        return "background-color: #90EE90";
        break;
    case 256:
        return "background-color: #8B4726";
        break;
    case 512:
        return "background-color: #BDB76B";
        break;
    case 1024:
        return "background-color: #FF1493";
        break;
    case 2048:
        return "background-color: #FFFACD";
        break;
    }
}

void MainWindow::alterarTela(int i, int j, int valor){
    QString valor1 = QString::number(valor);
    if (i == 0 && j== 0) {
        ui->label11->setText(valor1);
        ui->label11->setStyleSheet(alterarCor(valor));
    }
}
