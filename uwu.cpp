#include "uwu.h"
#include "ui_uwu.h"

uwu::uwu(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::uwu)
{
    ui->setupUi(this);
}

uwu::~uwu()
{
    delete ui;
}
