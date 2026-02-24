/********************************************************************************
** Form generated from reading UI file 'SystemParamSettingsWidget.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_SYSTEMPARAMSETTINGSWIDGET_H
#define UI_SYSTEMPARAMSETTINGSWIDGET_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QHeaderView>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QTreeWidget>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_SystemParamSettingsWidget
{
public:
    QGroupBox *groupBox1;
    QLabel *label_6;
    QGroupBox *groupBox1_4;
    QLabel *label_21;
    QWidget *layoutWidget_4;
    QHBoxLayout *horizontalLayout_13;
    QHBoxLayout *horizontalLayout_14;
    QLabel *label_22;
    QLineEdit *networkSettingsIOIPLineEdit1;
    QLabel *label_23;
    QLineEdit *networkSettingsIOPortLineEdit1;
    QWidget *layoutWidget_5;
    QHBoxLayout *horizontalLayout_15;
    QLabel *label_24;
    QLineEdit *networkSettingsIOIPLineEdit2;
    QLabel *label_25;
    QLineEdit *networkSettingsIOPortLineEdit2;
    QWidget *layoutWidget_6;
    QHBoxLayout *horizontalLayout_16;
    QLabel *label_26;
    QLineEdit *networkSettingsIOIPLineEdit3;
    QLabel *label_27;
    QLineEdit *networkSettingsIOPortLineEdit3;
    QLabel *networkSettingsIOConnectStateLabel1;
    QLabel *networkSettingsIOConnectStateLabel2;
    QLabel *networkSettingsIOConnectStateLabel3;
    QGroupBox *groupBox1_3;
    QLabel *label_3;
    QWidget *layoutWidget_2;
    QHBoxLayout *horizontalLayout_5;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_17;
    QLineEdit *networkSettingsPowerMeterIPLineEdit;
    QLabel *label_18;
    QLineEdit *networkSettingsPowerMeterPortLineEdit;
    QLabel *networkSettingsPowerMeterConnectStateLabel;
    QGroupBox *groupBox1_2;
    QLabel *label_2;
    QWidget *layoutWidget;
    QHBoxLayout *horizontalLayout_3;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_15;
    QLineEdit *networkSettingsPartialDischargeIPLineEdit;
    QLabel *label_16;
    QLineEdit *networkSettingsPartialDischargePortLineEdit;
    QLabel *networkSettingsPartialDischargeListenStateLabel;
    QGroupBox *groupBox1_1;
    QLabel *label;
    QWidget *layoutWidget1;
    QHBoxLayout *horizontalLayout_2;
    QHBoxLayout *horizontalLayout;
    QLabel *label_7;
    QLineEdit *networkSettingsLocalIPLineEdit;
    QLabel *label_14;
    QLineEdit *networkSettingsLocalPortLineEdit;
    QLabel *networkSettingsLocalNewotkSetStateLabel;
    QGroupBox *groupBox1_5;
    QLabel *label_37;
    QWidget *layoutWidget_10;
    QHBoxLayout *horizontalLayout_26;
    QHBoxLayout *horizontalLayout_27;
    QLabel *label_38;
    QLineEdit *networkSettingsSevenInchRecorderIPLineEdit;
    QLabel *label_39;
    QLineEdit *networkSettingsSevenInchRecorderPortLineEdit;
    QLabel *networkSettingsSevenInchRecorderConnectStateLabel;
    QPushButton *quitSettingsBtn;
    QTreeWidget *treeWidget;
    QGroupBox *groupBox2;
    QLabel *label_9;
    QGroupBox *groupBox2_3;
    QLabel *label_12;
    QWidget *layoutWidget_7;
    QHBoxLayout *horizontalLayout_17;
    QHBoxLayout *horizontalLayout_18;
    QLabel *label_28;
    QLineEdit *webserverSettingsIPLineEdit;
    QLabel *label_29;
    QLineEdit *webserverSettingsPortLineEdit;
    QLabel *webserverSettingsConnectStateLabel;
    QGroupBox *groupBox2_4;
    QLabel *label_13;
    QWidget *layoutWidget_8;
    QHBoxLayout *horizontalLayout_20;
    QHBoxLayout *horizontalLayout_21;
    QLabel *label_32;
    QLineEdit *databasesSettingsIPLineEdit;
    QLabel *label_33;
    QLineEdit *databasesSettingsPortLineEdit;
    QWidget *layoutWidget2;
    QHBoxLayout *horizontalLayout_25;
    QHBoxLayout *horizontalLayout_22;
    QLabel *label_34;
    QLineEdit *databasesSettingsDbNameLineEdit;
    QHBoxLayout *horizontalLayout_23;
    QLabel *label_35;
    QLineEdit *databasesSettingsUserLineEdit;
    QHBoxLayout *horizontalLayout_24;
    QLabel *label_36;
    QLineEdit *databasesSettingsPasswordLineEdit;
    QLabel *databasesSettingsConnectStateLabel;
    QGroupBox *groupBox2_2;
    QLabel *label_11;
    QGroupBox *groupBox2_1;
    QLabel *label_10;
    QPushButton *saveSettingsBtn;
    QGroupBox *groupBox3;
    QLabel *label_8;
    QGroupBox *groupBox3_1;
    QLabel *label_4;
    QWidget *layoutWidget_3;
    QHBoxLayout *horizontalLayout_9;
    QHBoxLayout *horizontalLayout_7;
    QLabel *label_19;
    QComboBox *serialSettingsVariableFrequencyPowertPortComBox;
    QHBoxLayout *horizontalLayout_8;
    QSpacerItem *horizontalSpacer_4;
    QPushButton *serialSettingsVariableFrequencyPowertRefreshBtn;
    QSpacerItem *horizontalSpacer_6;
    QPushButton *serialSettingsVariableFrequencyPowertOpenBtn;
    QSpacerItem *horizontalSpacer_5;
    QLabel *serialSettingsVariableFrequencyPowertConnectStateLabel;
    QGroupBox *groupBox3_2;
    QLabel *label_5;
    QWidget *layoutWidget_9;
    QHBoxLayout *horizontalLayout_10;
    QHBoxLayout *horizontalLayout_11;
    QLabel *label_20;
    QComboBox *serialSettingsHighVoltageBoxPortComBox;
    QHBoxLayout *horizontalLayout_12;
    QSpacerItem *horizontalSpacer_7;
    QPushButton *serialSettingsHighVoltageBoxRefreshBtn;
    QSpacerItem *horizontalSpacer_8;
    QPushButton *serialSettingsHighVoltageBoxOpenBtn;
    QSpacerItem *horizontalSpacer_9;
    QLabel *serialSettingsHighVoltageBoxConnectStateLabel;

    void setupUi(QWidget *SystemParamSettingsWidget)
    {
        if (SystemParamSettingsWidget->objectName().isEmpty())
            SystemParamSettingsWidget->setObjectName("SystemParamSettingsWidget");
        SystemParamSettingsWidget->resize(1590, 900);
        groupBox1 = new QGroupBox(SystemParamSettingsWidget);
        groupBox1->setObjectName("groupBox1");
        groupBox1->setGeometry(QRect(30, 10, 771, 791));
        label_6 = new QLabel(groupBox1);
        label_6->setObjectName("label_6");
        label_6->setGeometry(QRect(350, 10, 81, 40));
        label_6->setMinimumSize(QSize(0, 40));
        QFont font;
        font.setPointSize(12);
        font.setBold(true);
        label_6->setFont(font);
        label_6->setAlignment(Qt::AlignmentFlag::AlignCenter);
        groupBox1_4 = new QGroupBox(groupBox1);
        groupBox1_4->setObjectName("groupBox1_4");
        groupBox1_4->setGeometry(QRect(30, 420, 721, 141));
        groupBox1_4->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_21 = new QLabel(groupBox1_4);
        label_21->setObjectName("label_21");
        label_21->setGeometry(QRect(10, 10, 100, 111));
        label_21->setMinimumSize(QSize(100, 40));
        QFont font1;
        font1.setPointSize(12);
        label_21->setFont(font1);
        layoutWidget_4 = new QWidget(groupBox1_4);
        layoutWidget_4->setObjectName("layoutWidget_4");
        layoutWidget_4->setGeometry(QRect(140, 10, 511, 34));
        horizontalLayout_13 = new QHBoxLayout(layoutWidget_4);
        horizontalLayout_13->setObjectName("horizontalLayout_13");
        horizontalLayout_13->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_14 = new QHBoxLayout();
        horizontalLayout_14->setObjectName("horizontalLayout_14");
        label_22 = new QLabel(layoutWidget_4);
        label_22->setObjectName("label_22");
        label_22->setMinimumSize(QSize(50, 30));
        QFont font2;
        font2.setPointSize(11);
        label_22->setFont(font2);

        horizontalLayout_14->addWidget(label_22);

        networkSettingsIOIPLineEdit1 = new QLineEdit(layoutWidget_4);
        networkSettingsIOIPLineEdit1->setObjectName("networkSettingsIOIPLineEdit1");
        networkSettingsIOIPLineEdit1->setMinimumSize(QSize(0, 30));

        horizontalLayout_14->addWidget(networkSettingsIOIPLineEdit1);

        label_23 = new QLabel(layoutWidget_4);
        label_23->setObjectName("label_23");
        label_23->setMinimumSize(QSize(50, 30));
        label_23->setFont(font2);
        label_23->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_14->addWidget(label_23);

        networkSettingsIOPortLineEdit1 = new QLineEdit(layoutWidget_4);
        networkSettingsIOPortLineEdit1->setObjectName("networkSettingsIOPortLineEdit1");
        networkSettingsIOPortLineEdit1->setMinimumSize(QSize(0, 30));

        horizontalLayout_14->addWidget(networkSettingsIOPortLineEdit1);


        horizontalLayout_13->addLayout(horizontalLayout_14);

        layoutWidget_5 = new QWidget(groupBox1_4);
        layoutWidget_5->setObjectName("layoutWidget_5");
        layoutWidget_5->setGeometry(QRect(140, 50, 511, 32));
        horizontalLayout_15 = new QHBoxLayout(layoutWidget_5);
        horizontalLayout_15->setObjectName("horizontalLayout_15");
        horizontalLayout_15->setContentsMargins(0, 0, 0, 0);
        label_24 = new QLabel(layoutWidget_5);
        label_24->setObjectName("label_24");
        label_24->setMinimumSize(QSize(50, 30));
        label_24->setFont(font2);

        horizontalLayout_15->addWidget(label_24);

        networkSettingsIOIPLineEdit2 = new QLineEdit(layoutWidget_5);
        networkSettingsIOIPLineEdit2->setObjectName("networkSettingsIOIPLineEdit2");
        networkSettingsIOIPLineEdit2->setMinimumSize(QSize(0, 30));

        horizontalLayout_15->addWidget(networkSettingsIOIPLineEdit2);

        label_25 = new QLabel(layoutWidget_5);
        label_25->setObjectName("label_25");
        label_25->setMinimumSize(QSize(50, 30));
        label_25->setFont(font2);
        label_25->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_15->addWidget(label_25);

        networkSettingsIOPortLineEdit2 = new QLineEdit(layoutWidget_5);
        networkSettingsIOPortLineEdit2->setObjectName("networkSettingsIOPortLineEdit2");
        networkSettingsIOPortLineEdit2->setMinimumSize(QSize(0, 30));

        horizontalLayout_15->addWidget(networkSettingsIOPortLineEdit2);

        layoutWidget_6 = new QWidget(groupBox1_4);
        layoutWidget_6->setObjectName("layoutWidget_6");
        layoutWidget_6->setGeometry(QRect(140, 90, 511, 32));
        horizontalLayout_16 = new QHBoxLayout(layoutWidget_6);
        horizontalLayout_16->setObjectName("horizontalLayout_16");
        horizontalLayout_16->setContentsMargins(0, 0, 0, 0);
        label_26 = new QLabel(layoutWidget_6);
        label_26->setObjectName("label_26");
        label_26->setMinimumSize(QSize(50, 30));
        label_26->setFont(font2);

        horizontalLayout_16->addWidget(label_26);

        networkSettingsIOIPLineEdit3 = new QLineEdit(layoutWidget_6);
        networkSettingsIOIPLineEdit3->setObjectName("networkSettingsIOIPLineEdit3");
        networkSettingsIOIPLineEdit3->setMinimumSize(QSize(0, 30));

        horizontalLayout_16->addWidget(networkSettingsIOIPLineEdit3);

        label_27 = new QLabel(layoutWidget_6);
        label_27->setObjectName("label_27");
        label_27->setMinimumSize(QSize(50, 30));
        label_27->setFont(font2);
        label_27->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_16->addWidget(label_27);

        networkSettingsIOPortLineEdit3 = new QLineEdit(layoutWidget_6);
        networkSettingsIOPortLineEdit3->setObjectName("networkSettingsIOPortLineEdit3");
        networkSettingsIOPortLineEdit3->setMinimumSize(QSize(0, 30));

        horizontalLayout_16->addWidget(networkSettingsIOPortLineEdit3);

        networkSettingsIOConnectStateLabel1 = new QLabel(groupBox1_4);
        networkSettingsIOConnectStateLabel1->setObjectName("networkSettingsIOConnectStateLabel1");
        networkSettingsIOConnectStateLabel1->setGeometry(QRect(660, 10, 30, 30));
        networkSettingsIOConnectStateLabel1->setMinimumSize(QSize(30, 30));
        networkSettingsIOConnectStateLabel2 = new QLabel(groupBox1_4);
        networkSettingsIOConnectStateLabel2->setObjectName("networkSettingsIOConnectStateLabel2");
        networkSettingsIOConnectStateLabel2->setGeometry(QRect(660, 50, 30, 30));
        networkSettingsIOConnectStateLabel2->setMinimumSize(QSize(30, 30));
        networkSettingsIOConnectStateLabel3 = new QLabel(groupBox1_4);
        networkSettingsIOConnectStateLabel3->setObjectName("networkSettingsIOConnectStateLabel3");
        networkSettingsIOConnectStateLabel3->setGeometry(QRect(660, 90, 30, 30));
        networkSettingsIOConnectStateLabel3->setMinimumSize(QSize(30, 30));
        groupBox1_3 = new QGroupBox(groupBox1);
        groupBox1_3->setObjectName("groupBox1_3");
        groupBox1_3->setGeometry(QRect(31, 330, 721, 71));
        groupBox1_3->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_3 = new QLabel(groupBox1_3);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 10, 100, 41));
        label_3->setMinimumSize(QSize(100, 40));
        label_3->setFont(font1);
        layoutWidget_2 = new QWidget(groupBox1_3);
        layoutWidget_2->setObjectName("layoutWidget_2");
        layoutWidget_2->setGeometry(QRect(140, 10, 511, 34));
        horizontalLayout_5 = new QHBoxLayout(layoutWidget_2);
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        horizontalLayout_5->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        label_17 = new QLabel(layoutWidget_2);
        label_17->setObjectName("label_17");
        label_17->setMinimumSize(QSize(50, 30));
        label_17->setFont(font2);

        horizontalLayout_6->addWidget(label_17);

        networkSettingsPowerMeterIPLineEdit = new QLineEdit(layoutWidget_2);
        networkSettingsPowerMeterIPLineEdit->setObjectName("networkSettingsPowerMeterIPLineEdit");
        networkSettingsPowerMeterIPLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_6->addWidget(networkSettingsPowerMeterIPLineEdit);

        label_18 = new QLabel(layoutWidget_2);
        label_18->setObjectName("label_18");
        label_18->setMinimumSize(QSize(50, 30));
        label_18->setFont(font2);
        label_18->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_6->addWidget(label_18);

        networkSettingsPowerMeterPortLineEdit = new QLineEdit(layoutWidget_2);
        networkSettingsPowerMeterPortLineEdit->setObjectName("networkSettingsPowerMeterPortLineEdit");
        networkSettingsPowerMeterPortLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_6->addWidget(networkSettingsPowerMeterPortLineEdit);


        horizontalLayout_5->addLayout(horizontalLayout_6);

        networkSettingsPowerMeterConnectStateLabel = new QLabel(groupBox1_3);
        networkSettingsPowerMeterConnectStateLabel->setObjectName("networkSettingsPowerMeterConnectStateLabel");
        networkSettingsPowerMeterConnectStateLabel->setGeometry(QRect(660, 10, 30, 30));
        networkSettingsPowerMeterConnectStateLabel->setMinimumSize(QSize(30, 30));
        groupBox1_2 = new QGroupBox(groupBox1);
        groupBox1_2->setObjectName("groupBox1_2");
        groupBox1_2->setGeometry(QRect(31, 150, 721, 79));
        groupBox1_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_2 = new QLabel(groupBox1_2);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 10, 100, 41));
        label_2->setMinimumSize(QSize(100, 40));
        label_2->setFont(font1);
        layoutWidget = new QWidget(groupBox1_2);
        layoutWidget->setObjectName("layoutWidget");
        layoutWidget->setGeometry(QRect(140, 20, 511, 34));
        horizontalLayout_3 = new QHBoxLayout(layoutWidget);
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        horizontalLayout_3->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        label_15 = new QLabel(layoutWidget);
        label_15->setObjectName("label_15");
        label_15->setMinimumSize(QSize(50, 30));
        label_15->setFont(font2);

        horizontalLayout_4->addWidget(label_15);

        networkSettingsPartialDischargeIPLineEdit = new QLineEdit(layoutWidget);
        networkSettingsPartialDischargeIPLineEdit->setObjectName("networkSettingsPartialDischargeIPLineEdit");
        networkSettingsPartialDischargeIPLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_4->addWidget(networkSettingsPartialDischargeIPLineEdit);

        label_16 = new QLabel(layoutWidget);
        label_16->setObjectName("label_16");
        label_16->setMinimumSize(QSize(50, 30));
        label_16->setFont(font2);
        label_16->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_4->addWidget(label_16);

        networkSettingsPartialDischargePortLineEdit = new QLineEdit(layoutWidget);
        networkSettingsPartialDischargePortLineEdit->setObjectName("networkSettingsPartialDischargePortLineEdit");
        networkSettingsPartialDischargePortLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_4->addWidget(networkSettingsPartialDischargePortLineEdit);


        horizontalLayout_3->addLayout(horizontalLayout_4);

        networkSettingsPartialDischargeListenStateLabel = new QLabel(groupBox1_2);
        networkSettingsPartialDischargeListenStateLabel->setObjectName("networkSettingsPartialDischargeListenStateLabel");
        networkSettingsPartialDischargeListenStateLabel->setGeometry(QRect(660, 20, 30, 30));
        networkSettingsPartialDischargeListenStateLabel->setMinimumSize(QSize(30, 30));
        groupBox1_1 = new QGroupBox(groupBox1);
        groupBox1_1->setObjectName("groupBox1_1");
        groupBox1_1->setGeometry(QRect(31, 60, 721, 79));
        groupBox1_1->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label = new QLabel(groupBox1_1);
        label->setObjectName("label");
        label->setGeometry(QRect(20, 10, 100, 41));
        label->setMinimumSize(QSize(100, 40));
        label->setFont(font1);
        layoutWidget1 = new QWidget(groupBox1_1);
        layoutWidget1->setObjectName("layoutWidget1");
        layoutWidget1->setGeometry(QRect(140, 20, 511, 34));
        horizontalLayout_2 = new QHBoxLayout(layoutWidget1);
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        horizontalLayout_2->setContentsMargins(0, 0, 0, 0);
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label_7 = new QLabel(layoutWidget1);
        label_7->setObjectName("label_7");
        label_7->setMinimumSize(QSize(50, 30));
        label_7->setFont(font2);

        horizontalLayout->addWidget(label_7);

        networkSettingsLocalIPLineEdit = new QLineEdit(layoutWidget1);
        networkSettingsLocalIPLineEdit->setObjectName("networkSettingsLocalIPLineEdit");
        networkSettingsLocalIPLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout->addWidget(networkSettingsLocalIPLineEdit);

        label_14 = new QLabel(layoutWidget1);
        label_14->setObjectName("label_14");
        label_14->setMinimumSize(QSize(50, 30));
        label_14->setFont(font2);
        label_14->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout->addWidget(label_14);

        networkSettingsLocalPortLineEdit = new QLineEdit(layoutWidget1);
        networkSettingsLocalPortLineEdit->setObjectName("networkSettingsLocalPortLineEdit");
        networkSettingsLocalPortLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout->addWidget(networkSettingsLocalPortLineEdit);


        horizontalLayout_2->addLayout(horizontalLayout);

        networkSettingsLocalNewotkSetStateLabel = new QLabel(groupBox1_1);
        networkSettingsLocalNewotkSetStateLabel->setObjectName("networkSettingsLocalNewotkSetStateLabel");
        networkSettingsLocalNewotkSetStateLabel->setGeometry(QRect(660, 20, 30, 30));
        networkSettingsLocalNewotkSetStateLabel->setMinimumSize(QSize(30, 30));
        groupBox1_5 = new QGroupBox(groupBox1);
        groupBox1_5->setObjectName("groupBox1_5");
        groupBox1_5->setGeometry(QRect(30, 240, 721, 79));
        groupBox1_5->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_37 = new QLabel(groupBox1_5);
        label_37->setObjectName("label_37");
        label_37->setGeometry(QRect(20, 10, 100, 41));
        label_37->setMinimumSize(QSize(100, 40));
        label_37->setFont(font1);
        layoutWidget_10 = new QWidget(groupBox1_5);
        layoutWidget_10->setObjectName("layoutWidget_10");
        layoutWidget_10->setGeometry(QRect(140, 20, 511, 34));
        horizontalLayout_26 = new QHBoxLayout(layoutWidget_10);
        horizontalLayout_26->setObjectName("horizontalLayout_26");
        horizontalLayout_26->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_27 = new QHBoxLayout();
        horizontalLayout_27->setObjectName("horizontalLayout_27");
        label_38 = new QLabel(layoutWidget_10);
        label_38->setObjectName("label_38");
        label_38->setMinimumSize(QSize(50, 30));
        label_38->setFont(font2);

        horizontalLayout_27->addWidget(label_38);

        networkSettingsSevenInchRecorderIPLineEdit = new QLineEdit(layoutWidget_10);
        networkSettingsSevenInchRecorderIPLineEdit->setObjectName("networkSettingsSevenInchRecorderIPLineEdit");
        networkSettingsSevenInchRecorderIPLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_27->addWidget(networkSettingsSevenInchRecorderIPLineEdit);

        label_39 = new QLabel(layoutWidget_10);
        label_39->setObjectName("label_39");
        label_39->setMinimumSize(QSize(50, 30));
        label_39->setFont(font2);
        label_39->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_27->addWidget(label_39);

        networkSettingsSevenInchRecorderPortLineEdit = new QLineEdit(layoutWidget_10);
        networkSettingsSevenInchRecorderPortLineEdit->setObjectName("networkSettingsSevenInchRecorderPortLineEdit");
        networkSettingsSevenInchRecorderPortLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_27->addWidget(networkSettingsSevenInchRecorderPortLineEdit);


        horizontalLayout_26->addLayout(horizontalLayout_27);

        networkSettingsSevenInchRecorderConnectStateLabel = new QLabel(groupBox1_5);
        networkSettingsSevenInchRecorderConnectStateLabel->setObjectName("networkSettingsSevenInchRecorderConnectStateLabel");
        networkSettingsSevenInchRecorderConnectStateLabel->setGeometry(QRect(660, 20, 30, 30));
        networkSettingsSevenInchRecorderConnectStateLabel->setMinimumSize(QSize(30, 30));
        quitSettingsBtn = new QPushButton(SystemParamSettingsWidget);
        quitSettingsBtn->setObjectName("quitSettingsBtn");
        quitSettingsBtn->setGeometry(QRect(730, 810, 100, 40));
        quitSettingsBtn->setMinimumSize(QSize(100, 40));
        quitSettingsBtn->setFont(font1);
        treeWidget = new QTreeWidget(SystemParamSettingsWidget);
        QTreeWidgetItem *__qtreewidgetitem = new QTreeWidgetItem();
        __qtreewidgetitem->setText(0, QString::fromUtf8("1"));
        treeWidget->setHeaderItem(__qtreewidgetitem);
        treeWidget->setObjectName("treeWidget");
        treeWidget->setGeometry(QRect(-160, 0, 171, 791));
        groupBox2 = new QGroupBox(SystemParamSettingsWidget);
        groupBox2->setObjectName("groupBox2");
        groupBox2->setGeometry(QRect(810, 270, 771, 531));
        label_9 = new QLabel(groupBox2);
        label_9->setObjectName("label_9");
        label_9->setGeometry(QRect(320, 10, 141, 40));
        label_9->setMinimumSize(QSize(0, 40));
        label_9->setFont(font);
        label_9->setAlignment(Qt::AlignmentFlag::AlignCenter);
        groupBox2_3 = new QGroupBox(groupBox2);
        groupBox2_3->setObjectName("groupBox2_3");
        groupBox2_3->setGeometry(QRect(30, 70, 721, 81));
        groupBox2_3->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_12 = new QLabel(groupBox2_3);
        label_12->setObjectName("label_12");
        label_12->setGeometry(QRect(20, 10, 100, 41));
        label_12->setMinimumSize(QSize(100, 40));
        label_12->setFont(font1);
        layoutWidget_7 = new QWidget(groupBox2_3);
        layoutWidget_7->setObjectName("layoutWidget_7");
        layoutWidget_7->setGeometry(QRect(130, 20, 511, 34));
        horizontalLayout_17 = new QHBoxLayout(layoutWidget_7);
        horizontalLayout_17->setObjectName("horizontalLayout_17");
        horizontalLayout_17->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_18 = new QHBoxLayout();
        horizontalLayout_18->setObjectName("horizontalLayout_18");
        label_28 = new QLabel(layoutWidget_7);
        label_28->setObjectName("label_28");
        label_28->setMinimumSize(QSize(50, 30));
        label_28->setFont(font2);

        horizontalLayout_18->addWidget(label_28);

        webserverSettingsIPLineEdit = new QLineEdit(layoutWidget_7);
        webserverSettingsIPLineEdit->setObjectName("webserverSettingsIPLineEdit");
        webserverSettingsIPLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_18->addWidget(webserverSettingsIPLineEdit);

        label_29 = new QLabel(layoutWidget_7);
        label_29->setObjectName("label_29");
        label_29->setMinimumSize(QSize(50, 30));
        label_29->setFont(font2);
        label_29->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_18->addWidget(label_29);

        webserverSettingsPortLineEdit = new QLineEdit(layoutWidget_7);
        webserverSettingsPortLineEdit->setObjectName("webserverSettingsPortLineEdit");
        webserverSettingsPortLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_18->addWidget(webserverSettingsPortLineEdit);


        horizontalLayout_17->addLayout(horizontalLayout_18);

        webserverSettingsConnectStateLabel = new QLabel(groupBox2_3);
        webserverSettingsConnectStateLabel->setObjectName("webserverSettingsConnectStateLabel");
        webserverSettingsConnectStateLabel->setGeometry(QRect(650, 20, 30, 30));
        webserverSettingsConnectStateLabel->setMinimumSize(QSize(30, 30));
        groupBox2_4 = new QGroupBox(groupBox2);
        groupBox2_4->setObjectName("groupBox2_4");
        groupBox2_4->setGeometry(QRect(30, 170, 721, 151));
        groupBox2_4->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_13 = new QLabel(groupBox2_4);
        label_13->setObjectName("label_13");
        label_13->setGeometry(QRect(10, 20, 100, 41));
        label_13->setMinimumSize(QSize(100, 40));
        label_13->setFont(font1);
        layoutWidget_8 = new QWidget(groupBox2_4);
        layoutWidget_8->setObjectName("layoutWidget_8");
        layoutWidget_8->setGeometry(QRect(130, 20, 511, 34));
        horizontalLayout_20 = new QHBoxLayout(layoutWidget_8);
        horizontalLayout_20->setObjectName("horizontalLayout_20");
        horizontalLayout_20->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_21 = new QHBoxLayout();
        horizontalLayout_21->setObjectName("horizontalLayout_21");
        label_32 = new QLabel(layoutWidget_8);
        label_32->setObjectName("label_32");
        label_32->setMinimumSize(QSize(50, 30));
        label_32->setFont(font2);

        horizontalLayout_21->addWidget(label_32);

        databasesSettingsIPLineEdit = new QLineEdit(layoutWidget_8);
        databasesSettingsIPLineEdit->setObjectName("databasesSettingsIPLineEdit");
        databasesSettingsIPLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_21->addWidget(databasesSettingsIPLineEdit);

        label_33 = new QLabel(layoutWidget_8);
        label_33->setObjectName("label_33");
        label_33->setMinimumSize(QSize(50, 30));
        label_33->setFont(font2);
        label_33->setAlignment(Qt::AlignmentFlag::AlignRight|Qt::AlignmentFlag::AlignTrailing|Qt::AlignmentFlag::AlignVCenter);

        horizontalLayout_21->addWidget(label_33);

        databasesSettingsPortLineEdit = new QLineEdit(layoutWidget_8);
        databasesSettingsPortLineEdit->setObjectName("databasesSettingsPortLineEdit");
        databasesSettingsPortLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_21->addWidget(databasesSettingsPortLineEdit);


        horizontalLayout_20->addLayout(horizontalLayout_21);

        layoutWidget2 = new QWidget(groupBox2_4);
        layoutWidget2->setObjectName("layoutWidget2");
        layoutWidget2->setGeometry(QRect(130, 70, 511, 34));
        horizontalLayout_25 = new QHBoxLayout(layoutWidget2);
        horizontalLayout_25->setObjectName("horizontalLayout_25");
        horizontalLayout_25->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_22 = new QHBoxLayout();
        horizontalLayout_22->setObjectName("horizontalLayout_22");
        label_34 = new QLabel(layoutWidget2);
        label_34->setObjectName("label_34");
        label_34->setMinimumSize(QSize(60, 30));
        label_34->setFont(font2);

        horizontalLayout_22->addWidget(label_34);

        databasesSettingsDbNameLineEdit = new QLineEdit(layoutWidget2);
        databasesSettingsDbNameLineEdit->setObjectName("databasesSettingsDbNameLineEdit");
        databasesSettingsDbNameLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_22->addWidget(databasesSettingsDbNameLineEdit);


        horizontalLayout_25->addLayout(horizontalLayout_22);

        horizontalLayout_23 = new QHBoxLayout();
        horizontalLayout_23->setObjectName("horizontalLayout_23");
        label_35 = new QLabel(layoutWidget2);
        label_35->setObjectName("label_35");
        label_35->setMinimumSize(QSize(50, 30));
        label_35->setFont(font2);

        horizontalLayout_23->addWidget(label_35);

        databasesSettingsUserLineEdit = new QLineEdit(layoutWidget2);
        databasesSettingsUserLineEdit->setObjectName("databasesSettingsUserLineEdit");
        databasesSettingsUserLineEdit->setMinimumSize(QSize(0, 30));

        horizontalLayout_23->addWidget(databasesSettingsUserLineEdit);


        horizontalLayout_25->addLayout(horizontalLayout_23);

        horizontalLayout_24 = new QHBoxLayout();
        horizontalLayout_24->setObjectName("horizontalLayout_24");
        label_36 = new QLabel(layoutWidget2);
        label_36->setObjectName("label_36");
        label_36->setMinimumSize(QSize(40, 30));
        label_36->setFont(font2);

        horizontalLayout_24->addWidget(label_36);

        databasesSettingsPasswordLineEdit = new QLineEdit(layoutWidget2);
        databasesSettingsPasswordLineEdit->setObjectName("databasesSettingsPasswordLineEdit");
        databasesSettingsPasswordLineEdit->setMinimumSize(QSize(0, 30));
        databasesSettingsPasswordLineEdit->setEchoMode(QLineEdit::EchoMode::Password);

        horizontalLayout_24->addWidget(databasesSettingsPasswordLineEdit);


        horizontalLayout_25->addLayout(horizontalLayout_24);

        databasesSettingsConnectStateLabel = new QLabel(groupBox2_4);
        databasesSettingsConnectStateLabel->setObjectName("databasesSettingsConnectStateLabel");
        databasesSettingsConnectStateLabel->setGeometry(QRect(650, 20, 30, 30));
        databasesSettingsConnectStateLabel->setMinimumSize(QSize(30, 30));
        groupBox2_2 = new QGroupBox(groupBox2);
        groupBox2_2->setObjectName("groupBox2_2");
        groupBox2_2->setGeometry(QRect(30, 430, 721, 81));
        groupBox2_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_11 = new QLabel(groupBox2_2);
        label_11->setObjectName("label_11");
        label_11->setGeometry(QRect(20, 10, 100, 41));
        label_11->setMinimumSize(QSize(100, 40));
        label_11->setFont(font1);
        groupBox2_1 = new QGroupBox(groupBox2);
        groupBox2_1->setObjectName("groupBox2_1");
        groupBox2_1->setGeometry(QRect(30, 330, 721, 81));
        groupBox2_1->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_10 = new QLabel(groupBox2_1);
        label_10->setObjectName("label_10");
        label_10->setGeometry(QRect(10, 20, 100, 41));
        label_10->setMinimumSize(QSize(100, 40));
        label_10->setFont(font1);
        saveSettingsBtn = new QPushButton(SystemParamSettingsWidget);
        saveSettingsBtn->setObjectName("saveSettingsBtn");
        saveSettingsBtn->setGeometry(QRect(850, 810, 100, 40));
        saveSettingsBtn->setMinimumSize(QSize(100, 40));
        saveSettingsBtn->setFont(font1);
        groupBox3 = new QGroupBox(SystemParamSettingsWidget);
        groupBox3->setObjectName("groupBox3");
        groupBox3->setGeometry(QRect(810, 10, 771, 251));
        label_8 = new QLabel(groupBox3);
        label_8->setObjectName("label_8");
        label_8->setGeometry(QRect(320, 20, 141, 40));
        label_8->setMinimumSize(QSize(0, 40));
        label_8->setFont(font);
        label_8->setAlignment(Qt::AlignmentFlag::AlignCenter);
        groupBox3_1 = new QGroupBox(groupBox3);
        groupBox3_1->setObjectName("groupBox3_1");
        groupBox3_1->setGeometry(QRect(30, 70, 721, 81));
        groupBox3_1->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_4 = new QLabel(groupBox3_1);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(10, 20, 100, 41));
        label_4->setMinimumSize(QSize(100, 40));
        label_4->setFont(font1);
        layoutWidget_3 = new QWidget(groupBox3_1);
        layoutWidget_3->setObjectName("layoutWidget_3");
        layoutWidget_3->setGeometry(QRect(140, 20, 511, 34));
        horizontalLayout_9 = new QHBoxLayout(layoutWidget_3);
        horizontalLayout_9->setObjectName("horizontalLayout_9");
        horizontalLayout_9->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        label_19 = new QLabel(layoutWidget_3);
        label_19->setObjectName("label_19");
        label_19->setMinimumSize(QSize(30, 30));
        label_19->setFont(font2);

        horizontalLayout_7->addWidget(label_19);

        serialSettingsVariableFrequencyPowertPortComBox = new QComboBox(layoutWidget_3);
        serialSettingsVariableFrequencyPowertPortComBox->setObjectName("serialSettingsVariableFrequencyPowertPortComBox");
        serialSettingsVariableFrequencyPowertPortComBox->setMinimumSize(QSize(100, 30));

        horizontalLayout_7->addWidget(serialSettingsVariableFrequencyPowertPortComBox);


        horizontalLayout_9->addLayout(horizontalLayout_7);

        horizontalLayout_8 = new QHBoxLayout();
        horizontalLayout_8->setObjectName("horizontalLayout_8");
        horizontalSpacer_4 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_4);

        serialSettingsVariableFrequencyPowertRefreshBtn = new QPushButton(layoutWidget_3);
        serialSettingsVariableFrequencyPowertRefreshBtn->setObjectName("serialSettingsVariableFrequencyPowertRefreshBtn");
        serialSettingsVariableFrequencyPowertRefreshBtn->setMinimumSize(QSize(80, 30));

        horizontalLayout_8->addWidget(serialSettingsVariableFrequencyPowertRefreshBtn);

        horizontalSpacer_6 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_6);

        serialSettingsVariableFrequencyPowertOpenBtn = new QPushButton(layoutWidget_3);
        serialSettingsVariableFrequencyPowertOpenBtn->setObjectName("serialSettingsVariableFrequencyPowertOpenBtn");
        serialSettingsVariableFrequencyPowertOpenBtn->setMinimumSize(QSize(80, 30));

        horizontalLayout_8->addWidget(serialSettingsVariableFrequencyPowertOpenBtn);

        horizontalSpacer_5 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_8->addItem(horizontalSpacer_5);


        horizontalLayout_9->addLayout(horizontalLayout_8);

        serialSettingsVariableFrequencyPowertConnectStateLabel = new QLabel(groupBox3_1);
        serialSettingsVariableFrequencyPowertConnectStateLabel->setObjectName("serialSettingsVariableFrequencyPowertConnectStateLabel");
        serialSettingsVariableFrequencyPowertConnectStateLabel->setGeometry(QRect(660, 20, 30, 30));
        serialSettingsVariableFrequencyPowertConnectStateLabel->setMinimumSize(QSize(30, 30));
        groupBox3_2 = new QGroupBox(groupBox3);
        groupBox3_2->setObjectName("groupBox3_2");
        groupBox3_2->setGeometry(QRect(30, 160, 721, 81));
        groupBox3_2->setAlignment(Qt::AlignmentFlag::AlignCenter);
        label_5 = new QLabel(groupBox3_2);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(20, 10, 100, 41));
        label_5->setMinimumSize(QSize(100, 40));
        label_5->setFont(font1);
        layoutWidget_9 = new QWidget(groupBox3_2);
        layoutWidget_9->setObjectName("layoutWidget_9");
        layoutWidget_9->setGeometry(QRect(140, 20, 511, 34));
        horizontalLayout_10 = new QHBoxLayout(layoutWidget_9);
        horizontalLayout_10->setObjectName("horizontalLayout_10");
        horizontalLayout_10->setContentsMargins(0, 0, 0, 0);
        horizontalLayout_11 = new QHBoxLayout();
        horizontalLayout_11->setObjectName("horizontalLayout_11");
        label_20 = new QLabel(layoutWidget_9);
        label_20->setObjectName("label_20");
        label_20->setMinimumSize(QSize(30, 30));
        label_20->setFont(font2);

        horizontalLayout_11->addWidget(label_20);

        serialSettingsHighVoltageBoxPortComBox = new QComboBox(layoutWidget_9);
        serialSettingsHighVoltageBoxPortComBox->setObjectName("serialSettingsHighVoltageBoxPortComBox");
        serialSettingsHighVoltageBoxPortComBox->setMinimumSize(QSize(100, 30));

        horizontalLayout_11->addWidget(serialSettingsHighVoltageBoxPortComBox);


        horizontalLayout_10->addLayout(horizontalLayout_11);

        horizontalLayout_12 = new QHBoxLayout();
        horizontalLayout_12->setObjectName("horizontalLayout_12");
        horizontalSpacer_7 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_7);

        serialSettingsHighVoltageBoxRefreshBtn = new QPushButton(layoutWidget_9);
        serialSettingsHighVoltageBoxRefreshBtn->setObjectName("serialSettingsHighVoltageBoxRefreshBtn");
        serialSettingsHighVoltageBoxRefreshBtn->setMinimumSize(QSize(80, 30));

        horizontalLayout_12->addWidget(serialSettingsHighVoltageBoxRefreshBtn);

        horizontalSpacer_8 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_8);

        serialSettingsHighVoltageBoxOpenBtn = new QPushButton(layoutWidget_9);
        serialSettingsHighVoltageBoxOpenBtn->setObjectName("serialSettingsHighVoltageBoxOpenBtn");
        serialSettingsHighVoltageBoxOpenBtn->setMinimumSize(QSize(80, 30));

        horizontalLayout_12->addWidget(serialSettingsHighVoltageBoxOpenBtn);

        horizontalSpacer_9 = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayout_12->addItem(horizontalSpacer_9);


        horizontalLayout_10->addLayout(horizontalLayout_12);

        serialSettingsHighVoltageBoxConnectStateLabel = new QLabel(groupBox3_2);
        serialSettingsHighVoltageBoxConnectStateLabel->setObjectName("serialSettingsHighVoltageBoxConnectStateLabel");
        serialSettingsHighVoltageBoxConnectStateLabel->setGeometry(QRect(660, 20, 30, 30));
        serialSettingsHighVoltageBoxConnectStateLabel->setMinimumSize(QSize(30, 30));

        retranslateUi(SystemParamSettingsWidget);

        QMetaObject::connectSlotsByName(SystemParamSettingsWidget);
    } // setupUi

    void retranslateUi(QWidget *SystemParamSettingsWidget)
    {
        SystemParamSettingsWidget->setWindowTitle(QCoreApplication::translate("SystemParamSettingsWidget", "Form", nullptr));
        groupBox1->setTitle(QString());
        label_6->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\275\221\347\273\234\350\256\276\347\275\256", nullptr));
        groupBox1_4->setTitle(QString());
        label_21->setText(QCoreApplication::translate("SystemParamSettingsWidget", "IO(\350\211\276\350\216\253\350\256\257)\n"
"\347\275\221\347\273\234\346\216\245\345\217\243\350\256\276\347\275\256", nullptr));
        label_22->setText(QCoreApplication::translate("SystemParamSettingsWidget", "IP\345\234\260\345\235\200", nullptr));
        label_23->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\253\257\345\217\243\345\217\267", nullptr));
        label_24->setText(QCoreApplication::translate("SystemParamSettingsWidget", "IP\345\234\260\345\235\200", nullptr));
        label_25->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\253\257\345\217\243\345\217\267", nullptr));
        label_26->setText(QCoreApplication::translate("SystemParamSettingsWidget", "IP\345\234\260\345\235\200", nullptr));
        label_27->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\253\257\345\217\243\345\217\267", nullptr));
        networkSettingsIOConnectStateLabel1->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
        networkSettingsIOConnectStateLabel2->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
        networkSettingsIOConnectStateLabel3->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
        groupBox1_3->setTitle(QString());
        label_3->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\345\212\237\347\216\207\350\256\241\n"
"\347\275\221\347\273\234\346\216\245\345\217\243\350\256\276\347\275\256", nullptr));
        label_17->setText(QCoreApplication::translate("SystemParamSettingsWidget", "IP\345\234\260\345\235\200", nullptr));
        label_18->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\253\257\345\217\243\345\217\267", nullptr));
        networkSettingsPowerMeterConnectStateLabel->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
        groupBox1_2->setTitle(QString());
        label_2->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\345\261\200\346\224\276\344\273\252\n"
"\347\275\221\347\273\234\346\216\245\345\217\243\350\256\276\347\275\256", nullptr));
        label_15->setText(QCoreApplication::translate("SystemParamSettingsWidget", "IP\345\234\260\345\235\200", nullptr));
        label_16->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\253\257\345\217\243\345\217\267", nullptr));
        networkSettingsPartialDischargeListenStateLabel->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
        groupBox1_1->setTitle(QString());
        label->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\346\234\254\346\234\272\n"
"\347\275\221\347\273\234\346\216\245\345\217\243\350\256\276\347\275\256", nullptr));
        label_7->setText(QCoreApplication::translate("SystemParamSettingsWidget", "IP\345\234\260\345\235\200", nullptr));
        label_14->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\253\257\345\217\243\345\217\267", nullptr));
        networkSettingsLocalNewotkSetStateLabel->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
        groupBox1_5->setTitle(QString());
        label_37->setText(QCoreApplication::translate("SystemParamSettingsWidget", "7\345\257\270\350\256\260\345\275\225\344\273\252\n"
"\347\275\221\347\273\234\346\216\245\345\217\243\350\256\276\347\275\256", nullptr));
        label_38->setText(QCoreApplication::translate("SystemParamSettingsWidget", "IP\345\234\260\345\235\200", nullptr));
        label_39->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\253\257\345\217\243\345\217\267", nullptr));
        networkSettingsSevenInchRecorderConnectStateLabel->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
        quitSettingsBtn->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\351\200\200\345\207\272\350\256\276\347\275\256", nullptr));
        groupBox2->setTitle(QString());
        label_9->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\345\205\266\345\256\203\350\256\276\347\275\256", nullptr));
        groupBox2_3->setTitle(QString());
        label_12->setText(QCoreApplication::translate("SystemParamSettingsWidget", "webserver\n"
"\350\256\276\347\275\256", nullptr));
        label_28->setText(QCoreApplication::translate("SystemParamSettingsWidget", "IP\345\234\260\345\235\200", nullptr));
        label_29->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\253\257\345\217\243\345\217\267", nullptr));
        webserverSettingsConnectStateLabel->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
        groupBox2_4->setTitle(QString());
        label_13->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\346\225\260\346\215\256\345\272\223\346\234\215\345\212\241\345\231\250\n"
"\350\256\276\347\275\256", nullptr));
        label_32->setText(QCoreApplication::translate("SystemParamSettingsWidget", "IP\345\234\260\345\235\200", nullptr));
        label_33->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\253\257\345\217\243\345\217\267", nullptr));
        label_34->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\346\225\260\346\215\256\345\272\223\345\220\215", nullptr));
        label_35->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\347\224\250\346\210\267\345\220\215", nullptr));
        label_36->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\345\257\206\347\240\201", nullptr));
        databasesSettingsConnectStateLabel->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
        groupBox2_2->setTitle(QString());
        label_11->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\346\227\266\351\227\264\n"
"\350\256\276\347\275\256", nullptr));
        groupBox2_1->setTitle(QString());
        label_10->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\350\257\255\350\250\200\n"
"\350\256\276\347\275\256", nullptr));
        saveSettingsBtn->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\344\277\235\345\255\230\350\256\276\347\275\256", nullptr));
        groupBox3->setTitle(QString());
        label_8->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\345\244\226\346\216\245\346\216\245\345\217\243\350\256\276\347\275\256", nullptr));
        groupBox3_1->setTitle(QString());
        label_4->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\345\217\230\351\242\221\347\224\265\345\216\213\346\237\234\n"
"\344\270\262\345\217\243\350\256\276\347\275\256", nullptr));
        label_19->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\344\270\262\345\217\243", nullptr));
        serialSettingsVariableFrequencyPowertRefreshBtn->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\345\210\267\346\226\260", nullptr));
        serialSettingsVariableFrequencyPowertOpenBtn->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\346\211\223\345\274\200", nullptr));
        serialSettingsVariableFrequencyPowertConnectStateLabel->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
        groupBox3_2->setTitle(QString());
        label_5->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\351\253\230\345\216\213\347\233\222\n"
"\344\270\262\345\217\243\350\256\276\347\275\256", nullptr));
        label_20->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\344\270\262\345\217\243", nullptr));
        serialSettingsHighVoltageBoxRefreshBtn->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\345\210\267\346\226\260", nullptr));
        serialSettingsHighVoltageBoxOpenBtn->setText(QCoreApplication::translate("SystemParamSettingsWidget", "\346\211\223\345\274\200", nullptr));
        serialSettingsHighVoltageBoxConnectStateLabel->setText(QCoreApplication::translate("SystemParamSettingsWidget", "icon", nullptr));
    } // retranslateUi

};

namespace Ui {
    class SystemParamSettingsWidget: public Ui_SystemParamSettingsWidget {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_SYSTEMPARAMSETTINGSWIDGET_H
