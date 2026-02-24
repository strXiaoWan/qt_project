#include "CapacitorCompensationSetupWidget.h"
#include "ui_CapacitorCompensationSetupWidget.h"
#include"utils/CommonUtils.h"
#include<QModbusTcpClient>
CapacitorCompensationSetupWidget::CapacitorCompensationSetupWidget(QWidget *parent)
    : QWidget(parent)
    , ui(new Ui::CapacitorCompensationSetupWidget)
{
    ui->setupUi(this);
    this->setWindowFlags(Qt::CustomizeWindowHint|Qt::FramelessWindowHint);
    this->hide();
    this->ui->tabWidget->removeTab(0);

    // 创建QButtonGroup并设置互斥
    QButtonGroup *checkBoxGroup = new QButtonGroup(this);
    checkBoxGroup->setExclusive(true); // 设置互斥

    // 将QCheckBox添加到QButtonGroup中
    checkBoxGroup->addButton(ui->checkBox_12);
    checkBoxGroup->addButton(ui->checkBox_13);
    checkBoxGroup->addButton(ui->checkBox_14);

    initStytle();
    init();
}

CapacitorCompensationSetupWidget::~CapacitorCompensationSetupWidget()
{
    delete ui;
}




void CapacitorCompensationSetupWidget::initStytle()
{
    /**
     * *border: 2px solid black;   边框粗细、颜色
    */
    QString groupBoxStytle1 = ".QGroupBox {        /* 注意开头的【点号】，防止嵌入到里面的组件样式也跟着变化 */"
                              "    border: 2px solid black;" //设置边框粗细和颜色
                              "}";

    QString groupBoxStytle2 = ".QGroupBox {        /* 注意开头的【点号】，防止嵌入到里面的组件样式也跟着变化 */"
                              "    border: 2px solid gray;" //设置边框粗细和颜色
                              "    border-radius: 5px;"         // 设置边框圆角
                              "}";

    QString groupBoxStytle3 = ".QGroupBox {        /* 注意开头的【点号】，防止嵌入到里面的组件样式也跟着变化 */"
                              "    border: 1px solid black;" //设置边框粗细和颜色
                              "    border-radius: 5px;"         // 设置边框圆角
                              "}";

    QString groupBoxStytle4 = ".QGroupBox { "
                              "   border: 2px solid rgba(0, 0, 0, 0);"  // 完全透明
                              "   background-color:  #E6F3FF;" // 更柔和的浅蓝色
                              "}";

    QString groupBoxStytle5 = ".QGroupBox { "
                              "    border: 1px solid gray;" //设置边框粗细和颜色
                              "   background-color:  #E6F3FF;" // 更柔和的浅蓝色
                              "}";

    ui->groupBox1->setStyleSheet(groupBoxStytle2);

    //10KV
    ui->groupBox2->setStyleSheet(groupBoxStytle4);
    ui->groupBox2_2->setStyleSheet(groupBoxStytle4);
    ui->groupBox2_3->setStyleSheet(groupBoxStytle4);
    ui->groupBox2_4->setStyleSheet(groupBoxStytle4);
    ui->groupBox2_5->setStyleSheet(groupBoxStytle4);
    ui->groupBox2_6->setStyleSheet(groupBoxStytle4);

    ui->groupBox3->setStyleSheet(groupBoxStytle4);
    ui->groupBox3_2->setStyleSheet(groupBoxStytle4);
    ui->groupBox3_3->setStyleSheet(groupBoxStytle4);
    ui->groupBox3_4->setStyleSheet(groupBoxStytle4);
    ui->groupBox3_5->setStyleSheet(groupBoxStytle4);
    ui->groupBox3_6->setStyleSheet(groupBoxStytle4);

    ui->groupBox4->setStyleSheet(groupBoxStytle4);
    ui->groupBox4_2->setStyleSheet(groupBoxStytle4);
    ui->groupBox4_3->setStyleSheet(groupBoxStytle4);
    ui->groupBox4_4->setStyleSheet(groupBoxStytle4);
    ui->groupBox4_5->setStyleSheet(groupBoxStytle4);
    ui->groupBox4_6->setStyleSheet(groupBoxStytle4);



    QString btnStytleBlue =  QString("QPushButton {"
                            "    background-color: #2196F3;"      // 蓝色背景
                            "    color: white;"                   // 白色字体
                            "    font-size: 14px;"                // 字体大小
                            "    font-weight: bold;"              // 字体加粗
                            "    border: none;"                   // 无边框
                            "    border-radius: 6px;"             // 圆角
                            "    padding: 10px 20px;"             // 内边距
                            "}"
                            "QPushButton:hover {"                 // 鼠标悬停效果
                            "    background-color: #1976D2;"      // 悬停时稍深的蓝色
                            "}"
                            "QPushButton:pressed {"               // 按下效果
                            "    background-color: #0D47A1;"      // 按下时更深的蓝色
                            "    padding: 11px 19px 9px 21px;"    // 微调内边距模拟按下效果
                            "}"
                            "QPushButton:disabled {"              // 禁用状态
                            "    background-color: #BBDEFB;"      // 浅蓝色
                            "    color: #757575;"                 // 灰色字体
                            "}");

    QString btnStyleWhite = QString(
        "QPushButton {"
        "    background-color: white;"             // 白色背景
        "    color: #333333;"                      // 深灰色字体（保证对比度）
        "    font-size: 14px;"
        "    font-weight: bold;"
        "    border: 2px solid #E0E0E0;"           // 添加浅灰色边框，定义按钮边界
        "    border-radius: 6px;"
        "    padding: 10px 20px;"
        "}"
        "QPushButton:hover {"
        "    background-color: #F5F5F5;"           // 悬停时浅灰色背景
        "    border-color: #2196F3;"               // 悬停时边框变蓝色
        "}"
        "QPushButton:pressed {"
        "    background-color: #EEEEEE;"           // 按下时稍深的灰色
        "    border-color: #1976D2;"
        "    padding: 11px 19px 9px 21px;"
        "}"
        "QPushButton:disabled {"
        "    background-color: #F9F9F9;"           // 禁用状态更浅的灰色
        "    color: #AAAAAA;"                      // 禁用状态字体色
        "    border-color: #EEEEEE;"
        "}"
        );

    QString btnStyleGreen =  QString(
        "QPushButton {"
        "    background-color: #4CAF50;"       // 绿色背景
        "    color: white;"                    // 白色字体
        "    font-size: 14px;"                 // 字体大小
        "    font-weight: bold;"               // 字体加粗
        "    border: none;"                    // 无边框
        "    border-radius: 6px;"              // 圆角
        "    padding: 10px 20px;"              // 内边距
        "}"
        "QPushButton:hover {"                  // 鼠标悬停效果
        "    background-color: #388E3C;"       // 悬停时稍深的绿色
        "}"
        "QPushButton:pressed {"                // 按下效果
        "    background-color: #1B5E20;"       // 按下时更深的绿色
        "    padding: 11px 19px 9px 21px;"     // 微调内边距模拟按下效果
        "}"
        "QPushButton:disabled {"               // 禁用状态
        "    background-color: #C8E6C9;"       // 浅绿色
        "    color: #757575;"                  // 灰色字体
        "}"
        );

    QString btnStyleRed = QString(
        "QPushButton {"
        "    background-color: #F44336;"       // 红色背景
        "    color: white;"                    // 白色字体
        "    font-size: 14px;"                 // 字体大小
        "    font-weight: bold;"               // 字体加粗
        "    border: none;"                    // 无边框
        "    border-radius: 6px;"              // 圆角
        "    padding: 10px 20px;"              // 内边距
        "}"
        "QPushButton:hover {"                  // 鼠标悬停效果
        "    background-color: #D32F2F;"       // 悬停时稍深的红色
        "}"
        "QPushButton:pressed {"                // 按下效果
        "    background-color: #B71C1C;"       // 按下时更深的红色
        "    padding: 11px 19px 9px 21px;"     // 微调内边距模拟按下效果
        "}"
        "QPushButton:disabled {"               // 禁用状态
        "    background-color: #FFCDD2;"       // 浅红色
        "    color: #757575;"                  // 灰色字体
        "}"
    );

    ui->connectBtn->setStyleSheet(btnStyleWhite);

    //隐藏滑块
    QString textBrowserStytle = "QTextBrowser { border: none; } QScrollBar { width: 0px; height: 0px; }";


    QString labelStyle1 = QString(
        "QLabel {"
        "   background-color: white;"
        "   border-radius: 8px;" //宽度/2 = 20，这样才是圆形
        "   border: 2px solid black;"
        //"   padding: 0px;" // 内边距
        //"   margin: 0px;" // 外边距
        "}"
    );
    QString labelStyle2 = QString(
        "QLabel {"
        "   background-color: gray;"
       // "   border-radius: 8px;" //宽度/2 = 20，这样才是圆形
        //"   border: 2px solid black;"
        //"   padding: 0px;" // 内边距
        //"   margin: 0px;" // 外边距
        "}"
    );

    QString labelStyle3 = QString(
        "QLabel {"
            "   background-color: white;"
            "   border-radius: 20px;" //宽度/2 = 20，这样才是圆形
            "   border: 2px solid black;"
            //"   padding: 0px;" // 内边距
            //"   margin: 0px;" // 外边距
        "}"
    );

    //10KV
    ui->wireCrimpLabel->clear();
    ui->wireCrimpLabel_2->clear();

    ui->wireCrimpLabel->setStyleSheet(labelStyle1);
    ui->wireCrimpLabel_2->setStyleSheet(labelStyle1);

    ui->wireLabel->setStyleSheet(labelStyle2);
    ui->wireLabel_4->setStyleSheet(labelStyle2);


    ui->capacitanceLabel1->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_2->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_4->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_5->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_6->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_7->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_8->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_9->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_10->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_11->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_12->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_13->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_14->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_15->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_16->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_17->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_18->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_19->setStyleSheet(labelStyle3);

    ui->capacitanceLabel2->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_2->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_4->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_5->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_6->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_7->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_8->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_9->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_10->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_11->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_12->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_13->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_14->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_15->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_16->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_17->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_18->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_19->setStyleSheet(labelStyle3);

    ui->capacitanceLabel1->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_2->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_2->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_4->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_4->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_5->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_5->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_6->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_6->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_7->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_7->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_8->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_8->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_9->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_9->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_10->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_10->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_11->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_11->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_12->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_12->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_13->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_13->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_14->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_14->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_15->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_15->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_16->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_16->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_17->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_17->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_18->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_18->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_19->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_19->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));


    ui->capacitanceLabel2->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_2->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_2->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_4->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_4->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_5->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_5->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_6->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_6->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_7->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_7->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_8->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_8->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_9->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_9->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));

    ui->capacitanceLabel2_10->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_10->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_11->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_11->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_12->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_12->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_13->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_13->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_14->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_14->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_15->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_15->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_16->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_16->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_17->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_17->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_18->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_18->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_19->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_19->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));







    ui->capacitanceLabel1_21->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_22->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_23->setStyleSheet(labelStyle3);

    ui->capacitanceLabel1_27->setStyleSheet(labelStyle3);
    ui->capacitanceLabel1_28->setStyleSheet(labelStyle3);

    ui->capacitanceLabel1_30->setStyleSheet(labelStyle3);



    ui->capacitanceLabel2_21->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_22->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_23->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_27->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_28->setStyleSheet(labelStyle3);
    ui->capacitanceLabel2_30->setStyleSheet(labelStyle3);


    ui->capacitanceLabel13->setStyleSheet(labelStyle3);
    ui->capacitanceLabel14->setStyleSheet(labelStyle3);
    ui->capacitanceLabel15->setStyleSheet(labelStyle3);
    ui->capacitanceLabel16->setStyleSheet(labelStyle3);
    ui->capacitanceLabel17->setStyleSheet(labelStyle3);
    ui->capacitanceLabel18->setStyleSheet(labelStyle3);


    ui->capacitanceLabel1_21->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_21->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_22->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_22->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_23->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_23->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_27->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_27->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel1_28->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_28->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));

    ui->capacitanceLabel1_30->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel1_30->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));



    ui->capacitanceLabel2_21->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_21->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_22->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_22->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_23->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_23->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_27->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_27->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_28->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_28->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel2_30->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel2_30->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));

    ui->capacitanceLabel13->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel13->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel14->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel14->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel15->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel15->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel16->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel16->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel17->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel17->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));
    ui->capacitanceLabel18->setAlignment(Qt::AlignCenter);
    ui->capacitanceLabel18->setPixmap(QPixmap("./Resource/icon./Capacitor.png"));


    QString comboBoxStyle = QString(
        "QComboBox {"
            "   background-color: white;" // 设置整个组合框的背景颜色（包括文本区域和箭头按钮区域）
            //"    background-color: lightblue;"
            "selection-background-color: lightgray;" // 下拉列表[选中项]的背景颜色
        "}"
    );

    ui->capacitanceABox1->setStyleSheet(comboBoxStyle);
    ui->capacitanceABox2->setStyleSheet(comboBoxStyle);
    ui->capacitanceABox3->setStyleSheet(comboBoxStyle);
    ui->capacitanceABox4->setStyleSheet(comboBoxStyle);
    ui->capacitanceABox5->setStyleSheet(comboBoxStyle);
    ui->capacitanceABox6->setStyleSheet(comboBoxStyle);

    ui->capacitanceBBox1->setStyleSheet(comboBoxStyle);
    ui->capacitanceBBox2->setStyleSheet(comboBoxStyle);
    ui->capacitanceBBox3->setStyleSheet(comboBoxStyle);
    ui->capacitanceBBox4->setStyleSheet(comboBoxStyle);
    ui->capacitanceBBox5->setStyleSheet(comboBoxStyle);
    ui->capacitanceBBox6->setStyleSheet(comboBoxStyle);

    ui->capacitanceCBox1->setStyleSheet(comboBoxStyle);
    ui->capacitanceCBox2->setStyleSheet(comboBoxStyle);
    ui->capacitanceCBox3->setStyleSheet(comboBoxStyle);
    ui->capacitanceCBox4->setStyleSheet(comboBoxStyle);
    ui->capacitanceCBox5->setStyleSheet(comboBoxStyle);
    ui->capacitanceCBox6->setStyleSheet(comboBoxStyle);

    QString tabWidgetStyle = QString(
        "QTabBar::tab {"
            /* 大小设置 */
            "min-width: 80px;"
            "min-height: 25px;"

            /* 内边距，使文字不紧贴边缘 */
            "padding: 5px;"

            /* 默认文本样式 */
            "font-size: 13px;"
            "color: gray;"         /* 默认文本颜色 */
            "background: lightgray;" /* 默认背景颜色 */
        "}"

        /* 选中状态（即点击切换后的当前标签） */
        "QTabBar::tab:selected {"
            "color: white;"         /* 选中时文本颜色 */
            "background: #0078D7;"  /* 选中时背景颜色（蓝色） */
            "font-weight: bold;"    /* 选中时可加粗文本 */
        "}"

        /* 悬停状态 */
        "QTabBar::tab:hover:!selected {"
            "background: #e0e0e0;"
        "}"

        /* 设置整个QTabWidget内容区域的背景色 */
        "QTabWidget::pane {"
            "border: 2px solid gray;"  // none: 无边框，border: 1px solid gray: 有边框"
            "background-color: transparent;"
        "}"
    );

    ui->tabWidget->setStyleSheet(tabWidgetStyle);


    QString radioBtnStyle = QString(
        "QRadioButton::indicator { "
            "width: 30px; height: 30px; "
        "}"
    );

    QString radioBtnStyle2 = QString(R"(
        QRadioButton::indicator {
            width: 18px;
            height: 18px;
            border: 1px solid #cccccc; /* 未选中时边框浅色 */
            border-radius: 9px;
            background-color: #ffffff;
        }
        QRadioButton::indicator:checked {
            /* 选中时：直接变成实心蓝圆，边框可同色或深色 */
            background-color:#666666; /*#121212 #00FF00*/
            border-color: #0078d7; /* 边框颜色与背景一致，就是实心圆 */
        }
    )");


    QString radioBtnStyle3 = QString(
        "QRadioButton::indicator {"
            "    width: 18px;"
            "    height: 18px;"
            "    border-radius: 9px;"  // 圆形
            "    border: 1px solid black;"
        "}"

        "QRadioButton::indicator:checked {"
            "    background-color: green;"
        "}"

        "QRadioButton::indicator:unchecked {"
            "    background-color: gray;"
        "}"
    );

    ui->capacitanceARadioBtn1->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn2->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn3->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn4->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn5->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn6->setStyleSheet(radioBtnStyle2);


    ui->capacitanceARadioBtn1->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn2->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn3->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn4->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn5->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn6->setStyleSheet(radioBtnStyle2);

    ui->capacitanceARadioBtn7->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn8->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn9->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn10->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn11->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn12->setStyleSheet(radioBtnStyle2);

    ui->capacitanceARadioBtn13->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn14->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn15->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn16->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn17->setStyleSheet(radioBtnStyle2);
    ui->capacitanceARadioBtn18->setStyleSheet(radioBtnStyle2);

}

