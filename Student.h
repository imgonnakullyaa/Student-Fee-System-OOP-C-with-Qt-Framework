#ifndef STUDENT_H
#define STUDENT_H

#include <QString>

class Student {
public:
    QString id;
    int fee;
    int paid;


    Student(QString i, int f, int p) : id(i), fee(f), paid(p) {}


    int getPending() const {
        return fee - paid;
    }


    void addPayment(int amount) {
        paid += amount;
    }
};

#endif