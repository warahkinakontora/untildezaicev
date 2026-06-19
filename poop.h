#ifndef POOP_H
#define POOP_H

#include <QWidget>

namespace Ui {
class poop;
}

class poop : public QWidget
{
    Q_OBJECT

public:
    explicit poop(QWidget *parent = nullptr);
    ~poop();

private:
    Ui::poop *ui;
};

#endif // POOP_H