void CapacitorCompensationSetupWidget::init(){
    pAppEvent = AppEvent::getInstance();
    pCapacitorCompensationModel = CapacitorCompensationModel::getInstance();
    if(nullptr != pCapacitorCompensationModel){
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinErrorOccurredB,this,[=](QModbusTcpClient::Error error){
            if(QModbusTcpClient::NoError != error){
                ui->infoTextBrowser->append(TEXT_COLOR_RED("设备连接失败....."));
            }
            else {
               ui->infoTextBrowser->append(TEXT_COLOR_GREEN("设备连接成功....."));
            }
        });

        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState1,this,[=](bool state){
            ui->capacitanceARadioBtn1->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState2,this,[=](bool state){
            ui->capacitanceARadioBtn2->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState3,this,[=](bool state){
            ui->capacitanceARadioBtn3->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState4,this,[=](bool state){
            ui->capacitanceARadioBtn4->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState5,this,[=](bool state){
            ui->capacitanceARadioBtn5->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState6,this,[=](bool state){
            ui->capacitanceARadioBtn6->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState7,this,[=](bool state){
            ui->capacitanceARadioBtn7->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState8,this,[=](bool state){
            ui->capacitanceARadioBtn8->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState9,this,[=](bool state){
            ui->capacitanceARadioBtn9->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState10,this,[=](bool state){
            ui->capacitanceARadioBtn10->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState11,this,[=](bool state){
            ui->capacitanceARadioBtn11->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState12,this,[=](bool state){
            ui->capacitanceARadioBtn12->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState13,this,[=](bool state){
            ui->capacitanceARadioBtn13->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState14,this,[=](bool state){
            ui->capacitanceARadioBtn14->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState15,this,[=](bool state){
            ui->capacitanceARadioBtn15->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState16,this,[=](bool state){
            ui->capacitanceARadioBtn16->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState17,this,[=](bool state){
            ui->capacitanceARadioBtn17->setChecked(state);
        });
        connect(pCapacitorCompensationModel,&CapacitorCompensationModel::sinCapacitanceRadioCheckedState18,this,[=](bool state){
            ui->capacitanceARadioBtn18->setChecked(state);
        });
    }


    connect(ui->connectBtn,&QPushButton::clicked,this,[=](bool){
        ui->checkBox_loop->setCheckState(Qt::CheckState::Unchecked);
        if("连接" == ui->connectBtn->text()){
            pCapacitorCompensationModel->stopGroupLooptest();
            pCapacitorCompensationModel->disconnectDeviceB();
            CommonUtils::blockingDelay(1000);

            QString ip = "";
            if(ui->checkBox_12->isChecked()){
                ip = "192.168.1.12";
            }
            if(ui->checkBox_13->isChecked()){
                ip = "192.168.1.13";
            }
            if(ui->checkBox_14->isChecked()){
                ip = "192.168.1.14";
            }
            quint32 port = 502;
            pCapacitorCompensationModel->setNetworkParamsB(ip,port);
            pCapacitorCompensationModel->connectDeviceB();
            ui->infoTextBrowser->append(TEXT_COLOR_BLUE("设备 ip: " + ip + " port: 502"));
            ui->infoTextBrowser->append(TEXT_COLOR_BLUE("连接设备完成。。。。"));
            ui->connectBtn->setText("断开");
        }
        else if("断开" == ui->connectBtn->text()){
            pCapacitorCompensationModel->stopGroupLooptest();
            CommonUtils::blockingDelay(1000);

            pCapacitorCompensationModel->disconnectDeviceB();
            ui->infoTextBrowser->append(TEXT_COLOR_BLUE("断开设备连接完成。。。。"));
            ui->connectBtn->setText("连接");
        }
    });


    //
    connect(ui->checkBox_loop,&QCheckBox::checkStateChanged,this,[=](bool state){
        //qDebug()<<"********state: "<<state;
        if(state){
            ui->infoTextBrowser->append(TEXT_COLOR_GREEN("开始循环测试....."));

            ui->capacitanceARadioBtn1->setEnabled(!state);
            ui->capacitanceARadioBtn2->setEnabled(!state);
            ui->capacitanceARadioBtn3->setEnabled(!state);
            ui->capacitanceARadioBtn4->setEnabled(!state);
            ui->capacitanceARadioBtn5->setEnabled(!state);
            ui->capacitanceARadioBtn6->setEnabled(!state);

            ui->capacitanceARadioBtn7->setEnabled(!state);
            ui->capacitanceARadioBtn8->setEnabled(!state);
            ui->capacitanceARadioBtn9->setEnabled(!state);
            ui->capacitanceARadioBtn10->setEnabled(!state);
            ui->capacitanceARadioBtn11->setEnabled(!state);
            ui->capacitanceARadioBtn12->setEnabled(!state);

            ui->capacitanceARadioBtn13->setEnabled(!state);
            ui->capacitanceARadioBtn14->setEnabled(!state);
            ui->capacitanceARadioBtn15->setEnabled(!state);
            ui->capacitanceARadioBtn16->setEnabled(!state);
            ui->capacitanceARadioBtn17->setEnabled(!state);
            ui->capacitanceARadioBtn18->setEnabled(!state);

            pCapacitorCompensationModel->setLoopTimerInterval(ui->loopTimerIntervalLineEdit->text().toUInt());
            pCapacitorCompensationModel->startGroupLooptest();

        }
        else{
            ui->infoTextBrowser->append(TEXT_COLOR_GREEN("停止循环测试....."));
            pCapacitorCompensationModel->stopGroupLooptest();
            CommonUtils::blockingDelay(1000);

            ui->capacitanceARadioBtn1->setEnabled(!state);
            ui->capacitanceARadioBtn2->setEnabled(!state);
            ui->capacitanceARadioBtn3->setEnabled(!state);
            ui->capacitanceARadioBtn4->setEnabled(!state);
            ui->capacitanceARadioBtn5->setEnabled(!state);
            ui->capacitanceARadioBtn6->setEnabled(!state);


            ui->capacitanceARadioBtn7->setEnabled(!state);
            ui->capacitanceARadioBtn8->setEnabled(!state);
            ui->capacitanceARadioBtn9->setEnabled(!state);
            ui->capacitanceARadioBtn10->setEnabled(!state);
            ui->capacitanceARadioBtn11->setEnabled(!state);
            ui->capacitanceARadioBtn12->setEnabled(!state);

            ui->capacitanceARadioBtn13->setEnabled(!state);
            ui->capacitanceARadioBtn14->setEnabled(!state);
            ui->capacitanceARadioBtn15->setEnabled(!state);
            ui->capacitanceARadioBtn16->setEnabled(!state);
            ui->capacitanceARadioBtn17->setEnabled(!state);
            ui->capacitanceARadioBtn18->setEnabled(!state);


        }
    });

    connect(ui->capacitanceARadioBtn1,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        qDebug()<<"********QRadioButton1: state"<<state;
        pCapacitorCompensationModel->controlCapacitor1(state);
    });

    connect(ui->capacitanceARadioBtn2,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor2(state);
    });

    connect(ui->capacitanceARadioBtn3,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor3(state);
    });

    connect(ui->capacitanceARadioBtn4,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor4(state);
    });

    connect(ui->capacitanceARadioBtn5,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor5(state);
    });

    connect(ui->capacitanceARadioBtn6,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor6(state);
    });

    connect(ui->capacitanceARadioBtn7,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor7(state);
    });

    connect(ui->capacitanceARadioBtn8,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor8(state);
    });

    connect(ui->capacitanceARadioBtn9,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor9(state);
    });

    connect(ui->capacitanceARadioBtn10,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor10(state);
    });

    connect(ui->capacitanceARadioBtn11,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor11(state);
    });

    connect(ui->capacitanceARadioBtn12,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor12(state);
    });

    connect(ui->capacitanceARadioBtn13,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor13(state);
    });

    connect(ui->capacitanceARadioBtn14,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor14(state);
    });

    connect(ui->capacitanceARadioBtn15,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor15(state);
    });

    connect(ui->capacitanceARadioBtn16,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor16(state);
    });

    connect(ui->capacitanceARadioBtn17,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor17(state);
    });

    connect(ui->capacitanceARadioBtn18,&QRadioButton::clicked,this,[=](bool state){
        if(nullptr == pCapacitorCompensationModel){
            return;
        }
        pCapacitorCompensationModel->controlCapacitor18(state);
    });
}



