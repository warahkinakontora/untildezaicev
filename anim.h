#ifndef ANIM_H
#define ANIM_H

#include <QWidget>

namespace Ui {
class anim;
}

class anim : public QWidget
{
    Q_OBJECT

public:
    explicit anim(QWidget *parent = nullptr);
    ~anim();

private:
    Ui::anim *ui;
};

#endif // ANIM_H
