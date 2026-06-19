#ifndef UWU_H
#define UWU_H

#include <QWidget>

namespace Ui {
class uwu;
}

class uwu : public QWidget
{
    Q_OBJECT

public:
    explicit uwu(QWidget *parent = nullptr);
    ~uwu();

private:
    Ui::uwu *ui;
};

#endif // UWU_H
