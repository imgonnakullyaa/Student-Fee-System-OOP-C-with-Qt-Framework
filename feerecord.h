#ifndef FEERECORD_H
#define FEERECORD_H

#include <QDialog>
#include <QList>
#include "Student.h"

namespace Ui { class feeRecord; }

class feeRecord : public QDialog
{
    Q_OBJECT

public:
    explicit feeRecord(QWidget *parent = nullptr);
    ~feeRecord();


    void setStudentList(const QList<Student> &list);

private slots:
    void on_btn_close_clicked();

private:
    Ui::feeRecord *ui;
};

#endif
