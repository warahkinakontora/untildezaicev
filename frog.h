#ifndef FROG_H
#define FROG_H

#include <QWidget>

namespace Ui {
class frog;
}

class frog : public QWidget
{
    Q_OBJECT

public:
    explicit frog(QWidget *parent = nullptr);
    ~frog();

private:
    Ui::frog *ui;
};

#endif // FROG_H
