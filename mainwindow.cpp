#include "mainwindow.h"
#include "./ui_mainwindow.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);


    itstep = new Admin();

    ui->statusbar->showMessage("Loaded: "  + QString().setNum(itstep->getAmountOfSoft()));

}

MainWindow::~MainWindow()
{
    delete ui;
    delete itstep;
}
