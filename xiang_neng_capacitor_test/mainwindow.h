#ifndef MAINWINDOW_H
#define MAINWINDOW_H

#include <QMainWindow>
#include <QCloseEvent>
#include"utils/CommonUtils.h"

#include "appevent/AppEvent.h"
#include "model/CapacitorCompensationModel.h"
#include"ui/CapacitorCompensationSetupWidget.h"


QT_BEGIN_NAMESPACE
namespace Ui { class MainWindow; }
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    MainWindow(QWidget *parent = nullptr);
    ~MainWindow();
private:
    void initStyle();
    void initConfigManage();
    void init();
protected:
    void closeEvent(QCloseEvent *event);
private slots:
    void onShowHintInfo(QString hintInfo);
private:
    Ui::MainWindow *ui;

    AppEvent *pAppEvent = nullptr;
    QTimer *pTimer = nullptr; //实时显示时间
    CapacitorCompensationModel *pCapacitorCompensationModel = nullptr;

    CapacitorCompensationSetupWidget *pCapacitorCompensationSetupWidget = nullptr;

};
#endif // MAINWINDOW_H
