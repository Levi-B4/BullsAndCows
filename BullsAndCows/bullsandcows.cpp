#include "bullsandcows.h"
#include "ui_bullsandcows.h"

BullsAndCows::BullsAndCows(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::BullsAndCows)
{
    ui->setupUi(this);
}

BullsAndCows::~BullsAndCows()
{
    delete ui;
}
