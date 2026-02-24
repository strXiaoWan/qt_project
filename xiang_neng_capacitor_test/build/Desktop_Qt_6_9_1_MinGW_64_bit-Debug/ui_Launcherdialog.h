/********************************************************************************
** Form generated from reading UI file 'Launcherdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_LAUNCHERDIALOG_H
#define UI_LAUNCHERDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_LauncherDialog
{
public:
    QPushButton *adminBtn;
    QPushButton *userBtb;

    void setupUi(QDialog *LauncherDialog)
    {
        if (LauncherDialog->objectName().isEmpty())
            LauncherDialog->setObjectName("LauncherDialog");
        LauncherDialog->resize(400, 300);
        adminBtn = new QPushButton(LauncherDialog);
        adminBtn->setObjectName("adminBtn");
        adminBtn->setGeometry(QRect(100, 240, 80, 40));
        adminBtn->setMinimumSize(QSize(80, 40));
        userBtb = new QPushButton(LauncherDialog);
        userBtb->setObjectName("userBtb");
        userBtb->setGeometry(QRect(200, 240, 80, 40));
        userBtb->setMinimumSize(QSize(80, 40));

        retranslateUi(LauncherDialog);

        QMetaObject::connectSlotsByName(LauncherDialog);
    } // setupUi

    void retranslateUi(QDialog *LauncherDialog)
    {
        LauncherDialog->setWindowTitle(QCoreApplication::translate("LauncherDialog", "Dialog", nullptr));
        adminBtn->setText(QCoreApplication::translate("LauncherDialog", "\346\230\257", nullptr));
        userBtb->setText(QCoreApplication::translate("LauncherDialog", "\345\220\246", nullptr));
    } // retranslateUi

};

namespace Ui {
    class LauncherDialog: public Ui_LauncherDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_LAUNCHERDIALOG_H
