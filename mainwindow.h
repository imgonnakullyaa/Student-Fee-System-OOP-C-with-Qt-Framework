#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QList>        // عشان نقدر نعمل قائمة (Array) من الطلاب
#include "Student.h"    // 👈 لازم نضمن ملف الطالب اللي لسه عاملينه
#include "submitBox.h"  // شاشة الدفع
#include "feeRecord.h"  // شاشة الجدول

QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE


// كلاس الواجهة الزئيسية
class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow(); // this is a destructor

private slots:
    void on_btn_pay_clicked();    // لما ندوس على زرار الدفع
    void on_btn_view_clicked();   // لما ندوس على زرار عرض الجدول
    void handlePayment(const QString &id, const QString &amount); // لاستقبال البيانات من شاشة الدفع

private:
    Ui::MainWindow *ui;

    //  أهم سطر: دي "اللستة" اللي هتشيل كل الطلاب بتوعنا في الذاكرة
    QList<Student> students;

    // تعريف مؤشرات (Pointers) للشاشات التانية عشان نفتحهم
    submitBox *payScreen;
    feeRecord *recordScreen;
};

#endif
