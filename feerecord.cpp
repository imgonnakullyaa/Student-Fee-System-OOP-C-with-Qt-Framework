#include "feerecord.h"
#include "ui_feerecord.h"

feeRecord::feeRecord(QWidget *parent) :
    QDialog(parent),
    ui(new Ui::feeRecord)
{
    ui->setupUi(this);


    ui->tableWidget->setColumnCount(4);
    QStringList headers;
    headers << "Student ID" << "Total Fee" << "Paid" << "Remaining";
    ui->tableWidget->setHorizontalHeaderLabels(headers);

    ui->tableWidget->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
}

feeRecord::~feeRecord()
{
    delete ui;
}

void feeRecord::setStudentList(const QList<Student> &list)
{
    ui->tableWidget->setRowCount(0);

    for (const auto &student : list) {
        int row = ui->tableWidget->rowCount();
        ui->tableWidget->insertRow(row);


        ui->tableWidget->setItem(row, 0, new QTableWidgetItem(student.id));
        ui->tableWidget->setItem(row, 1, new QTableWidgetItem(QString::number(student.fee)));
        ui->tableWidget->setItem(row, 2, new QTableWidgetItem(QString::number(student.paid)));


        ui->tableWidget->setItem(row, 3, new QTableWidgetItem(QString::number(student.getPending())));


        for(int i=0; i<4; i++) {
            ui->tableWidget->item(row, i)->setTextAlignment(Qt::AlignCenter);
        }
    }
}


void feeRecord::on_btn_close_clicked()
{
    this->close();
}

