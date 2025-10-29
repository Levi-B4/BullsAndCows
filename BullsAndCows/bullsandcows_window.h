#ifndef BULLSANDCOWS_WINDOW_H
#define BULLSANDCOWS_WINDOW_H

#include <QMainWindow>
#include <qboxlayout.h>
#include <qlistwidget.h>
#include <qspinbox.h>

#include "currentguess.h"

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

private slots:
    void valueChanged(int arg1);

signals:

private:
    Ui::BullsAndCows *ui;
    CurrentGuess* guess;
    QListWidget* guessList;
    QSpinBox* numDigitsOption;

    QString secret = "";
};
#endif // BULLSANDCOWS_WINDOW_H
