#include "mainwindow.h"

#include <QApplication>
#include <QDir>
#include <QSerialPort>
#include <QSerialPortInfo>
#include <QDebug>
#include <QSysInfo>
#include <QModbusTcpClient>
#include <QVideoWidget>
#include <QMediaPlayer>
#include <QHttpServer>

#include <QSql>
#include <QSqlDatabase>
#include <QSqlQueryModel>
#include <QSqlQuery>

#include <QSqlError>
#include <QStringList>
#include<cstdio>


int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    //确保工作目录是应用程序目录
    QDir::setCurrent(QCoreApplication::applicationDirPath());

    MainWindow w;
    w.show();
    //w.showFullScreen();
    /***** 在整个屏幕居中显示窗口(必须先show才能获取正确尺寸*****/
    // 获取窗口所在的屏幕（多显示器环境安全）
    QScreen* screen = w.screen();

    // 或者如果窗口可能在其他屏幕：window.screen()

    // 获取屏幕的可用几何区域（排除任务栏等）
    QRect screenGeometry = screen->availableGeometry();

    // 获取窗口自身的几何尺寸
    QRect windowGeometry = w.frameGeometry();

    // 计算居中的位置
    int x = (screenGeometry.width() - windowGeometry.width()) / 2 + screenGeometry.x();
    int y = (screenGeometry.height() - windowGeometry.height()) / 2 + screenGeometry.y();

    // 移动窗口到计算的位置
    w.move(x, y);

    return a.exec();
}


