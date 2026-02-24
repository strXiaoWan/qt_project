/********************************************************************************
** Form generated from reading UI file 'ExperimentSetupWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EXPERIMENTSETUPWIDGET_H
#define UI_EXPERIMENTSETUPWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_ExperimentSetupWidget
{
public:
    QGroupBox *groupBox_2;
    QLabel *label_6;
    QLabel *label_7;
    QWidget *layoutWidget;
    QVBoxLayout *verticalLayout;
    QGroupBox *groupBox;
    QLabel *label_8;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout_5;
    QHBoxLayout *horizontalLayout_3;
    QVBoxLayout *verticalLayout_3;
    QLabel *label;
    QLineEdit *testSetupTestVoltageLineEdit;
    QVBoxLayout *verticalLayout_4;
    QLabel *label_2;
    QLineEdit *testSetupOvervoltageLineEdit;
    QSpacerItem *horizontalSpacer;
    QSpacerItem *horizontalSpacer_2;
    QVBoxLayout *verticalLayout_5;
    QLabel *label_3;
    QHBoxLayout *horizontalLayout_4;
    QHBoxLayout *horizontalLayout;
    QLineEdit *testSetupTimingMinutesLineEdit;
    QLabel *label_5;
    QHBoxLayout *horizontalLayout_2;
    QLineEdit *testSetupTimingSecondLineEdit;
    QLabel *label_14;
    QGroupBox *groupBox_3;
    QLabel *label_9;
    QWidget *layoutWidget2;
    QHBoxLayout *horizontalLayout_6;
    QHBoxLayout *horizontalLayout_7;
    QVBoxLayout *verticalLayout_6;
    QLabel *label_4;
    QLineEdit *ratioSetupHighVoltageLineEdit;
    QVBoxLayout *verticalLayout_7;
    QLabel *label_15;
    QLineEdit *ratioSetupCurrentLineEdit;
    QSpacerItem *horizontalSpacer_3;
    QSpacerItem *horizontalSpacer_4;
    QVBoxLayout *verticalLayout_8;
    QLabel *label_16;
    QHBoxLayout *horizontalLayout_8;
    QHBoxLayout *horizontalLayout_9;
    QLineEdit *ratioSetupTestLowPressureLineEdit;
    QLabel *label_17;
    QHBoxLayout *horizontalLayout_10;
    QLineEdit *ratioSetupTestHighPressureLineEdit;
    QLabel *label_18;
    QGroupBox *groupBox_4;
    QLabel *label_10;
    QWidget *layoutWidget3;
    QHBoxLayout *horizontalLayout_12;
    QHBoxLayout *horizontalLayout_11;
    QVBoxLayout *verticalLayout_9;
    QLabel *label_19;
    QComboBox *modeSetupOutputComBox;
    QVBoxLayout *verticalLayout_10;
    QLabel *label_20;
    QComboBox *modeSetupAutoBoostComBox;
    QSpacerItem *horizontalSpacer_5;
    QSpacerItem *horizontalSpacer_6;
    QVBoxLayout *verticalLayout_11;
    QLabel *label_21;
    QHBoxLayout *horizontalLayout_13;
    QHBoxLayout *horizontalLayout_14;
    QLineEdit *modeSetupTuneStartLineEdit;
    QLabel *label_22;
    QHBoxLayout *horizontalLayout_15;
    QLineEdit *modeSetupTuneEndLineEdit;
    QGroupBox *groupBox_5;
    QLabel *label_11;
    QWidget *layoutWidget_2;
    QHBoxLayout *horizontalLayout_16;
    QHBoxLayout *horizontalLayout_17;
    QVBoxLayout *verticalLayout_12;
    QLabel *label_23;
    QLineEdit *tuningSetupInputCurrentLineEdit;
    QVBoxLayout *verticalLayout_13;
    QLabel *label_24;
    QLineEdit *tuningSetupOutputCurrentLineEdit;
    QSpacerItem *horizontalSpacer_7;
    QSpacerItem *horizontalSpacer_8;
    QVBoxLayout *verticalLayout_14;
    QLabel *label_25;
    QHBoxLayout *horizontalLayout_18;
    QHBoxLayout *horizontalLayout_19;
    QLineEdit *tuningSetupTemperatureILineEdit;
    QLabel *label_26;
    QHBoxLayout *horizontalLayout_20;
    QLineEdit *tuningSetupTemperatureIILineEdit;
    QLabel *label_27;
    QWidget *layoutWidget4;
    QVBoxLayout *verticalLayout_2;
    QGroupBox *groupBox_6;
    QLabel *label_12;
    QLabel *label_28;
    QLabel *label_29;
    QLabel *label_30;
    QLabel *label_31;
    QLabel *label_32;
    QLabel *label_33;
    QLineEdit *timeSetupYearLineEdit;
    QLineEdit *timeSetupMonthLineEdit;
    QLineEdit *timeSetupDayLineEdit;
    QLineEdit *timeSetupHourLineEdit;
    QLineEdit *timeSetupMinuteLineEdit;
    QLineEdit *timeSetupSecondLineEdit;
    QGroupBox *groupBox_7;
    QLabel *label_13;
    QWidget *layoutWidget5;
    QHBoxLayout *horizontalLayout_21;
    QRadioButton *measurementSetupVoltageABtn;
    QRadioButton *measurementSetupVoltageBBtn;
    QRadioButton *measurementSetupVoltageCBtn;
    QPushButton *quitSettingsBtn;
    QPushButton *saveSettingsBtn;

    void setupUi(QWidget *ExperimentSetupWidget)
    {
        if (ExperimentSetupWidget->objectName().isEmpty())
            ExperimentSetupWidget->setObjectName("ExperimentSetupWidget");
        ExperimentSetupWidget->resize(1590, 900);
        groupBox_2 = new QGroupBox(ExperimentSetupWidget);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(490, 10, 800, 791));
        label_6 = new QLabel(groupBox_2);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(345, 10, 81, 40));
        label_6->setMinimumSize(QSize(0, 40));
        QFont font;
        font.setPointSize(12);
        font.setBold(true);
        label_6->setFont(font);
        label_6->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_7 = new QLabel(groupBox_2);
        label_7->setObjectName("label_7");
        label_7->setGeometry(QRect(20, 566, 760, 16));
        label_7->setMinimumSize(QSize(0, 10));
        label_7->setAlignment(Qt::AlignmentFlag::AlignCenter);
        layoutWidget = new QWidget(groupBox_2);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(20, 60, 762, 500));
        verticalLayout = new QVBoxLayout(layoutWidget);
        verticalLayout->setObjectName("verticalLayout");
        verticalLayout->setContentsMargins(0, 0, 0, 0);
        groupBox = new QGroupBox(layoutWidget);
        groupBox->setObjectName("groupBox");
        groupBox->setMinimumSize(QSize(760, 120));
        label_8 = new QLabel(groupBox);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(10, 40, 53, 60));
        label_8->setMinimumSize(QSize(0, 60));
        QFont font1;
        font1.setPointSize(18);
        label_8->setFont(font1);
        label_8->setAlignment(Qt::AlignmentFlag::AlignCenter);
        layoutWidget1 = new QWidget(groupBox);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(81, 20, 671, 74));
        horizontalLayout_5 = new QHBoxLayout(layoutWidget1);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        horizontalLayout_5->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        label = new QLabel(layoutWidget1);
        label->setObjectName("label");
        label->setMinimumSize(QSize(80, 30));
        QFont font2;
        font2.setPointSize(12);
        label->setFont(font2);

        verticalLayout_3->addWidget(label);

        testSetupTestVoltageLineEdit = new QLineEdit(layoutWidget1);
        testSetupTestVoltageLineEdit->setObjectName("testSetupTestVoltageLineEdit");
        testSetupTestVoltageLineEdit->setMinimumSize(QSize(0, 30));

        verticalLayout_3->addWidget(testSetupTestVoltageLineEdit);


        horizontalLayout_3->addLayout(verticalLayout_3);

        verticalLayout_4 = new QVBoxLayout();
        verticalLayout_4->setObjectName("verticalLayout_4");
        label_2 = new QLabel(layoutWidget1);
        label_2->setObjectName("label_2");
        label_2->setMinimumSize(QSize(80, 30));
        label_2->setFont(font2);

        verticalLayout_4->addWidget(label_2);

        testSetupOvervoltageLineEdit = new QLineEdit(layoutWidget1);
        testSetupOvervoltageLineEdit->setObjectName("testSetupOvervoltageLineEdit");
        testSetupOvervoltageLineEdit->setMinimumSize(QSize(0, 30));

        verticalLayout_4->addWidget(testSetupOvervoltageLineEdit);


        horizontalLayout_3->addLayout(verticalLayout_4);


        horizontalLayout_5->addLayout(horizontalLayout_3);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer);

        horizontalSpacer_2 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_5->addItem(horizontalSpacer_2);

        verticalLayout_5 = new QVBoxLayout();
        verticalLayout_5->setObjectName("verticalLayout_5");
        label_3 = new QLabel(layoutWidget1);
        label_3->setObjectName("label_3");
        label_3->setMinimumSize(QSize(0, 30));
        label_3->setFont(font2);

        verticalLayout_5->addWidget(label_3);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        testSetupTimingMinutesLineEdit = new QLineEdit(layoutWidget1);
        testSetupTimingMinutesLineEdit->setObjectName("testSetupTimingMinutesLineEdit");
        testSetupTimingMinutesLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout->addWidget(testSetupTimingMinutesLineEdit);

        label_5 = new QLabel(layoutWidget1);
        label_5->setObjectName("label_5");
        label_5->setMinimumSize(QSize(20, 30));

        horizontalLayout->addWidget(label_5);


        horizontalLayout_4->addLayout(horizontalLayout);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        testSetupTimingSecondLineEdit = new QLineEdit(layoutWidget1);
        testSetupTimingSecondLineEdit->setObjectName("testSetupTimingSecondLineEdit");
        testSetupTimingSecondLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_2->addWidget(testSetupTimingSecondLineEdit);

        label_14 = new QLabel(layoutWidget1);
        label_14->setObjectName("label_14");
        label_14->setMinimumSize(QSize(20, 30));

        horizontalLayout_2->addWidget(label_14);


        horizontalLayout_4->addLayout(horizontalLayout_2);


        verticalLayout_5->addLayout(horizontalLayout_4);


        horizontalLayout_5->addLayout(verticalLayout_5);


        verticalLayout->addWidget(groupBox);

        groupBox_3 = new QGroupBox(layoutWidget);
        groupBox_3->setObjectName("groupBox_3");
        groupBox_3->setMinimumSize(QSize(760, 120));
        label_9 = new QLabel(groupBox_3);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(10, 30, 53, 60));
        label_9->setMinimumSize(QSize(0, 60));
        label_9->setFont(font1);
        label_9->setAlignment(Qt::AlignmentFlag::AlignCenter);
        layoutWidget2 = new QWidget(groupBox_3);
        layoutWidget2->setObjectName("layoutWidget2");
        layoutWidget2->setGeometry(QRect(80, 20, 671, 74));
        horizontalLayout_6 = new QHBoxLayout(layoutWidget2);
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        horizontalLayout_6->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        verticalLayout_6 = new QVBoxLayout();
        verticalLayout_6->setObjectName("verticalLayout_6");
        label_4 = new QLabel(layoutWidget2);
        label_4->setObjectName("label_4");
        label_4->setMinimumSize(QSize(80, 30));
        label_4->setFont(font2);

        verticalLayout_6->addWidget(label_4);

        ratioSetupHighVoltageLineEdit = new QLineEdit(layoutWidget2);
        ratioSetupHighVoltageLineEdit->setObjectName("ratioSetupHighVoltageLineEdit");
        ratioSetupHighVoltageLineEdit->setMinimumSize(QSize(0, 30));

        verticalLayout_6->addWidget(ratioSetupHighVoltageLineEdit);


        horizontalLayout_7->addLayout(verticalLayout_6);

        verticalLayout_7 = new QVBoxLayout();
        verticalLayout_7->setObjectName("verticalLayout_7");
        label_15 = new QLabel(layoutWidget2);
        label_15->setObjectName("label_15");
        label_15->setMinimumSize(QSize(80, 30));
        label_15->setFont(font2);

        verticalLayout_7->addWidget(label_15);

        ratioSetupCurrentLineEdit = new QLineEdit(layoutWidget2);
        ratioSetupCurrentLineEdit->setObjectName("ratioSetupCurrentLineEdit");
        ratioSetupCurrentLineEdit->setMinimumSize(QSize(0, 30));

        verticalLayout_7->addWidget(ratioSetupCurrentLineEdit);


        horizontalLayout_7->addLayout(verticalLayout_7);


        horizontalLayout_6->addLayout(horizontalLayout_7);

        horizontalSpacer_3 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_3);

        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_6->addItem(horizontalSpacer_4);

        verticalLayout_8 = new QVBoxLayout();
        verticalLayout_8->setObjectName("verticalLayout_8");
        label_16 = new QLabel(layoutWidget2);
        label_16->setObjectName("label_16");
        label_16->setMinimumSize(QSize(0, 30));
        label_16->setFont(font2);

        verticalLayout_8->addWidget(label_16);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        horizontalLayout_9 = new QHBoxLayout();
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        ratioSetupTestLowPressureLineEdit = new QLineEdit(layoutWidget2);
        ratioSetupTestLowPressureLineEdit->setObjectName("ratioSetupTestLowPressureLineEdit");
        ratioSetupTestLowPressureLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_9->addWidget(ratioSetupTestLowPressureLineEdit);

        label_17 = new QLabel(layoutWidget2);
        label_17->setObjectName("label_17");
        label_17->setMinimumSize(QSize(20, 30));

        horizontalLayout_9->addWidget(label_17);


        horizontalLayout_8->addLayout(horizontalLayout_9);

        horizontalLayout_10 = new QHBoxLayout();
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        ratioSetupTestHighPressureLineEdit = new QLineEdit(layoutWidget2);
        ratioSetupTestHighPressureLineEdit->setObjectName("ratioSetupTestHighPressureLineEdit");
        ratioSetupTestHighPressureLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_10->addWidget(ratioSetupTestHighPressureLineEdit);

        label_18 = new QLabel(layoutWidget2);
        label_18->setObjectName("label_18");
        label_18->setMinimumSize(QSize(20, 30));

        horizontalLayout_10->addWidget(label_18);


        horizontalLayout_8->addLayout(horizontalLayout_10);


        verticalLayout_8->addLayout(horizontalLayout_8);


        horizontalLayout_6->addLayout(verticalLayout_8);


        verticalLayout->addWidget(groupBox_3);

        groupBox_4 = new QGroupBox(layoutWidget);
        groupBox_4->setObjectName("groupBox_4");
        groupBox_4->setMinimumSize(QSize(760, 120));
        label_10 = new QLabel(groupBox_4);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(10, 30, 53, 60));
        label_10->setMinimumSize(QSize(0, 60));
        label_10->setFont(font1);
        label_10->setAlignment(Qt::AlignmentFlag::AlignCenter);
        layoutWidget3 = new QWidget(groupBox_4);
        layoutWidget3->setObjectName("layoutWidget3");
        layoutWidget3->setGeometry(QRect(81, 22, 641, 74));
        horizontalLayout_12 = new QHBoxLayout(layoutWidget3);
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        horizontalLayout_12->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        verticalLayout_9 = new QVBoxLayout();
        verticalLayout_9->setObjectName("verticalLayout_9");
        label_19 = new QLabel(layoutWidget3);
        label_19->setObjectName("label_19");
        label_19->setMinimumSize(QSize(80, 30));
        label_19->setFont(font2);

        verticalLayout_9->addWidget(label_19);

        modeSetupOutputComBox = new QComboBox(layoutWidget3);
        modeSetupOutputComBox->addItem(QString());
        modeSetupOutputComBox->addItem(QString());
        modeSetupOutputComBox->setObjectName("modeSetupOutputComBox");
        modeSetupOutputComBox->setMinimumSize(QSize(128, 30));

        verticalLayout_9->addWidget(modeSetupOutputComBox);


        horizontalLayout_11->addLayout(verticalLayout_9);

        verticalLayout_10 = new QVBoxLayout();
        verticalLayout_10->setObjectName("verticalLayout_10");
        label_20 = new QLabel(layoutWidget3);
        label_20->setObjectName("label_20");
        label_20->setMinimumSize(QSize(80, 30));
        label_20->setFont(font2);

        verticalLayout_10->addWidget(label_20);

        modeSetupAutoBoostComBox = new QComboBox(layoutWidget3);
        modeSetupAutoBoostComBox->addItem(QString());
        modeSetupAutoBoostComBox->addItem(QString());
        modeSetupAutoBoostComBox->setObjectName("modeSetupAutoBoostComBox");
        modeSetupAutoBoostComBox->setMinimumSize(QSize(128, 30));

        verticalLayout_10->addWidget(modeSetupAutoBoostComBox);


        horizontalLayout_11->addLayout(verticalLayout_10);


        horizontalLayout_12->addLayout(horizontalLayout_11);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_5);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_6);

        verticalLayout_11 = new QVBoxLayout();
        verticalLayout_11->setObjectName("verticalLayout_11");
        label_21 = new QLabel(layoutWidget3);
        label_21->setObjectName("label_21");
        label_21->setMinimumSize(QSize(0, 30));
        label_21->setFont(font2);

        verticalLayout_11->addWidget(label_21);

        horizontalLayout_13 = new QHBoxLayout();
        horizontalLayout_13->setObjectName("horizontalLayout_13");
        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setObjectName("horizontalLayout_14");
        modeSetupTuneStartLineEdit = new QLineEdit(layoutWidget3);
        modeSetupTuneStartLineEdit->setObjectName("modeSetupTuneStartLineEdit");
        modeSetupTuneStartLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_14->addWidget(modeSetupTuneStartLineEdit);


        horizontalLayout_13->addLayout(horizontalLayout_14);

        label_22 = new QLabel(layoutWidget3);
        label_22->setObjectName("label_22");
        label_22->setMinimumSize(QSize(20, 30));
        label_22->setFont(font);
        label_22->setAlignment(Qt::AlignmentFlag::AlignCenter);

        horizontalLayout_13->addWidget(label_22);

        horizontalLayout_15 = new QHBoxLayout();
        horizontalLayout_15->setObjectName("horizontalLayout_15");
        modeSetupTuneEndLineEdit = new QLineEdit(layoutWidget3);
        modeSetupTuneEndLineEdit->setObjectName("modeSetupTuneEndLineEdit");
        modeSetupTuneEndLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_15->addWidget(modeSetupTuneEndLineEdit);


        horizontalLayout_13->addLayout(horizontalLayout_15);


        verticalLayout_11->addLayout(horizontalLayout_13);


        horizontalLayout_12->addLayout(verticalLayout_11);


        verticalLayout->addWidget(groupBox_4);

        groupBox_5 = new QGroupBox(layoutWidget);
        groupBox_5->setObjectName("groupBox_5");
        groupBox_5->setMinimumSize(QSize(760, 120));
        label_11 = new QLabel(groupBox_5);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(10, 40, 53, 60));
        label_11->setMinimumSize(QSize(0, 60));
        label_11->setFont(font1);
        label_11->setAlignment(Qt::AlignmentFlag::AlignCenter);
        layoutWidget_2 = new QWidget(groupBox_5);
        layoutWidget_2->setObjectName("layoutWidget_2");
        layoutWidget_2->setGeometry(QRect(80, 30, 671, 74));
        horizontalLayout_16 = new QHBoxLayout(layoutWidget_2);
        horizontalLayout_16->setObjectName("horizontalLayout_16");
        horizontalLayout_16->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_17 = new QHBoxLayout();
        horizontalLayout_17->setObjectName("horizontalLayout_17");
        verticalLayout_12 = new QVBoxLayout();
        verticalLayout_12->setObjectName("verticalLayout_12");
        label_23 = new QLabel(layoutWidget_2);
        label_23->setObjectName("label_23");
        label_23->setMinimumSize(QSize(80, 30));
        label_23->setFont(font2);

        verticalLayout_12->addWidget(label_23);

        tuningSetupInputCurrentLineEdit = new QLineEdit(layoutWidget_2);
        tuningSetupInputCurrentLineEdit->setObjectName("tuningSetupInputCurrentLineEdit");
        tuningSetupInputCurrentLineEdit->setMinimumSize(QSize(0, 30));

        verticalLayout_12->addWidget(tuningSetupInputCurrentLineEdit);


        horizontalLayout_17->addLayout(verticalLayout_12);

        verticalLayout_13 = new QVBoxLayout();
        verticalLayout_13->setObjectName("verticalLayout_13");
        label_24 = new QLabel(layoutWidget_2);
        label_24->setObjectName("label_24");
        label_24->setMinimumSize(QSize(80, 30));
        label_24->setFont(font2);

        verticalLayout_13->addWidget(label_24);

        tuningSetupOutputCurrentLineEdit = new QLineEdit(layoutWidget_2);
        tuningSetupOutputCurrentLineEdit->setObjectName("tuningSetupOutputCurrentLineEdit");
        tuningSetupOutputCurrentLineEdit->setMinimumSize(QSize(0, 30));

        verticalLayout_13->addWidget(tuningSetupOutputCurrentLineEdit);


        horizontalLayout_17->addLayout(verticalLayout_13);


        horizontalLayout_16->addLayout(horizontalLayout_17);

        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_16->addItem(horizontalSpacer_7);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_16->addItem(horizontalSpacer_8);

        verticalLayout_14 = new QVBoxLayout();
        verticalLayout_14->setObjectName("verticalLayout_14");
        label_25 = new QLabel(layoutWidget_2);
        label_25->setObjectName("label_25");
        label_25->setMinimumSize(QSize(0, 30));
        label_25->setFont(font2);

        verticalLayout_14->addWidget(label_25);

        horizontalLayout_18 = new QHBoxLayout();
        horizontalLayout_18->setObjectName("horizontalLayout_18");
        horizontalLayout_19 = new QHBoxLayout();
        horizontalLayout_19->setObjectName("horizontalLayout_19");
        tuningSetupTemperatureILineEdit = new QLineEdit(layoutWidget_2);
        tuningSetupTemperatureILineEdit->setObjectName("tuningSetupTemperatureILineEdit");
        tuningSetupTemperatureILineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_19->addWidget(tuningSetupTemperatureILineEdit);

        label_26 = new QLabel(layoutWidget_2);
        label_26->setObjectName("label_26");
        label_26->setMinimumSize(QSize(20, 30));

        horizontalLayout_19->addWidget(label_26);


        horizontalLayout_18->addLayout(horizontalLayout_19);

        horizontalLayout_20 = new QHBoxLayout();
        horizontalLayout_20->setObjectName("horizontalLayout_20");
        tuningSetupTemperatureIILineEdit = new QLineEdit(layoutWidget_2);
        tuningSetupTemperatureIILineEdit->setObjectName("tuningSetupTemperatureIILineEdit");
        tuningSetupTemperatureIILineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_20->addWidget(tuningSetupTemperatureIILineEdit);

        label_27 = new QLabel(layoutWidget_2);
        label_27->setObjectName("label_27");
        label_27->setMinimumSize(QSize(20, 30));

        horizontalLayout_20->addWidget(label_27);


        horizontalLayout_18->addLayout(horizontalLayout_20);


        verticalLayout_14->addLayout(horizontalLayout_18);


        horizontalLayout_16->addLayout(verticalLayout_14);


        verticalLayout->addWidget(groupBox_5);

        layoutWidget4 = new QWidget(groupBox_2);
        layoutWidget4->setObjectName("layoutWidget4");
        layoutWidget4->setGeometry(QRect(20, 590, 762, 188));
        verticalLayout_2 = new QVBoxLayout(layoutWidget4);
        verticalLayout_2->setObjectName("verticalLayout_2");
        verticalLayout_2->setContentsMargins(0, 0, 0, 0);
        groupBox_6 = new QGroupBox(layoutWidget4);
        groupBox_6->setObjectName("groupBox_6");
        groupBox_6->setMinimumSize(QSize(760, 90));
        label_12 = new QLabel(groupBox_6);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(20, 20, 53, 60));
        label_12->setMinimumSize(QSize(0, 60));
        label_12->setFont(font1);
        label_12->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_28 = new QLabel(groupBox_6);
        label_28->setObjectName("label_28");
        label_28->setGeometry(QRect(160, 42, 20, 30));
        label_28->setMinimumSize(QSize(20, 30));
        label_28->setFont(font2);
        label_29 = new QLabel(groupBox_6);
        label_29->setObjectName("label_29");
        label_29->setGeometry(QRect(240, 42, 20, 30));
        label_29->setMinimumSize(QSize(20, 30));
        label_29->setFont(font2);
        label_30 = new QLabel(groupBox_6);
        label_30->setObjectName("label_30");
        label_30->setGeometry(QRect(330, 42, 20, 30));
        label_30->setMinimumSize(QSize(20, 30));
        label_30->setFont(font2);
        label_31 = new QLabel(groupBox_6);
        label_31->setObjectName("label_31");
        label_31->setGeometry(QRect(720, 42, 20, 30));
        label_31->setMinimumSize(QSize(20, 30));
        label_31->setFont(font2);
        label_32 = new QLabel(groupBox_6);
        label_32->setObjectName("label_32");
        label_32->setGeometry(QRect(610, 42, 20, 30));
        label_32->setMinimumSize(QSize(20, 30));
        label_32->setFont(font2);
        label_33 = new QLabel(groupBox_6);
        label_33->setObjectName("label_33");
        label_33->setGeometry(QRect(500, 42, 20, 30));
        label_33->setMinimumSize(QSize(20, 30));
        label_33->setFont(font2);
        timeSetupYearLineEdit = new QLineEdit(groupBox_6);
        timeSetupYearLineEdit->setObjectName("timeSetupYearLineEdit");
        timeSetupYearLineEdit->setGeometry(QRect(92, 42, 60, 30));
        timeSetupYearLineEdit->setMinimumSize(QSize(60, 30));
        timeSetupMonthLineEdit = new QLineEdit(groupBox_6);
        timeSetupMonthLineEdit->setObjectName("timeSetupMonthLineEdit");
        timeSetupMonthLineEdit->setGeometry(QRect(180, 42, 60, 30));
        timeSetupMonthLineEdit->setMinimumSize(QSize(60, 30));
        timeSetupDayLineEdit = new QLineEdit(groupBox_6);
        timeSetupDayLineEdit->setObjectName("timeSetupDayLineEdit");
        timeSetupDayLineEdit->setGeometry(QRect(270, 42, 60, 30));
        timeSetupDayLineEdit->setMinimumSize(QSize(60, 30));
        timeSetupHourLineEdit = new QLineEdit(groupBox_6);
        timeSetupHourLineEdit->setObjectName("timeSetupHourLineEdit");
        timeSetupHourLineEdit->setGeometry(QRect(436, 42, 60, 30));
        timeSetupHourLineEdit->setMinimumSize(QSize(60, 30));
        timeSetupMinuteLineEdit = new QLineEdit(groupBox_6);
        timeSetupMinuteLineEdit->setObjectName("timeSetupMinuteLineEdit");
        timeSetupMinuteLineEdit->setGeometry(QRect(548, 42, 60, 30));
        timeSetupMinuteLineEdit->setMinimumSize(QSize(60, 30));
        timeSetupSecondLineEdit = new QLineEdit(groupBox_6);
        timeSetupSecondLineEdit->setObjectName("timeSetupSecondLineEdit");
        timeSetupSecondLineEdit->setGeometry(QRect(660, 42, 60, 30));
        timeSetupSecondLineEdit->setMinimumSize(QSize(60, 30));

        verticalLayout_2->addWidget(groupBox_6);

        groupBox_7 = new QGroupBox(layoutWidget4);
        groupBox_7->setObjectName("groupBox_7");
        groupBox_7->setMinimumSize(QSize(760, 90));
        label_13 = new QLabel(groupBox_7);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(20, 20, 53, 60));
        label_13->setMinimumSize(QSize(0, 60));
        label_13->setFont(font1);
        label_13->setAlignment(Qt::AlignmentFlag::AlignCenter);
        layoutWidget5 = new QWidget(groupBox_7);
        layoutWidget5->setObjectName("layoutWidget5");
        layoutWidget5->setGeometry(QRect(190, 21, 301, 51));
        horizontalLayout_21 = new QHBoxLayout(layoutWidget5);
        horizontalLayout_21->setObjectName("horizontalLayout_21");
        horizontalLayout_21->setContentsMargins(0, 0, 0, 0);
        measurementSetupVoltageABtn = new QRadioButton(layoutWidget5);
        measurementSetupVoltageABtn->setObjectName("measurementSetupVoltageABtn");
        measurementSetupVoltageABtn->setMinimumSize(QSize(0, 30));
        measurementSetupVoltageABtn->setFont(font2);
        measurementSetupVoltageABtn->setChecked(true);

        horizontalLayout_21->addWidget(measurementSetupVoltageABtn);

        measurementSetupVoltageBBtn = new QRadioButton(layoutWidget5);
        measurementSetupVoltageBBtn->setObjectName("measurementSetupVoltageBBtn");
        measurementSetupVoltageBBtn->setMinimumSize(QSize(0, 30));
        measurementSetupVoltageBBtn->setFont(font2);

        horizontalLayout_21->addWidget(measurementSetupVoltageBBtn);

        measurementSetupVoltageCBtn = new QRadioButton(layoutWidget5);
        measurementSetupVoltageCBtn->setObjectName("measurementSetupVoltageCBtn");
        measurementSetupVoltageCBtn->setMinimumSize(QSize(0, 30));
        measurementSetupVoltageCBtn->setFont(font2);

        horizontalLayout_21->addWidget(measurementSetupVoltageCBtn);


        verticalLayout_2->addWidget(groupBox_7);

        quitSettingsBtn = new QPushButton(ExperimentSetupWidget);
        quitSettingsBtn->setObjectName("quitSettingsBtn");
        quitSettingsBtn->setGeometry(QRect(710, 810, 100, 40));
        quitSettingsBtn->setMinimumSize(QSize(100, 40));
        quitSettingsBtn->setFont(font2);
        saveSettingsBtn = new QPushButton(ExperimentSetupWidget);
        saveSettingsBtn->setObjectName("saveSettingsBtn");
        saveSettingsBtn->setGeometry(QRect(880, 810, 100, 40));
        saveSettingsBtn->setMinimumSize(QSize(100, 40));
        saveSettingsBtn->setFont(font2);

        retranslateUi(ExperimentSetupWidget);

        modeSetupAutoBoostComBox->setCurrentIndex(1);


        QMetaObject::connectSlotsByName(ExperimentSetupWidget);
    } // setupUi

    void retranslateUi(QWidget *ExperimentSetupWidget)
    {
        ExperimentSetupWidget->setWindowTitle(QCoreApplication::translate("ExperimentSetupWidget", "Form", nullptr));
        groupBox_2->setTitle(QString());
        label_6->setText(QCoreApplication::translate("ExperimentSetupWidget", "\345\217\202\346\225\260\350\256\276\347\275\256", nullptr));
        label_7->setText(QCoreApplication::translate("ExperimentSetupWidget", "\345\210\206\347\225\214\347\272\277", nullptr));
        groupBox->setTitle(QString());
        label_8->setText(QCoreApplication::translate("ExperimentSetupWidget", "\350\257\225\351\252\214\n"
"\350\256\276\347\275\256", nullptr));
        label->setText(QCoreApplication::translate("ExperimentSetupWidget", "\350\257\225\351\252\214\347\224\265\345\216\213", nullptr));
        testSetupTestVoltageLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_2->setText(QCoreApplication::translate("ExperimentSetupWidget", "\350\277\207\345\216\213\345\200\274Kv", nullptr));
        testSetupOvervoltageLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_3->setText(QCoreApplication::translate("ExperimentSetupWidget", "\350\257\225\351\252\214\350\256\241\346\227\266\350\256\276\347\275\256:\345\210\206/\347\247\222", nullptr));
        testSetupTimingMinutesLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_5->setText(QCoreApplication::translate("ExperimentSetupWidget", "\345\210\206", nullptr));
        testSetupTimingSecondLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_14->setText(QCoreApplication::translate("ExperimentSetupWidget", "\347\247\222", nullptr));
        groupBox_3->setTitle(QString());
        label_9->setText(QCoreApplication::translate("ExperimentSetupWidget", "\345\217\230\346\257\224\n"
"\350\256\276\347\275\256", nullptr));
        label_4->setText(QCoreApplication::translate("ExperimentSetupWidget", "\351\253\230\345\216\213\345\217\230\346\257\224", nullptr));
        ratioSetupHighVoltageLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_15->setText(QCoreApplication::translate("ExperimentSetupWidget", "\347\224\265\346\265\201\345\217\230\346\257\224", nullptr));
        ratioSetupCurrentLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_16->setText(QCoreApplication::translate("ExperimentSetupWidget", "\350\257\225\351\252\214\345\217\230\345\217\230\346\257\224:\344\275\216/\351\253\230\345\216\213", nullptr));
        ratioSetupTestLowPressureLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_17->setText(QString());
        ratioSetupTestHighPressureLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_18->setText(QString());
        groupBox_4->setTitle(QString());
        label_10->setText(QCoreApplication::translate("ExperimentSetupWidget", "\346\250\241\345\274\217\n"
"\350\256\276\347\275\256", nullptr));
        label_19->setText(QCoreApplication::translate("ExperimentSetupWidget", "\350\276\223\345\207\272\346\250\241\345\274\217", nullptr));
        modeSetupOutputComBox->setItemText(0, QCoreApplication::translate("ExperimentSetupWidget", "\344\270\211\347\233\270", nullptr));
        modeSetupOutputComBox->setItemText(1, QCoreApplication::translate("ExperimentSetupWidget", "\345\215\225\351\241\271", nullptr));

        label_20->setText(QCoreApplication::translate("ExperimentSetupWidget", "\350\207\252\345\212\250\345\215\207\345\216\213", nullptr));
        modeSetupAutoBoostComBox->setItemText(0, QCoreApplication::translate("ExperimentSetupWidget", "\345\274\200", nullptr));
        modeSetupAutoBoostComBox->setItemText(1, QCoreApplication::translate("ExperimentSetupWidget", "\345\205\263", nullptr));

        label_21->setText(QCoreApplication::translate("ExperimentSetupWidget", "\350\207\252\345\212\250\350\260\203\350\260\220\351\242\221\347\216\207\350\214\203\345\233\264HZ", nullptr));
        modeSetupTuneStartLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_22->setText(QCoreApplication::translate("ExperimentSetupWidget", "-", nullptr));
        modeSetupTuneEndLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        groupBox_5->setTitle(QString());
        label_11->setText(QCoreApplication::translate("ExperimentSetupWidget", "\346\225\264\345\256\232\n"
"\350\256\276\347\275\256", nullptr));
        label_23->setText(QCoreApplication::translate("ExperimentSetupWidget", "\350\276\223\345\205\245\347\224\265\346\265\201", nullptr));
        tuningSetupInputCurrentLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_24->setText(QCoreApplication::translate("ExperimentSetupWidget", "\350\276\223\345\207\272\347\224\265\346\265\201", nullptr));
        tuningSetupOutputCurrentLineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_25->setText(QCoreApplication::translate("ExperimentSetupWidget", "\346\216\222\351\243\216\345\217\243\346\270\251\345\272\246:I/II\302\260C", nullptr));
        tuningSetupTemperatureILineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_26->setText(QString());
        tuningSetupTemperatureIILineEdit->setText(QCoreApplication::translate("ExperimentSetupWidget", "0", nullptr));
        label_27->setText(QString());
        groupBox_6->setTitle(QString());
        label_12->setText(QCoreApplication::translate("ExperimentSetupWidget", "\346\227\266\351\227\264\n"
"\350\256\276\347\275\256", nullptr));
        label_28->setText(QCoreApplication::translate("ExperimentSetupWidget", "\345\271\264", nullptr));
        label_29->setText(QCoreApplication::translate("ExperimentSetupWidget", "\346\234\210", nullptr));
        label_30->setText(QCoreApplication::translate("ExperimentSetupWidget", "\346\227\245", nullptr));
        label_31->setText(QCoreApplication::translate("ExperimentSetupWidget", "\347\247\222", nullptr));
        label_32->setText(QCoreApplication::translate("ExperimentSetupWidget", "\345\210\206", nullptr));
        label_33->setText(QCoreApplication::translate("ExperimentSetupWidget", "\346\227\266", nullptr));
        groupBox_7->setTitle(QString());
        label_13->setText(QCoreApplication::translate("ExperimentSetupWidget", "\346\265\213\351\207\217\n"
"\350\256\276\347\275\256", nullptr));
        measurementSetupVoltageABtn->setText(QCoreApplication::translate("ExperimentSetupWidget", "\347\224\265\345\216\213A", nullptr));
        measurementSetupVoltageBBtn->setText(QCoreApplication::translate("ExperimentSetupWidget", "\347\224\265\345\216\213B", nullptr));
        measurementSetupVoltageCBtn->setText(QCoreApplication::translate("ExperimentSetupWidget", "\347\224\265\345\216\213C", nullptr));
        quitSettingsBtn->setText(QCoreApplication::translate("ExperimentSetupWidget", "\351\200\200\345\207\272\350\256\276\347\275\256", nullptr));
        saveSettingsBtn->setText(QCoreApplication::translate("ExperimentSetupWidget", "\344\277\235\345\255\230\350\256\276\347\275\256", nullptr));
    } // retranslateUi

};

namespace Ui {
    class ExperimentSetupWidget: public Ui_ExperimentSetupWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EXPERIMENTSETUPWIDGET_H
