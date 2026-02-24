/********************************************************************************
** Form generated from reading UI file 'WidTest.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_WIDTEST_H
#define UI_WIDTEST_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTextEdit>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_WidTest
{
public:
    QGroupBox *groupBox;
    QPushButton *clearBtn;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout;
    QHBoxLayout *horizontalLayout;
    QGroupBox *groupBox_2;
    QPushButton *vCloseCircuitOperateBtn;
    QLineEdit *vPackCmdLineEdit;
    QLineEdit *vPackDataLineEdit;
    QLabel *label_3;
    QLabel *label_4;
    QPushButton *vSendPackBtn;
    QPushButton *vTripCircuitBtn;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label;
    QComboBox *vPortComboBox;
    QPushButton *vRefreshPortBtn;
    QPushButton *vOpenAndCloseBtn;
    QWidget *layoutWidget2;
    QHBoxLayout *horizontalLayout_12;
    QLabel *label_7;
    QLineEdit *vfrequencyLineEdit;
    QPushButton *vSetFrequencyBtn;
    QWidget *layoutWidget3;
    QHBoxLayout *horizontalLayout_13;
    QPushButton *vVoltageStepBtn;
    QSpacerItem *horizontalSpacer_5;
    QPushButton *vDecreaseVoltageBtn;
    QPushButton *vIncreaseVoltageBtn;
    QWidget *layoutWidget4;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_8;
    QLineEdit *vTuneStartFreqLineEdit;
    QLabel *label_9;
    QLineEdit *vTuneEndFreqLineEdit;
    QSpacerItem *horizontalSpacer;
    QPushButton *vSetTuneFrequencyRangeBtn;
    QSpacerItem *horizontalSpacer_2;
    QPushButton *vAutoTuneBtn;
    QGroupBox *groupBox_3;
    QWidget *layoutWidget5;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_2;
    QComboBox *hPortComboBox;
    QPushButton *hRefreshPortBtn;
    QPushButton *hOpenAndCloseBtn;
    QPushButton *hSendPackBtn;
    QLineEdit *hPackCmdLineEdit;
    QLabel *label_5;
    QLineEdit *hPackDataLineEdit;
    QLabel *label_6;
    QTextEdit *infoTextEdit;

    void setupUi(QWidget *WidTest)
    {
        if (WidTest->objectName().isEmpty())
            WidTest->setObjectName("WidTest");
        WidTest->resize(1236, 800);
        groupBox = new QGroupBox(WidTest);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(10, 0, 1201, 791));
        clearBtn = new QPushButton(groupBox);
        clearBtn->setObjectName("clearBtn");
        clearBtn->setGeometry(QRect(1100, 740, 80, 40));
        clearBtn->setMinimumSize(QSize(80, 40));
        layoutWidget = new QWidget(groupBox);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(10, 10, 1181, 721));
        verticalLayout = new QVBoxLayout(layoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        groupBox_2 = new QGroupBox(layoutWidget);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setMinimumSize(QSize(380, 400));
        vCloseCircuitOperateBtn = new QPushButton(groupBox_2);
        vCloseCircuitOperateBtn->setObjectName("vCloseCircuitOperateBtn");
        vCloseCircuitOperateBtn->setGeometry(QRect(20, 70, 100, 40));
        vCloseCircuitOperateBtn->setMinimumSize(QSize(100, 40));
        QFont font;
        font.setPointSize(12);
        vCloseCircuitOperateBtn->setFont(font);
        vPackCmdLineEdit = new QLineEdit(groupBox_2);
        vPackCmdLineEdit->setObjectName("vPackCmdLineEdit");
        vPackCmdLineEdit->setGeometry(QRect(110, 353, 60, 40));
        vPackCmdLineEdit->setMinimumSize(QSize(60, 40));
        vPackCmdLineEdit->setFont(font);
        vPackDataLineEdit = new QLineEdit(groupBox_2);
        vPackDataLineEdit->setObjectName("vPackDataLineEdit");
        vPackDataLineEdit->setGeometry(QRect(290, 353, 200, 40));
        vPackDataLineEdit->setMinimumSize(QSize(200, 40));
        vPackDataLineEdit->setFont(font);
        label_3 = new QLabel(groupBox_2);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(13, 353, 91, 40));
        label_3->setMinimumSize(QSize(40, 40));
        label_3->setFont(font);
        label_3->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_4 = new QLabel(groupBox_2);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(190, 353, 80, 40));
        label_4->setMinimumSize(QSize(80, 40));
        label_4->setFont(font);
        label_4->setAlignment(Qt::AlignmentFlag::AlignCenter);
        vSendPackBtn = new QPushButton(groupBox_2);
        vSendPackBtn->setObjectName("vSendPackBtn");
        vSendPackBtn->setGeometry(QRect(500, 353, 80, 40));
        vSendPackBtn->setMinimumSize(QSize(80, 40));
        vSendPackBtn->setFont(font);
        vTripCircuitBtn = new QPushButton(groupBox_2);
        vTripCircuitBtn->setObjectName("vTripCircuitBtn");
        vTripCircuitBtn->setGeometry(QRect(470, 70, 100, 40));
        vTripCircuitBtn->setMinimumSize(QSize(100, 40));
        vTripCircuitBtn->setFont(font);
        vTripCircuitBtn->setStyleSheet(QString::fromUtf8("background-color: red; \n"
"color: white;"));
        layoutWidget1 = new QWidget(groupBox_2);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(20, 20, 331, 42));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget1);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        label = new QLabel(layoutWidget1);
        label->setObjectName("label");
        label->setMinimumSize(QSize(30, 40));
        label->setFont(font);

        horizontalLayout_2->addWidget(label);

        vPortComboBox = new QComboBox(layoutWidget1);
        vPortComboBox->setObjectName("vPortComboBox");
        vPortComboBox->setMinimumSize(QSize(100, 40));
        vPortComboBox->setFont(font);

        horizontalLayout_2->addWidget(vPortComboBox);

        vRefreshPortBtn = new QPushButton(layoutWidget1);
        vRefreshPortBtn->setObjectName("vRefreshPortBtn");
        vRefreshPortBtn->setMinimumSize(QSize(80, 40));
        vRefreshPortBtn->setFont(font);

        horizontalLayout_2->addWidget(vRefreshPortBtn);

        vOpenAndCloseBtn = new QPushButton(layoutWidget1);
        vOpenAndCloseBtn->setObjectName("vOpenAndCloseBtn");
        vOpenAndCloseBtn->setMinimumSize(QSize(80, 40));
        vOpenAndCloseBtn->setFont(font);

        horizontalLayout_2->addWidget(vOpenAndCloseBtn);

        layoutWidget2 = new QWidget(groupBox_2);
        layoutWidget2->setObjectName("layoutWidget2");
        layoutWidget2->setGeometry(QRect(20, 240, 291, 42));
        horizontalLayout_12 = new QHBoxLayout(layoutWidget2);
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        horizontalLayout_12->setContentsMargins(0, 0, 0, 0);
        label_7 = new QLabel(layoutWidget2);
        label_7->setObjectName("label_7");
        label_7->setMinimumSize(QSize(70, 40));
        label_7->setFont(font);

        horizontalLayout_12->addWidget(label_7);

        vfrequencyLineEdit = new QLineEdit(layoutWidget2);
        vfrequencyLineEdit->setObjectName("vfrequencyLineEdit");
        vfrequencyLineEdit->setMinimumSize(QSize(100, 40));
        vfrequencyLineEdit->setFont(font);

        horizontalLayout_12->addWidget(vfrequencyLineEdit);

        vSetFrequencyBtn = new QPushButton(layoutWidget2);
        vSetFrequencyBtn->setObjectName("vSetFrequencyBtn");
        vSetFrequencyBtn->setMinimumSize(QSize(80, 40));
        vSetFrequencyBtn->setFont(font);

        horizontalLayout_12->addWidget(vSetFrequencyBtn);

        layoutWidget3 = new QWidget(groupBox_2);
        layoutWidget3->setObjectName("layoutWidget3");
        layoutWidget3->setGeometry(QRect(20, 180, 291, 42));
        horizontalLayout_13 = new QHBoxLayout(layoutWidget3);
        horizontalLayout_13->setObjectName("horizontalLayout_13");
        horizontalLayout_13->setContentsMargins(0, 0, 0, 0);
        vVoltageStepBtn = new QPushButton(layoutWidget3);
        vVoltageStepBtn->setObjectName("vVoltageStepBtn");
        vVoltageStepBtn->setMinimumSize(QSize(80, 40));
        vVoltageStepBtn->setFont(font);

        horizontalLayout_13->addWidget(vVoltageStepBtn);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_13->addItem(horizontalSpacer_5);

        vDecreaseVoltageBtn = new QPushButton(layoutWidget3);
        vDecreaseVoltageBtn->setObjectName("vDecreaseVoltageBtn");
        vDecreaseVoltageBtn->setMinimumSize(QSize(80, 40));
        vDecreaseVoltageBtn->setFont(font);

        horizontalLayout_13->addWidget(vDecreaseVoltageBtn);

        vIncreaseVoltageBtn = new QPushButton(layoutWidget3);
        vIncreaseVoltageBtn->setObjectName("vIncreaseVoltageBtn");
        vIncreaseVoltageBtn->setMinimumSize(QSize(80, 40));
        vIncreaseVoltageBtn->setFont(font);

        horizontalLayout_13->addWidget(vIncreaseVoltageBtn);

        layoutWidget4 = new QWidget(groupBox_2);
        layoutWidget4->setObjectName("layoutWidget4");
        layoutWidget4->setGeometry(QRect(20, 120, 551, 42));
        horizontalLayout_4 = new QHBoxLayout(layoutWidget4);
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setContentsMargins(0, 0, 0, 0);
        label_8 = new QLabel(layoutWidget4);
        label_8->setObjectName("label_8");
        label_8->setMinimumSize(QSize(40, 40));
        label_8->setFont(font);
        label_8->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_4->addWidget(label_8);

        vTuneStartFreqLineEdit = new QLineEdit(layoutWidget4);
        vTuneStartFreqLineEdit->setObjectName("vTuneStartFreqLineEdit");
        vTuneStartFreqLineEdit->setMinimumSize(QSize(0, 40));
        vTuneStartFreqLineEdit->setFont(font);

        horizontalLayout_4->addWidget(vTuneStartFreqLineEdit);

        label_9 = new QLabel(layoutWidget4);
        label_9->setObjectName("label_9");
        label_9->setMinimumSize(QSize(40, 40));
        label_9->setFont(font);
        label_9->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_4->addWidget(label_9);

        vTuneEndFreqLineEdit = new QLineEdit(layoutWidget4);
        vTuneEndFreqLineEdit->setObjectName("vTuneEndFreqLineEdit");
        vTuneEndFreqLineEdit->setMinimumSize(QSize(0, 40));
        vTuneEndFreqLineEdit->setFont(font);

        horizontalLayout_4->addWidget(vTuneEndFreqLineEdit);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer);

        vSetTuneFrequencyRangeBtn = new QPushButton(layoutWidget4);
        vSetTuneFrequencyRangeBtn->setObjectName("vSetTuneFrequencyRangeBtn");
        vSetTuneFrequencyRangeBtn->setMinimumSize(QSize(100, 40));
        vSetTuneFrequencyRangeBtn->setFont(font);

        horizontalLayout_4->addWidget(vSetTuneFrequencyRangeBtn);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_4->addItem(horizontalSpacer_2);

        vAutoTuneBtn = new QPushButton(layoutWidget4);
        vAutoTuneBtn->setObjectName("vAutoTuneBtn");
        vAutoTuneBtn->setMinimumSize(QSize(100, 40));
        vAutoTuneBtn->setFont(font);

        horizontalLayout_4->addWidget(vAutoTuneBtn);


        horizontalLayout->addWidget(groupBox_2);

        groupBox_3 = new QGroupBox(layoutWidget);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setMinimumSize(QSize(380, 400));
        layoutWidget5 = new QWidget(groupBox_3);
        layoutWidget5->setObjectName("layoutWidget5");
        layoutWidget5->setGeometry(QRect(20, 20, 331, 42));
        horizontalLayout_3 = new QHBoxLayout(layoutWidget5);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        label_2 = new QLabel(layoutWidget5);
        label_2->setObjectName("label_2");
        label_2->setMinimumSize(QSize(30, 40));
        label_2->setFont(font);

        horizontalLayout_3->addWidget(label_2);

        hPortComboBox = new QComboBox(layoutWidget5);
        hPortComboBox->setObjectName("hPortComboBox");
        hPortComboBox->setMinimumSize(QSize(100, 40));
        hPortComboBox->setFont(font);

        horizontalLayout_3->addWidget(hPortComboBox);

        hRefreshPortBtn = new QPushButton(layoutWidget5);
        hRefreshPortBtn->setObjectName("hRefreshPortBtn");
        hRefreshPortBtn->setMinimumSize(QSize(80, 40));
        hRefreshPortBtn->setFont(font);

        horizontalLayout_3->addWidget(hRefreshPortBtn);

        hOpenAndCloseBtn = new QPushButton(layoutWidget5);
        hOpenAndCloseBtn->setObjectName("hOpenAndCloseBtn");
        hOpenAndCloseBtn->setMinimumSize(QSize(80, 40));
        hOpenAndCloseBtn->setFont(font);

        horizontalLayout_3->addWidget(hOpenAndCloseBtn);

        hSendPackBtn = new QPushButton(groupBox_3);
        hSendPackBtn->setObjectName("hSendPackBtn");
        hSendPackBtn->setGeometry(QRect(500, 353, 80, 40));
        hSendPackBtn->setMinimumSize(QSize(80, 40));
        hSendPackBtn->setFont(font);
        hPackCmdLineEdit = new QLineEdit(groupBox_3);
        hPackCmdLineEdit->setObjectName("hPackCmdLineEdit");
        hPackCmdLineEdit->setGeometry(QRect(100, 353, 60, 40));
        hPackCmdLineEdit->setMinimumSize(QSize(60, 40));
        hPackCmdLineEdit->setFont(font);
        label_5 = new QLabel(groupBox_3);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(13, 353, 81, 40));
        label_5->setMinimumSize(QSize(40, 40));
        label_5->setFont(font);
        label_5->setAlignment(Qt::AlignmentFlag::AlignCenter);
        hPackDataLineEdit = new QLineEdit(groupBox_3);
        hPackDataLineEdit->setObjectName("hPackDataLineEdit");
        hPackDataLineEdit->setGeometry(QRect(280, 353, 200, 40));
        hPackDataLineEdit->setMinimumSize(QSize(200, 40));
        hPackDataLineEdit->setFont(font);
        label_6 = new QLabel(groupBox_3);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(190, 353, 80, 40));
        label_6->setMinimumSize(QSize(80, 40));
        label_6->setFont(font);
        label_6->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout->addWidget(groupBox_3);


        verticalLayout->addLayout(horizontalLayout);

        infoTextEdit = new QTextEdit(layoutWidget);
        infoTextEdit->setObjectName("infoTextEdit");
        infoTextEdit->setMinimumSize(QSize(0, 0));
        infoTextEdit->setReadOnly(true);

        verticalLayout->addWidget(infoTextEdit);


        retranslateUi(WidTest);

        QMetaObject::connectSlotsByName(WidTest);
    } // setupUi

    void retranslateUi(QWidget *WidTest)
    {
        WidTest->setWindowTitle(QCoreApplication::translate("WidTest", "Form", nullptr));
        groupBox->setTitle(QString());
        clearBtn->setText(QCoreApplication::translate("WidTest", "\346\270\205\347\251\272", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("WidTest", "\345\217\230\351\242\221\347\224\265\346\272\220\346\237\234", nullptr));
        vCloseCircuitOperateBtn->setText(QCoreApplication::translate("WidTest", "\345\220\210\351\227\270\346\216\247\345\210\266", nullptr));
        vPackDataLineEdit->setText(QString());
        label_3->setText(QCoreApplication::translate("WidTest", "\345\221\275\344\273\244(Hex)", nullptr));
        label_4->setText(QCoreApplication::translate("WidTest", "\346\225\260\346\215\256(hex):", nullptr));
        vSendPackBtn->setText(QCoreApplication::translate("WidTest", "\345\217\221\351\200\201", nullptr));
        vTripCircuitBtn->setText(QCoreApplication::translate("WidTest", "\350\267\263\351\227\270", nullptr));
        label->setText(QCoreApplication::translate("WidTest", "\344\270\262\345\217\243", nullptr));
        vRefreshPortBtn->setText(QCoreApplication::translate("WidTest", "\345\210\267\346\226\260", nullptr));
        vOpenAndCloseBtn->setText(QCoreApplication::translate("WidTest", "\346\211\223\345\274\200", nullptr));
        label_7->setText(QCoreApplication::translate("WidTest", "\345\267\245\344\275\234\351\242\221\347\216\207", nullptr));
        vfrequencyLineEdit->setText(QCoreApplication::translate("WidTest", "50", nullptr));
        vSetFrequencyBtn->setText(QCoreApplication::translate("WidTest", "\351\242\221\347\216\207", nullptr));
        vVoltageStepBtn->setText(QCoreApplication::translate("WidTest", "\347\273\206\350\260\203", nullptr));
        vDecreaseVoltageBtn->setText(QCoreApplication::translate("WidTest", "\351\231\215\345\216\213", nullptr));
        vIncreaseVoltageBtn->setText(QCoreApplication::translate("WidTest", "\345\215\207\345\216\213", nullptr));
        label_8->setText(QCoreApplication::translate("WidTest", "\345\274\200\345\247\213", nullptr));
        vTuneStartFreqLineEdit->setText(QCoreApplication::translate("WidTest", "20", nullptr));
        label_9->setText(QCoreApplication::translate("WidTest", "\347\273\210\346\255\242", nullptr));
        vTuneEndFreqLineEdit->setText(QCoreApplication::translate("WidTest", "300", nullptr));
        vSetTuneFrequencyRangeBtn->setText(QCoreApplication::translate("WidTest", "\350\260\220\351\242\221\347\216\207\350\214\203\345\233\264", nullptr));
        vAutoTuneBtn->setText(QCoreApplication::translate("WidTest", "\350\207\252\345\212\250\350\260\220\350\260\203", nullptr));
        groupBox_3->setTitle(QCoreApplication::translate("WidTest", "\351\253\230\345\216\213\347\233\222", nullptr));
        label_2->setText(QCoreApplication::translate("WidTest", "\344\270\262\345\217\243", nullptr));
        hRefreshPortBtn->setText(QCoreApplication::translate("WidTest", "\345\210\267\346\226\260", nullptr));
        hOpenAndCloseBtn->setText(QCoreApplication::translate("WidTest", "\346\211\223\345\274\200", nullptr));
        hSendPackBtn->setText(QCoreApplication::translate("WidTest", "\345\217\221\351\200\201", nullptr));
        label_5->setText(QCoreApplication::translate("WidTest", "\345\221\275\344\273\244(Hex)", nullptr));
        hPackDataLineEdit->setText(QString());
        label_6->setText(QCoreApplication::translate("WidTest", "\346\225\260\346\215\256(hex):", nullptr));
        infoTextEdit->setHtml(QCoreApplication::translate("WidTest", "<!DOCTYPE HTML PUBLIC \"-//W3C//DTD HTML 4.0//EN\" \"http://www.w3.org/TR/REC-html40/strict.dtd\">\n"
"<html><head><meta name=\"qrichtext\" content=\"1\" /><meta charset=\"utf-8\" /><style type=\"text/css\">\n"
"p, li { white-space: pre-wrap; }\n"
"hr { height: 1px; border-width: 0; }\n"
"li.unchecked::marker { content: \"\\2610\"; }\n"
"li.checked::marker { content: \"\\2612\"; }\n"
"</style></head><body style=\" font-family:'Microsoft YaHei UI'; font-size:9pt; font-weight:400; font-style:normal;\">\n"
"<p style=\"-qt-paragraph-type:empty; margin-top:0px; margin-bottom:0px; margin-left:0px; margin-right:0px; -qt-block-indent:0; text-indent:0px;\"><br /></p></body></html>", nullptr));
    } // retranslateUi

};

namespace Ui {
    class WidTest: public Ui_WidTest {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_WIDTEST_H
