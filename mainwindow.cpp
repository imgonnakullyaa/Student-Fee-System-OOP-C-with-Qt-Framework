#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMessageBox>
#include "Student.h"
#include "submitbox.h"
#include "feerecord.h"

MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);


    students.append(Student("2026001", 8000, 0));
    students.append(Student("2026002", 7500, 0));
    students.append(Student("2026003", 9000, 0));
    students.append(Student("2026004", 6500, 0));
    students.append(Student("2026005", 5500, 0));


    payScreen = new submitBox(this);
    recordScreen = new feeRecord(this);


    connect(payScreen, &submitBox::paymentSubmitted, this, &MainWindow::handlePayment);
}

MainWindow::~MainWindow()
{
    delete ui;
}


void MainWindow::on_btn_pay_clicked()
{
    payScreen->show();
}


void MainWindow::on_btn_view_clicked()
{

    recordScreen->setStudentList(students);
    recordScreen->show();
}


void MainWindow::handlePayment(const QString &id, const QString &amount)
{
    bool found = false;
    int payValue = amount.toInt();


    for (int i = 0; i < students.size(); ++i) {
        if (students[i].id == id) {
            students[i].addPayment(payValue);
            found = true;
            QMessageBox::information(this, "Success", "Payment updated for Student ID: " + id);
            break;
        }
    }

    if (!found) {
        QMessageBox::warning(this, "Error", "Student ID not found!");
    }
}

