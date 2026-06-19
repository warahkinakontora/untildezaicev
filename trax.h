#ifndef TRAX_H
#define TRAX_H

#include <QWidget>

namespace Ui {
class trax;
}

class trax : public QWidget
{
    Q_OBJECT

public:
    explicit trax(QWidget *parent = nullptr);
    ~trax();

private:
    Ui::trax *ui;
};

#endif // TRAX_H
