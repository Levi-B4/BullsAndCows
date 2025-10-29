#include "bullsandcows_window.h"
#include "ui_bullsandcows_window.h"

#include <QObject>

BullsAndCows::BullsAndCows(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::BullsAndCows)
{
    ui->setupUi(this);

    guess = ui->guess;

    numDigitsOption = ui->bovineCountSelector;

    QObject::connect(numDigitsOption, &QSpinBox::valueChanged, guess, &CurrentGuess::setDigitCount);
}

BullsAndCows::~BullsAndCows()
{
    delete ui;
}

void BullsAndCows::valueChanged(int arg1)
{

}
