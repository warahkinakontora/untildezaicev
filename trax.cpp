#include "trax.h"
#include "ui_trax.h"

trax::trax(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::trax)
{
    ui->setupUi(this);
}

trax::~trax()
{
    delete ui;
}
