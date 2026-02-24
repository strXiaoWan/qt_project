/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QWidget *centralwidget;
    QLabel *datetimeLabel;
    QGroupBox *groupBox_1;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_2;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *horizontalSpacer_5;
    QHBoxLayout *horizontalLayout;
    QLabel *label_3;
    QLineEdit *arcSuppressionCoilModelLineEdit;
    QSpacerItem *horizontalSpacer_3;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label_4;
    QLineEdit *arcSuppressionCoilNumberLineEdit;
    QSpacerItem *horizontalSpacer_6;
    QSpacerItem *horizontalSpacer_4;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_5;
    QLineEdit *experimentNumberLineEdit;
    QSpacerItem *horizontalSpacer_2;
    QLabel *mainWindowTitleLabel;
    QMenuBar *menubar;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(1600, 990);
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        datetimeLabel = new QLabel(centralwidget);
        datetimeLabel->setObjectName("datetimeLabel");
        datetimeLabel->setGeometry(QRect(1280, 10, 161, 30));
        datetimeLabel->setMinimumSize(QSize(140, 30));
        QFont font;
        font.setPointSize(12);
        datetimeLabel->setFont(font);
        datetimeLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);
        groupBox_1 = new QGroupBox(centralwidget);
        groupBox_1->setObjectName("groupBox_1");
        groupBox_1->setGeometry(QRect(0, 50, 1611, 50));
        layoutWidget = new QWidget(groupBox_1);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(30, 10, 1561, 34));
        horizontalLayout_4 = new QHBoxLayout(layoutWidget);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(layoutWidget);
        label_2->setObjectName("label_2");
        label_2->setMinimumSize(QSize(0, 30));
        QFont font1;
        font1.setPointSize(11);
        label_2->setFont(font1);

        horizontalLayout_4->addWidget(label_2);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_5);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label_3 = new QLabel(layoutWidget);
        label_3->setObjectName("label_3");
        label_3->setMinimumSize(QSize(0, 30));
        label_3->setFont(font1);

        horizontalLayout->addWidget(label_3);

        arcSuppressionCoilModelLineEdit = new QLineEdit(layoutWidget);
        arcSuppressionCoilModelLineEdit->setObjectName("arcSuppressionCoilModelLineEdit");
        arcSuppressionCoilModelLineEdit->setMinimumSize(QSize(120, 30));

        horizontalLayout->addWidget(arcSuppressionCoilModelLineEdit);


        horizontalLayout_4->addLayout(horizontalLayout);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_3);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label_4 = new QLabel(layoutWidget);
        label_4->setObjectName("label_4");
        label_4->setMinimumSize(QSize(0, 30));
        label_4->setFont(font1);

        horizontalLayout_2->addWidget(label_4);

        arcSuppressionCoilNumberLineEdit = new QLineEdit(layoutWidget);
        arcSuppressionCoilNumberLineEdit->setObjectName("arcSuppressionCoilNumberLineEdit");
        arcSuppressionCoilNumberLineEdit->setMinimumSize(QSize(120, 30));

        horizontalLayout_2->addWidget(arcSuppressionCoilNumberLineEdit);


        horizontalLayout_4->addLayout(horizontalLayout_2);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_6);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_4);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label_5 = new QLabel(layoutWidget);
        label_5->setObjectName("label_5");
        label_5->setMinimumSize(QSize(0, 30));

        horizontalLayout_3->addWidget(label_5);

        experimentNumberLineEdit = new QLineEdit(layoutWidget);
        experimentNumberLineEdit->setObjectName("experimentNumberLineEdit");
        experimentNumberLineEdit->setMinimumSize(QSize(120, 30));

        horizontalLayout_3->addWidget(experimentNumberLineEdit);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_3->addItem(horizontalSpacer_2);


        horizontalLayout_4->addLayout(horizontalLayout_3);

        mainWindowTitleLabel = new QLabel(centralwidget);
        mainWindowTitleLabel->setObjectName("mainWindowTitleLabel");
        mainWindowTitleLabel->setGeometry(QRect(610, 10, 240, 30));
        mainWindowTitleLabel->setMinimumSize(QSize(240, 30));
        mainWindowTitleLabel->setFont(font);
        mainWindowTitleLabel->setAlignment(Qt::AlignmentFlag::AlignCenter);
        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 1600, 21));
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "\346\216\247\345\210\266\345\231\250\344\270\212\344\275\215\346\234\272", nullptr));
        datetimeLabel->setText(QCoreApplication::translate("MainWindow", "xxxx/xx/ xx xx:xx", nullptr));
        groupBox_1->setTitle(QString());
        label_2->setText(QCoreApplication::translate("MainWindow", "\345\233\275\347\275\221\347\246\217\345\273\272\347\234\201\347\224\265\345\212\233\346\234\211\351\231\220\345\205\254\345\217\270\347\224\265\345\212\233\347\247\221\345\255\246\347\240\224\347\251\266\351\231\242", nullptr));
        label_3->setText(QCoreApplication::translate("MainWindow", "\346\266\210\345\274\247\347\272\277\345\234\210\345\236\213\345\217\267", nullptr));
        label_4->setText(QCoreApplication::translate("MainWindow", "\346\266\210\345\274\247\347\272\277\345\234\210\347\274\226\345\217\267", nullptr));
        label_5->setText(QCoreApplication::translate("MainWindow", "\350\257\225\351\252\214\347\274\226\347\240\201", nullptr));
        mainWindowTitleLabel->setText(QCoreApplication::translate("MainWindow", "-", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
