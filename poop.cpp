#include "poop.h"
#include "ui_poop.h"

poop::poop(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::poop)
{
    ui->setupUi(this);
}

poop::~poop()
{
    delete ui;
}
