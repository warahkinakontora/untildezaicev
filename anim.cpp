#include "anim.h"
#include "ui_anim.h"

anim::anim(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::anim)
{
    ui->setupUi(this);
}

anim::~anim()
{
    delete ui;
}
