#ifndef BULLSANDCOWS_H
#define BULLSANDCOWS_H

#include <QMainWindow>

QT_BEGIN_NAMESPACE
namespace Ui {
class BullsAndCows;
}
QT_END_NAMESPACE

class BullsAndCows : public QMainWindow
{
    Q_OBJECT

public:
    BullsAndCows(QWidget *parent = nullptr);
    ~BullsAndCows();

private:
    Ui::BullsAndCows *ui;
};
#endif // BULLSANDCOWS_H
