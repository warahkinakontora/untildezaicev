#include "frog.h"
#include "ui_frog.h"

frog::frog(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::frog)
{
    ui->setupUi(this);
}

frog::~frog()
{
    delete ui;
}
