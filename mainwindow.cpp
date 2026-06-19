#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "uwu.h"
#include "frog.h"
#include "poop.h"
#include "trax.h"
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_clicked()
{
    rer = new uwu(this);
    rer->show();
}


void MainWindow::on_pushButton_2_clicked()
{
    geg = new poop(this);
    geg->show();
}


void MainWindow::on_pushButton_3_clicked()
{
    tet = new frog(this);
    tet->show();
}


void MainWindow::on_pushButton_4_clicked()
{
    yey = new trax(this);
    yey->show();
}


void MainWindow::on_pushButton_5_clicked()
{
    wew = new anim(this);
    wew->show();
}

