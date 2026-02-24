#ifndef CAPACITORCOMPENSATIONSETUPWIDGET_H
#define CAPACITORCOMPENSATIONSETUPWIDGET_H

/****************************************
 **电容补偿设置 页面 （电容（艾莫讯IO模块）.........）
****************************************/


#include <QWidget>
#include <QTimer>
#include <qcustomplot.h>


#include"appevent/AppEvent.h"

#include "model/CapacitorCompensationModel.h"

namespace Ui {
class CapacitorCompensationSetupWidget;
}

class CapacitorCompensationSetupWidget : public QWidget
{
    Q_OBJECT

public:
    explicit CapacitorCompensationSetupWidget(QWidget *parent = nullptr);
    ~CapacitorCompensationSetupWidget();
public:
private:
    void initStytle();
    void init();
signals:
private slots:

private:
    Ui::CapacitorCompensationSetupWidget *ui;
    AppEvent *pAppEvent = nullptr;
   CapacitorCompensationModel *pCapacitorCompensationModel = nullptr;
};

#endif // CAPACITORCOMPENSATIONSETUPWIDGET_H
