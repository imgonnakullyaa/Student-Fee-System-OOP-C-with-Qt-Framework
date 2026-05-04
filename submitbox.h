#ifndef SUBMITBOX_H
#define SUBMITBOX_H

#include <QDialog>

namespace Ui { class submitBox; }

class submitBox : public QDialog {
    Q_OBJECT

public:
    explicit submitBox(QWidget *parent = nullptr);
    ~submitBox();

signals:

    void paymentSubmitted(const QString &id, const QString &amount);

private slots:

    void on_btn_confirm_clicked();

private:
    Ui::submitBox *ui;
};

#endif
