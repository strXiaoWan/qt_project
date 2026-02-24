#include "mainwindow.h"
#include "ui_mainwindow.h"
#include <QMqttClient>
#include <QString>
#include <QStringList>
#include <QRegularExpressionValidator>
#include <qcustomplot.h>
#include<QTimer>
#include<QSerialPortInfo>
#include<QMessageBox>


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
    this->setFixedSize(this->width(),this->height());

    initStyle();
    init();

    pAppEvent = AppEvent::getInstance();
    pCapacitorCompensationModel = CapacitorCompensationModel::getInstance();
    pCapacitorCompensationSetupWidget = new CapacitorCompensationSetupWidget(this);
    if(nullptr != pCapacitorCompensationSetupWidget){
        pCapacitorCompensationSetupWidget->move(0,120);
        pCapacitorCompensationSetupWidget->show();
    }
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::initStyle(){
    //设置WindowIcon
    QString appFilePath = QCoreApplication::applicationDirPath() + "/Resource/icon/app.png";
    this->setWindowIcon(QIcon(QPixmap(appFilePath)));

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

    ui->groupBox_1->setStyleSheet(groupBoxStytle1);

}

void MainWindow::init(){
    pTimer = new QTimer(this);
    pTimer->setInterval(1000);
    pTimer->start();
    connect(pTimer,&QTimer::timeout,this,[=](){
        // 获取当前时间
        QDateTime currentTime = QDateTime::currentDateTime();

        // 格式化为 "yyyy/MM/dd hh:mm"
        QString timeString = currentTime.toString("yyyy/MM/dd hh:mm:ss");

        // 设置到 QLabel
        ui->datetimeLabel->setText(timeString);
    });

    //消弧线圈型号、编号
    connect(ui->arcSuppressionCoilModelLineEdit,&QLineEdit::textChanged,this,[=](const QString &text){
        //Q_UNUSED(text);
        emit pAppEvent->sinMainWindowsParam(ui->experimentNumberLineEdit->text(),text,ui->arcSuppressionCoilNumberLineEdit->text());
    });
    connect(ui->arcSuppressionCoilNumberLineEdit,&QLineEdit::textChanged,this,[=](const QString &text){
        //Q_UNUSED(text);
        emit pAppEvent->sinMainWindowsParam(ui->experimentNumberLineEdit->text(),ui->arcSuppressionCoilModelLineEdit->text(),text);
    });
    //试验编号
    connect(ui->experimentNumberLineEdit,&QLineEdit::textChanged,this,[=](const QString &text){
        //Q_UNUSED(text);
        emit pAppEvent->sinMainWindowsParam(text,ui->arcSuppressionCoilModelLineEdit->text(),ui->arcSuppressionCoilNumberLineEdit->text());
    });

    
    if(nullptr != pAppEvent){
        connect(pAppEvent, &AppEvent::hintInfo, this, [=](const QString &info){
            ui->statusbar->showMessage(info, 2000);
        });
    }

}

void MainWindow::closeEvent(QCloseEvent *event){
    QMessageBox msgBox(this);
    msgBox.setWindowTitle("主窗口关闭提示");
    msgBox.setIcon(QMessageBox::Warning);
    msgBox.setText("确认关闭!");
    QPushButton *pOkBtn = msgBox.addButton("确认",QMessageBox::YesRole);
    QPushButton *pCancelBtn = msgBox.addButton("取消",QMessageBox::YesRole);
    msgBox.setDefaultButton(pCancelBtn);
    msgBox.exec();
    if(pOkBtn == msgBox.clickedButton()){
        event->accept();
    }
    else if(pCancelBtn == msgBox.clickedButton()){
        event->ignore();
    }
}


void MainWindow::onShowHintInfo(QString hintInfo)
{
    ui->statusbar->showMessage(hintInfo,5000);
}
