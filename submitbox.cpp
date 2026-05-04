#include "submitBox.h"
#include "ui_submitbox.h"

submitBox::submitBox(QWidget *parent) : QDialog(parent), ui(new Ui::submitBox) {
    ui->setupUi(this);
}

submitBox::~submitBox() {
    delete ui;
}


void submitBox::on_btn_confirm_clicked() {

    QString id = ui->line_id->text();
    QString amount = ui->line_amount->text();


    if(id.isEmpty() || amount.isEmpty()) {
        return;
    }


    emit paymentSubmitted(id, amount);


    ui->line_id->clear();
    ui->line_amount->clear();

    this->accept();
}
