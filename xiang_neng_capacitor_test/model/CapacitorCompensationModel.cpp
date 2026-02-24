#include "CapacitorCompensationModel.h"

#include<QDebug>
#include<QModbusDevice>
#include<QVariant>
#include"utils/CommonUtils.h"

namespace ModbusRegAddrA{//A相每一组两个电容，三个K开关，共6组 //!艾莫讯，OD模块共三个地址，范围是:0x00~0x1F
    const quint16  A1K1 = 0x0001;
    const quint16  A1K2 = 0x0002;
    const quint16  A1K3 = 0x0003;

    const quint16  A2K1 = 0x0004;
    const quint16  A2K2 = 0x0005;
    const quint16  A2K3 = 0x0006;

    const quint16  A3K1 = 0x0007;
    const quint16  A3K2 = 0x0008;
    const quint16  A3K3 = 0x0009;

    const quint16  A4K1 = 0x000A;
    const quint16  A4K2 = 0x000B;
    const quint16  A4K3 = 0x000C;

    const quint16  A5K1 = 0x000D;
    const quint16  A5K2 = 0x000E;
    const quint16  A5K3 = 0x000F;

    const quint16  A6K1 = 0x0010;
    const quint16  A6K2 = 0x0011;
    const quint16  A6K3 = 0x0012;
};

namespace ModbusRegAddrB{//B相每一组两个电容，三个K开关，共6组 //!艾莫讯，OD模块共三个地址，范围是:0x00~0x1F
    const quint16 B1K1 = 0x0001;
    const quint16 B1K2 = 0x0002;
    const quint16 B1K3 = 0x0003;

    const quint16 B2K1 = 0x0004;
    const quint16 B2K2 = 0x0005;
    const quint16 B2K3 = 0x0006;

    const quint16 B3K1 = 0x0007;
    const quint16 B3K2 = 0x0008;
    const quint16 B3K3 = 0x0009;

    const quint16 B4K1 = 0x000A;
    const quint16 B4K2 = 0x000B;
    const quint16 B4K3 = 0x000C;

    const quint16 B5K1 = 0x000D;
    const quint16 B5K2 = 0x000E;
    const quint16 B5K3 = 0x000F;

    const quint16 B6K1 = 0x0010;
    const quint16 B6K2 = 0x0011;
    const quint16 B6K3 = 0x0012;
};

namespace ModbusRegAddrC{//C相每一组两个电容，三个K开关，共6组 //!艾莫讯，OD模块共三个地址，范围是:0x00~0x1F
    const quint16 C1K1 = 0x0001;
    const quint16 C1K2 = 0x0002;
    const quint16 C1K3 = 0x0003;

    const quint16 C2K1 = 0x0004;
    const quint16 C2K2 = 0x0005;
    const quint16 C2K3 = 0x0006;

    const quint16 C3K1 = 0x0007;
    const quint16 C3K2 = 0x0008;
    const quint16 C3K3 = 0x0009;

    const quint16 C4K1 = 0x000A;
    const quint16 C4K2 = 0x000B;
    const quint16 C4K3 = 0x000C;

    const quint16 C5K1 = 0x000D;
    const quint16 C5K2 = 0x000E;
    const quint16 C5K3 = 0x000F;

    const quint16 C6K1 = 0x0010;
    const quint16 C6K2 = 0x0011;
    const quint16 C6K3 = 0x0012;
};


const quint16 timeDelay = 300;//单位毫秒

static CapacitorCompensationModel *pInstance = nullptr;


CapacitorCompensationModel::CapacitorCompensationModel(QObject *parent)
    : QObject{parent}
{
    init();

    #if 0
    this->setNetworkParamsC("172.31.144.1",502);
    this->connectDeviceC();
    QTimer *pTimer = new QTimer(this);
    pTimer->setSingleShot(true);
    pTimer->start(4000);
    connect(pTimer,&QTimer::timeout,this,[=](){
        controlCapacitorC6(0);
        CommonUtils::blockingDelay(1000);
        controlCapacitorC6(1);
        CommonUtils::blockingDelay(1000);
        controlCapacitorC6(2);
        CommonUtils::blockingDelay(1000);
        controlCapacitorC6(3);
    });
    #endif
}

CapacitorCompensationModel::~CapacitorCompensationModel()
{

}

CapacitorCompensationModel *CapacitorCompensationModel::getInstance()
{
    if(nullptr == pInstance){
        int tryTime = 0;
        do{
            pInstance = new CapacitorCompensationModel();
            tryTime++;
            //qDebug()<<"------CapacitorCompensationModel::getInstance------pInstance"<<pInstance;
            if(pInstance != nullptr){
                break;
            }

        }while((pInstance == nullptr) && tryTime < 3);
    }

    return pInstance;
}

void CapacitorCompensationModel::init()
{
    pAppEvent = AppEvent::getInstance();

   
    m_ModbusClientA = new QModbusTcpClient(this);
    if(nullptr != m_ModbusClientA){
        connect(m_ModbusClientA, &QModbusTcpClient::errorOccurred, this, [=](QModbusTcpClient::Error error){
            //qDebug()<<"------CapacitorCompensationModel::init(A)------errorOccurred: "<<error;
            qDebug()<<"errorOccurred(电容补偿A): "<<error;
            if(error != QModbusTcpClient::NoError && error !=  QModbusTcpClient::InvalidResponseError){
                //emit sinErrorOccurredA(error);
                qDebug()<<"(电容补偿A)设备连接失败!";
                this->disconnectDeviceA();
            }
            else{
                m_ConnectionStatusA = true;
                emit sinConnectionStatusChangedA(m_ConnectionStatusA);
                qDebug()<<"(电容补偿A)设备连接成功!";
            }
            //emit sinErrorOccurredA(error);
        });
    }

    pCapacitorAPollTimer = new QTimer(this);
    if (nullptr != pCapacitorAPollTimer){
        pCapacitorAPollTimer->setInterval(1000);
        connect(pCapacitorAPollTimer, &QTimer::timeout, this, [=](){
            if(isConnectedA()){
                //QTimer::singleShot(500,this,[=](){
                QString pduData = CommonUtils::PDUDataSplicing(QModbusPdu::ReadCoils, 0x0000,1, "");
                sendRawRequestA(QModbusPdu::ReadCoils, pduData);
                //});

                //! blockingDelay 实现虽然在简单场景可用，但在高频定时器 + 复杂控制逻辑 + UI交互的组合下，会导致事件循环嵌套和事件堆积，这是气阀意外关闭的根本原因。
                //CommonUtils::blockingDelay(500);
            } 
        });
    }

    m_ModbusClientB = new QModbusTcpClient(this);
    if(nullptr != m_ModbusClientB){
        connect(m_ModbusClientB, &QModbusTcpClient::errorOccurred, this, [=](QModbusTcpClient::Error error){
            //qDebug()<<"------CapacitorCompensationModel::init(B)------errorOccurred: "<<error;
            qDebug()<<"errorOccurred(电容补偿B): "<<error;
            if(error != QModbusTcpClient::NoError && error !=  QModbusTcpClient::InvalidResponseError){
                //emit sinErrorOccurredA(error);
                qDebug()<<"(电容补偿B)设备连接失败!";
                this->disconnectDeviceB();
            }
            else{
                m_ConnectionStatusB = true;
                emit sinConnectionStatusChangedB(m_ConnectionStatusB);
                qDebug()<<"(电容补偿A)设备连接成功!";
            }
            emit sinErrorOccurredB(error);
        });
    }

    pCapacitorBPollTimer = new QTimer(this);
    if (nullptr != pCapacitorBPollTimer){
        pCapacitorBPollTimer->setInterval(1000);
        connect(pCapacitorBPollTimer, &QTimer::timeout, this, [=](){
            if(isConnectedB()){
                //QTimer::singleShot(500,this,[=](){
                    QString pduData = CommonUtils::PDUDataSplicing(QModbusPdu::ReadCoils, 0x0000,1, "");
                    sendRawRequestB(QModbusPdu::ReadCoils, pduData);
                //});

                //! blockingDelay 实现虽然在简单场景可用，但在高频定时器 + 复杂控制逻辑 + UI交互的组合下，会导致事件循环嵌套和事件堆积，这是气阀意外关闭的根本原因。
                //CommonUtils::blockingDelay(500);
            } 
        });
    }

    m_ModbusClientC = new QModbusTcpClient(this);
    if(nullptr != m_ModbusClientC){
        connect(m_ModbusClientC, &QModbusTcpClient::errorOccurred, this, [=](QModbusTcpClient::Error error){
            //qDebug()<<"------CapacitorCompensationModel::init(C)------errorOccurred: "<<error;
            qDebug()<<"errorOccurred(电容补偿C): "<<error;
            if(error != QModbusTcpClient::NoError && error !=  QModbusTcpClient::InvalidResponseError){
                //emit sinErrorOccurredA(error);
                qDebug()<<"(电容补偿C)设备连接失败!";
                this->disconnectDeviceC();
            }
            else{
                m_ConnectionStatusC = true;
                emit sinConnectionStatusChangedC(m_ConnectionStatusC);
                qDebug()<<"(电容补偿C)设备连接成功!";
            }
            //emit sinErrorOccurredC(error);
        });
    }
    
    pCapacitorCPollTimer = new QTimer(this);
    if (nullptr != pCapacitorCPollTimer){
        pCapacitorCPollTimer->setInterval(1000);
        connect(pCapacitorCPollTimer, &QTimer::timeout, this, [=](){
            if(isConnectedC()){
                //QTimer::singleShot(500,this,[=](){
                QString pduData = CommonUtils::PDUDataSplicing(QModbusPdu::ReadCoils, 0x0000,1, "");
                sendRawRequestC(QModbusPdu::ReadCoils, pduData);
                //});

                //! blockingDelay 实现虽然在简单场景可用，但在高频定时器 + 复杂控制逻辑 + UI交互的组合下，会导致事件循环嵌套和事件堆积，这是气阀意外关闭的根本原因。
                //CommonUtils::blockingDelay(500);
            } 
        });
    }
}

bool CapacitorCompensationModel::connectDeviceA()
{
    qDebug() << "========正在连接艾莫讯模块设备(电容补偿A ModbusTcp)========";
    qDebug() << "地址: " << m_ipAddressA; 
    qDebug() << "端口号: " << m_portA;
    qDebug() <<"从站ID: "<<m_SlaveIdA;
    stopCapacitorPollTimerA();

    if(QModbusDevice::ConnectedState != m_ModbusClientA->state()){
        m_ModbusClientA->setConnectionParameter(QModbusDevice::NetworkAddressParameter,m_ipAddressA);
        m_ModbusClientA->setConnectionParameter(QModbusDevice::NetworkPortParameter,m_portA);

        //m_ModbusClientA->setTimeout(3000);
        if (!m_ModbusClientA->connectDevice()) {
            //qDebug()<<tr("ModbusTcp连接失败......");
            //emit pAppEvent->hintInfo(tr("ModbusTcp连接失败......"));
            //qDebug()<<"设备(A)连接失败!";
            //m_ConnectionStatusA = false;
            //emit sinConnectionStatusChangedA(m_ConnectionStatusA);
            return false;
        }
        else{
            //qDebug()<<tr("ModbusTcp连接成功......");
            //emit pAppEvent->hintInfo(tr("ModbusTcp连接成功......"));
            //qDebug()<<"设备(A)连接成功!";
            //m_ConnectionStatusA = true;
            //emit sinConnectionStatusChangedA(m_ConnectionStatusA);
            return true;
        }
    }
    else{
        //this->disconnectDeviceA();
        qDebug()<<"设备(A)已连接!";
        return false;
    }
}

void CapacitorCompensationModel::disconnectDeviceA()
{
    stopCapacitorPollTimerA();

    //qDebug() << "========正在断开艾莫讯设备(电容补偿A ModbusTcp)========";
    if(QModbusDevice::ConnectedState == m_ModbusClientA->state()){
        m_ModbusClientA->disconnectDevice();
        //qDebug()<<tr("ModbusTcp连接断开......");
        //emit pAppEvent->hintInfo(tr("Modbus断开连接......"));
    }
    m_ConnectionStatusA = false;
    emit sinConnectionStatusChangedA(m_ConnectionStatusA);
    //qDebug()<<"设备(A)已断开成功!";
}

bool CapacitorCompensationModel::isConnectedA() const
{
    return QModbusDevice::ConnectedState == m_ModbusClientA->state();
}


bool CapacitorCompensationModel::connectDeviceB()
{
    qDebug() << "========正在连接艾莫讯设备(电容补偿B ModbusTcp)========";
    qDebug() << "地址: " << m_ipAddressB; 
    qDebug() << "端口号: " << m_portB;
    qDebug() <<"从站ID: "<<m_SlaveIdB;

    stopCapacitorPollTimerB();

    if(QModbusDevice::ConnectedState != m_ModbusClientB->state()){
        m_ModbusClientB->setConnectionParameter(QModbusDevice::NetworkAddressParameter,m_ipAddressB);
        m_ModbusClientB->setConnectionParameter(QModbusDevice::NetworkPortParameter,m_portB);

        m_ModbusClientB->setTimeout(3000);
        if (!m_ModbusClientB->connectDevice()) {
            //qDebug()<<tr("ModbusTcp连接失败......");
            //emit pAppEvent->hintInfo(tr("ModbusTcp连接失败......"));
            //qDebug()<<"设备(B)连接失败!";
            m_ConnectionStatusB = false;
            emit sinConnectionStatusChangedB(m_ConnectionStatusB);
            return false;
        }
        else{
            //qDebug()<<tr("ModbusTcp连接成功......");
            //emit pAppEvent->hintInfo(tr("ModbusTcp连接成功......"));
            //qDebug()<<"设备(B)连接成功!";
            m_ConnectionStatusB = true;
            emit sinConnectionStatusChangedB(m_ConnectionStatusB);
            return true;
        }
    }
    else{
        //this->disconnectDeviceB();
        qDebug()<<"设备(B)已连接!";
        return false;
    }
}

void CapacitorCompensationModel::disconnectDeviceB()
{
    stopCapacitorPollTimerB();

    //qDebug() << "========正在断开艾莫讯设备(电容补偿B ModbusTcp)========";
    if(QModbusDevice::ConnectedState == m_ModbusClientB->state()){
        m_ModbusClientB->disconnectDevice();
        //qDebug()<<tr("ModbusTcp连接断开......");
        //emit pAppEvent->hintInfo(tr("Modbus断开连接......"));  
    }
    m_ConnectionStatusB = false;
    emit sinConnectionStatusChangedB(m_ConnectionStatusB); 
    //qDebug()<<"设备(B)已断开成功!";
}

bool CapacitorCompensationModel::isConnectedB() const
{
    return QModbusDevice::ConnectedState == m_ModbusClientB->state();
}


bool CapacitorCompensationModel::connectDeviceC()
{
    qDebug() << "========正在连接艾莫讯设备(电容补偿C ModbusTcp)========";
    qDebug() << "地址: " << m_ipAddressC; 
    qDebug() << "端口号: " << m_portC;
    qDebug() <<"从站ID: "<<m_SlaveIdC;

    stopCapacitorPollTimerC();

    if(QModbusDevice::ConnectedState != m_ModbusClientC->state()){
        m_ModbusClientC->setConnectionParameter(QModbusDevice::NetworkAddressParameter,m_ipAddressC);
        m_ModbusClientC->setConnectionParameter(QModbusDevice::NetworkPortParameter,m_portC);

        //m_ModbusClientC->setTimeout(3000);
        if (!m_ModbusClientC->connectDevice()) {
            //qDebug()<<tr("ModbusTcp连接失败......");
            //emit pAppEvent->hintInfo(tr("ModbusTcp连接失败......"));
            //qDebug()<<"设备(C)连接失败!";
            //m_ConnectionStatusC = false;
            //emit sinConnectionStatusChangedC(m_ConnectionStatusC);
            return false;
        }
        else{
            //qDebug()<<tr("ModbusTcp连接成功......");
            //emit pAppEvent->hintInfo(tr("ModbusTcp连接成功......"));
            //qDebug()<<"设备(C)连接成功!";
            //m_ConnectionStatusC = true;
            //emit sinConnectionStatusChangedC(m_ConnectionStatusC);
            return true;
        }
    }
    else{
        //this->disconnectDeviceC();
        qDebug()<<"设备(C)已连接!";
        return false;
    }
}

void CapacitorCompensationModel::disconnectDeviceC()
{
    stopCapacitorPollTimerC();

    //qDebug() << "========正在断开艾莫讯设备(电容补偿C ModbusTcp)========";
    if (QModbusDevice::ConnectedState == m_ModbusClientC->state()){
        m_ModbusClientC->disconnectDevice();
        //qDebug()<<tr("ModbusTcp连接断开......");
        //emit pAppEvent->hintInfo(tr("Modbus断开连接......"));
    }
    m_ConnectionStatusC = false;
    emit sinConnectionStatusChangedC(m_ConnectionStatusC);
    //qDebug()<<"设备(C)已断开成功!";
}

bool CapacitorCompensationModel::isConnectedC() const
{
    return QModbusDevice::ConnectedState == m_ModbusClientC->state();
}

void CapacitorCompensationModel::setLoopTimerInterval(quint32 timerInterval)
{
    m_timer_interval = timerInterval;
    qDebug()<<"********m_timer_interval: "<<m_timer_interval;
}

void CapacitorCompensationModel::startGroupLooptest()
{
    if(m_ModbusClientB == nullptr){
        return;
    }

    if(!isConnectedB()){
        return;
    }
    //emit  pAppEvent->hintInfo("循环测试以启动！");
     qDebug()<<"*****循环测试以启动！";
    is_loop_flag = true;

    QString regDataK = "FF00";
    QString pduData;

    while(is_loop_flag){
        #if true
        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K1,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState1(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState1(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K2,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState2(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState2(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K3,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState3(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState3(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K1,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState4(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState4(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K2,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState5(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState5(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K3,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState6(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState6(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        #endif

        #if true
        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K1,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState7(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState7(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K2,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState8(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState8(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K3,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState9(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState9(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }


        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K1,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState10(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState10(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K2,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState11(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState11(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K3,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState12(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState12(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }
        #endif

        #if true
        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K1,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState13(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState13(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K2,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState14(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState14(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K3,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState15(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState15(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        #if true
        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K1,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState16(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState16(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K2,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState17(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState17(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }

        pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K3,1, regDataK);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
        if("FF00" == regDataK){
            emit sinCapacitanceRadioCheckedState18(true);
        }
        else if("0000" == regDataK){
            emit sinCapacitanceRadioCheckedState18(false);
        }
        CommonUtils::blockingDelay(m_timer_interval);
        if(!is_loop_flag){
            break;
        }
        #endif
        #endif

        if("FF00" == regDataK){
            regDataK = "0000";
        }
        else if("0000" == regDataK){
            regDataK = "FF00";
        }

    }
    
    qDebug()<<"*****循环测试以停止";
    //emit  pAppEvent->hintInfo("循环测试以停止!");
}

void CapacitorCompensationModel::stopGroupLooptest()
{
    is_loop_flag = false;
}

void CapacitorCompensationModel::controlCapacitor1(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K1,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor2(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K2,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor3(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K3,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor4(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K1,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor5(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K2,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor6(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K3,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor7(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K1,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor8(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K2,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor9(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K3,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor10(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K1,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor11(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K2,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor12(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K3,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor13(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K1,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor14(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K2,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor15(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K3,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor16(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K1,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor17(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K2,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}

void CapacitorCompensationModel::controlCapacitor18(bool state)
{
    QString regData = "";
    QString pduData = "";
    if(state){
        regData = "FF00";
    }
    else{
        regData = "0000";
    }

    pduData = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K3,1, regData);
    sendRawRequestB(QModbusPdu::WriteSingleCoil, pduData);
}













void CapacitorCompensationModel::setNetworkParamsA(const QString &ip, int port)
{
    m_ipAddressA = ip;
    m_portA = port;
}

void CapacitorCompensationModel::setModbusSlaveIdA(int slaveId)
{
    m_SlaveIdA = slaveId;
}

void CapacitorCompensationModel::setNetworkParamsB(const QString &ip, int port)
{
    m_ipAddressB = ip;
    m_portB = port;
}

void CapacitorCompensationModel::setModbusSlaveIdB(int slaveId)
{
    m_SlaveIdB = slaveId;
}

void CapacitorCompensationModel::setNetworkParamsC(const QString &ip, int port)
{
    m_ipAddressC = ip;
    m_portC = port;
}

void CapacitorCompensationModel::setModbusSlaveIdC(int slaveId)
{
    m_SlaveIdC = slaveId;
}

void CapacitorCompensationModel::startCapacitorPollTimerA()
{
    if(pCapacitorAPollTimer != nullptr){
        pCapacitorAPollTimer->start();
    }

}

void CapacitorCompensationModel::stopCapacitorPollTimerA()
{
    if(pCapacitorAPollTimer != nullptr){
        pCapacitorAPollTimer->stop();
    }

}

void CapacitorCompensationModel::startCapacitorPollTimerB()
{
    if(pCapacitorBPollTimer != nullptr){
        pCapacitorBPollTimer->start();
    }
}

void CapacitorCompensationModel::stopCapacitorPollTimerB()
{

    if(pCapacitorBPollTimer != nullptr){
        pCapacitorBPollTimer->stop();
    }

}

void CapacitorCompensationModel::startCapacitorPollTimerC()
{

    if(pCapacitorCPollTimer != nullptr){
        pCapacitorCPollTimer->start();
    }
}

void CapacitorCompensationModel::stopCapacitorPollTimerC()
{
    if(pCapacitorCPollTimer != nullptr){
        pCapacitorCPollTimer->stop();
    }
}


void CapacitorCompensationModel::setCapacitorControlA(quint16 controlTypeA1, quint16 controlTypeA2, quint16 controlTypeA3, quint16 controlTypeA4, quint16 controlTypeA5, quint16 controlTypeA6)
{
    qDebug() << "====CapacitorCompensationModel::setCapacitorControlA====";
    if(!isConnectedA()){
        return;
    }
    #if 0
    stopCapacitorPollTimerA();

    controlCapacitorA1(controlTypeA1);
    CommonUtils::blockingDelay(100);
    controlCapacitorA2(controlTypeA2);
    CommonUtils::blockingDelay(100);
    controlCapacitorA3(controlTypeA3);
    CommonUtils::blockingDelay(100);
    controlCapacitorA4(controlTypeA4);
    CommonUtils::blockingDelay(100);
    controlCapacitorA5(controlTypeA5);
    CommonUtils::blockingDelay(100);
    controlCapacitorA6(controlTypeA6);

    startCapacitorPollTimerA();
    #endif

    stopCapacitorPollTimerA();
    // 异步链：依次执行6个控制函数，每个间隔100ms
    controlCapacitorA1(controlTypeA1);

    QTimer::singleShot(50, this, [=]() {
        controlCapacitorA2(controlTypeA2);

        QTimer::singleShot(50, this, [=]() {
            controlCapacitorA3(controlTypeA3);

            QTimer::singleShot(50, this, [=]() {
                controlCapacitorA4(controlTypeA4);

                QTimer::singleShot(50, this, [=]() {
                    controlCapacitorA5(controlTypeA5);
                    QTimer::singleShot(50, this, [=]() {
                        controlCapacitorA6(controlTypeA6);
                        //startCapacitorPollTimerA();  // 所有完成后重启定时器
                    });
                });
            });
        });
    });
}

void CapacitorCompensationModel::setCapacitorControlB(quint16 controlTypeB1, quint16 controlTypeB2, quint16 controlTypeB3, quint16 controlTypeB4, quint16 controlTypeB5, quint16 controlTypeB6)
{
    qDebug() << "====CapacitorCompensationModel::setCapacitorControlB====";
    if(!isConnectedB()){
        return;
    }

    #if 0
    stopCapacitorPollTimerB();
    controlCapacitorB1(controlTypeB1);
    CommonUtils::blockingDelay(100);
    controlCapacitorB2(controlTypeB2);
    CommonUtils::blockingDelay(100); 
    controlCapacitorB3(controlTypeB3);
    CommonUtils::blockingDelay(100);
    controlCapacitorB4(controlTypeB4);
    CommonUtils::blockingDelay(100);
    controlCapacitorB5(controlTypeB5);
    CommonUtils::blockingDelay(100);
    controlCapacitorB6(controlTypeB6);
  
    startCapacitorPollTimerB();
    #endif

    stopCapacitorPollTimerB();
    // 异步链：依次执行6个控制函数，每个间隔100ms
    controlCapacitorB1(controlTypeB1);

    QTimer::singleShot(50, this, [=]() {
        controlCapacitorB2(controlTypeB2);

        QTimer::singleShot(50, this, [=]() {
            controlCapacitorB3(controlTypeB3);

            QTimer::singleShot(50, this, [=]() {
                controlCapacitorB4(controlTypeB4);

                QTimer::singleShot(50, this, [=]() {
                    controlCapacitorB5(controlTypeB5);
                    QTimer::singleShot(50, this, [=]() {
                        controlCapacitorB6(controlTypeB6);
                        //startCapacitorPollTimerB();  // 所有完成后重启定时器
                    });
                });
            });
        });
    });
}

void CapacitorCompensationModel::setCapacitorControlC(quint16 controlTypeC1,quint16 controlTypeC2,quint16 controlTypeC3,quint16 controlTypeC4,quint16 controlTypeC5,quint16 controlTypeC6)
{
    qDebug() << "====CapacitorCompensationModel::setCapacitorControlC====";
    if(!isConnectedC()){
        return;
    }
    #if 0
    stopCapacitorPollTimerC();

    controlCapacitorC1(controlTypeC1);
    CommonUtils::blockingDelay(100);
    controlCapacitorC2(controlTypeC2);
    CommonUtils::blockingDelay(100);
    controlCapacitorC3(controlTypeC3);
    CommonUtils::blockingDelay(100);
    controlCapacitorC4(controlTypeC4);
    CommonUtils::blockingDelay(100);
    controlCapacitorC5(controlTypeC5);
    CommonUtils::blockingDelay(100);
    controlCapacitorC6(controlTypeC6);

    startCapacitorPollTimerC();
    #endif

    stopCapacitorPollTimerC();
    // 异步链：依次执行6个控制函数，每个间隔100ms
    controlCapacitorC1(controlTypeC1);

    QTimer::singleShot(50, this, [=]() {
        controlCapacitorC2(controlTypeC2);

        QTimer::singleShot(50, this, [=]() {
            controlCapacitorC3(controlTypeC3);

            QTimer::singleShot(50, this, [=]() {
                controlCapacitorC4(controlTypeC4);

                QTimer::singleShot(50, this, [=]() {
                    controlCapacitorC5(controlTypeC5);
                    QTimer::singleShot(50, this, [=]() {
                        controlCapacitorC6(controlTypeC6);
                        //startCapacitorPollTimerC();  // 所有完成后重启定时器
                    });
                });
            });
        });
    });

}

//***********ModbusTcp(A相)***************//
void CapacitorCompensationModel::doHandlerWriteReplyA(QModbusDataUnit writeUnit, QModbusReply *pReply, bool forcePrint)
{
    Q_UNUSED(writeUnit)
    Q_UNUSED(pReply)
    Q_UNUSED(forcePrint)

    if ((pReply != NULL) && (pReply->error() == QModbusDevice::NoError)){
        #if 0
        int beginRegAddr = writeUnit.startAddress();
        switch (beginRegAddr) {
        case RADAR_REG_DEBUG_MODE_SWITCH:
        {
            //物位整型值
            quint16 value = pReply->result().values().at(0);
            qDebug()<<"*******调试模式修改成功:value"<<value;
            break;
        }
        default:
            break;
        } //switch
        #endif

        int regNums = pReply->result().valueCount();
        int beginRegAddr = writeUnit.startAddress();
        for (int i = 0; i < regNums; i++){
            int regAddr = beginRegAddr + i;
            switch (regAddr) {
            default:
                break;
            } //switch
            //qDebug()<<"*****************************addre(hex):"<<QString::number(regAddr,16);
            if (!m_ConnectionStatusA){
                m_ConnectionStatusA = true;
                emit sinConnectionStatusChangedA(m_ConnectionStatusA);
            }
        }//while
        //qDebug()<<"--------------CapacitorCompensationModel::doHandlerWriteReplyA-------request: addr:"<<writeUnit.startAddress()<<"  values:"<<writeUnit.values()<<"   reply:"<<pReply->error();
    }
}

void CapacitorCompensationModel::doHandlerReadReplyA(QModbusDataUnit readUnit, int regNums, QModbusReply *pReply, bool forcePrint)
{
    if ((pReply != NULL) && (pReply->error() == QModbusDevice::NoError)){
        int readCount = pReply->result().valueCount();
        if (readCount != regNums){
            emit pAppEvent->hintInfo("读取数据个数与期望数据个数不一致!!!");
            return;
        }

        QStringList valueList;
        foreach (quint16 value, pReply->result().values()) {
            valueList << QString::number(value,16);
        }

        if (forcePrint){
            QString hintStr = QString("==read addr(hex):%1, result(hex):%2").arg(readUnit.startAddress(), 4, 16).arg(valueList.join("  "));
            emit  pAppEvent->hintInfo(hintStr);
            //qDebug()<<"-------CapacitorCompensationModel::doHandlerReadReplyA---------"<<hintStr;
        }

        int beginRegAddr = readUnit.startAddress();
        for (int i=0; i < regNums; i++){
            int regAddr = beginRegAddr + i;
            switch (regAddr) {
            /*
            case RADAR_REG_V010_SLOPE:
            {
                //电压0-10V斜率
                if ((regNums - i) >= 2){
                    QList<quint16> valueList = pReply->result().values().mid(i,2);
                    quint16 hValue = valueList.at(0);
                    quint16 lValue = valueList.at(1);
                    quint32 value = hValue << 16 | lValue;
                    float fValue = *(float*)&value;
                    emit sinRadarV010Slope(fValue);
                    qDebug()<<"*****************************010V斜率:"<<fValue;
                }
                break;
            }
            */
            /*
            case RADAR_REG_PASSWORD:
            {
                //密码
                if ((regNums - i) >= 4){
                    QList<quint16> valueList = pReply->result().values().mid(i,4);
                    emit sinRadarPassword( CommonUtils::quint2String(valueList));
                    qDebug()<<"*****************************密码:"<< CommonUtils::quint2String(valueList);
                }
                break;
            }
            */
            //case RADAR_REG_DEBUG_MODE_SWITCH:
            //{
            //    //调试模式开关
            //    quint16 value = pReply->result().values().at(i);
            //    emit sinRadarDebugModeSwitch(value);
            //    qDebug()<<"*****************************DebugModeSwitch:"<<value;
            //    break;
            //}
            default:
                break;
            } //switch

            if (!m_ConnectionStatusA){
                m_ConnectionStatusA = true;
                emit sinConnectionStatusChangedA(m_ConnectionStatusA);
            }

        }//while
    }//if
}

void CapacitorCompensationModel::doHandRawReplyA(QModbusReply *pReply, const QString &startAddress, bool forcePrint)
{

    //qDebug()<< "\n====CapacitorCompensationModel::doHandRawReplyA====error(0x"<<startAddress<<"): "<<pReply->error();
    qDebug()<<QString("====CapacitorCompensationModel::doHandRawReplyA====error(0x%1): ").arg(startAddress) << pReply->error();
    if(pReply->error() != QModbusDevice::NoError){
        return;
    }

    QStringList valueList;
    foreach (quint16 value, pReply->result().values()) {
        valueList << QString::number(value,16);
    }
    //qDebug()<<"-------CapacitorCompensationModel::doHandRawReplyA---------valueList size:"<<valueList.size();

    if (forcePrint){
        QString hintStr = QString("==addr(hex):%1, result(hex):%2").arg(startAddress).arg(valueList.join("  ").toUpper());
        //emit pAppEvent->hintInfo(hintStr);
        //qDebug()<< "----CapacitorCompensationModel::doHandRawReplyA----"<<hintStr;
    }


}

void CapacitorCompensationModel::sendWriteRequestA(int regAddr, quint16 value, QModbusDataUnit::RegisterType type, bool forcePrint)
{
    sendWriteRequestA(regAddr,QList<quint16>()<<value, type, forcePrint);
}

void CapacitorCompensationModel::sendWriteRequestA(int regAddr, QList<quint16> values, QModbusDataUnit::RegisterType type, bool forcePrint)
{
    if (!isConnectedA()){
        return;
    }

    QModbusDataUnit writeUnit = QModbusDataUnit(type, regAddr, values);
    QModbusReply *pReply = m_ModbusClientA->sendWriteRequest(writeUnit, m_SlaveIdA);
    if (pReply){
        if (!pReply->isFinished()){
            connect(pReply, &QModbusReply::finished,this, [this, writeUnit, pReply,forcePrint](){
                doHandlerWriteReplyA(writeUnit, pReply, forcePrint);
                if (pReply->error() != QModbusDevice::NoError){
                    QString errorInfo = QString("----%1--sendWriteRequest-addr:%2(%3) error:%4").arg(objectName()).arg(writeUnit.startAddress(),4,16).arg(writeUnit.startAddress()).arg(pReply->error());
                    emit pAppEvent->hintInfo(errorInfo);
                    //qDebug()<<errorInfo;


                    if (m_ConnectionStatusA){
                        m_ConnectionStatusA = false;
                        emit sinConnectionStatusChangedA(m_ConnectionStatusA);
                    }
                }
                pReply->deleteLater();
            });
        }else{
            pReply->deleteLater();
        }
    }
}

void CapacitorCompensationModel::sendReadRequestA(int regAddr, int regNums, QModbusDataUnit::RegisterType type, bool forcePrint)
{
    if (!isConnectedA()){
        return;
    }

    QModbusDataUnit readUnit = QModbusDataUnit(type, regAddr, regNums);
    QModbusReply *pReply = m_ModbusClientA->sendReadRequest(readUnit, m_SlaveIdA);
    if (pReply){
        if (!pReply->isFinished()){
            connect(pReply, &QModbusReply::finished,this, [this, readUnit, regNums, pReply,forcePrint](){
                doHandlerReadReplyA(readUnit, regNums, pReply, forcePrint);
                if (pReply->error() != QModbusDevice::NoError){
                    QString errorInfo = QString("----%1--sendReadRequest--addr:%2(%3) error:%4").arg(objectName()).arg(readUnit.startAddress(),4,16).arg(readUnit.startAddress()).arg(pReply->error());
                    emit pAppEvent->hintInfo(errorInfo);
                    qDebug()<<errorInfo;

                    if (m_ConnectionStatusA){
                        m_ConnectionStatusA = false;
                        emit sinConnectionStatusChangedA(m_ConnectionStatusA);
                    }
                }
                pReply->deleteLater();
            });
        }else{
            pReply->deleteLater();
        }
    }
}

void CapacitorCompensationModel::sendRawRequestA(QModbusPdu::FunctionCode FunCode, QString hexData, bool forcePrin)
{
    if (!isConnectedA()){
        return;
    }

    QModbusRequest request(FunCode,QByteArray::fromHex(hexData.toUtf8()));
    QModbusReply *pReply = m_ModbusClientA->sendRawRequest(request, m_SlaveIdA);
    if (pReply){
        if (!pReply->isFinished()){
            connect(pReply, &QModbusReply::finished,this, [=](){
                doHandRawReplyA(pReply,hexData.mid(0,4),forcePrin);
                if (pReply->error() != QModbusDevice::NoError){
                    QString errorInfo = QString("----%1--sendRawRequestA--addr:0x%2(%3) error:%4").arg(objectName()).arg(hexData.mid(0,4)).arg(hexData.mid(0,4).toInt(nullptr,16)).arg(pReply->error());
                    emit pAppEvent->hintInfo(errorInfo);
                    qDebug()<<errorInfo;

                    if (m_ConnectionStatusA){
                        m_ConnectionStatusA = false;
                        emit sinConnectionStatusChangedA(m_ConnectionStatusA);
                    }
                }
                pReply->deleteLater();
            });
        }else{
            pReply->deleteLater();
        }
    }
}


//***********ModbusTcp(B相)***************//
void CapacitorCompensationModel::doHandlerWriteReplyB(QModbusDataUnit writeUnit, QModbusReply *pReply, bool forcePrint)
{
    Q_UNUSED(writeUnit)
    Q_UNUSED(pReply)
    Q_UNUSED(forcePrint)

    if ((pReply != NULL) && (pReply->error() == QModbusDevice::NoError)){
        #if 0
        int beginRegAddr = writeUnit.startAddress();
        switch (beginRegAddr) {
        case RADAR_REG_DEBUG_MODE_SWITCH:
        {
            //物位整型值
            quint16 value = pReply->result().values().at(0);
            qDebug()<<"*******调试模式修改成功:value"<<value;
            break;
        }
        default:
            break;
        } //switch
        #endif

        int regNums = pReply->result().valueCount();
        int beginRegAddr = writeUnit.startAddress();
        for (int i = 0; i < regNums; i++){
            int regAddr = beginRegAddr + i;
            switch (regAddr) {
            default:
                break;
            } //switch
            //qDebug()<<"*****************************addre(hex):"<<QString::number(regAddr,16);
            if (!m_ConnectionStatusB){
                m_ConnectionStatusB = true;
                emit sinConnectionStatusChangedB(m_ConnectionStatusB);
            }
        }//while
        //qDebug()<<"--------------CapacitorCompensationModel::doHandlerWriteReplyB-------request: addr:"<<writeUnit.startAddress()<<"  values:"<<writeUnit.values()<<"   reply:"<<pReply->error();
    }
}

void CapacitorCompensationModel::doHandlerReadReplyB(QModbusDataUnit readUnit, int regNums, QModbusReply *pReply, bool forcePrint)
{
    if ((pReply != NULL) && (pReply->error() == QModbusDevice::NoError)){
        int readCount = pReply->result().valueCount();
        if (readCount != regNums){
            emit pAppEvent->hintInfo("读取数据个数与期望数据个数不一致!!!");
            return;
        }

        QStringList valueList;
        foreach (quint16 value, pReply->result().values()) {
            valueList << QString::number(value,16);
        }

        if (forcePrint){
            QString hintStr = QString("==read addr(hex):%1, result(hex):%2").arg(readUnit.startAddress(), 4, 16).arg(valueList.join("  "));
            emit  pAppEvent->hintInfo(hintStr);
            //qDebug()<<"-------CapacitorCompensationModel::doHandlerReadReplyB---------"<<hintStr;
        }

        int beginRegAddr = readUnit.startAddress();
        for (int i=0; i < regNums; i++){
            int regAddr = beginRegAddr + i;
            switch (regAddr) {
            /*
            case RADAR_REG_V010_SLOPE:
            {
                //电压0-10V斜率
                if ((regNums - i) >= 2){
                    QList<quint16> valueList = pReply->result().values().mid(i,2);
                    quint16 hValue = valueList.at(0);
                    quint16 lValue = valueList.at(1);
                    quint32 value = hValue << 16 | lValue;
                    float fValue = *(float*)&value;
                    emit sinRadarV010Slope(fValue);
                    qDebug()<<"*****************************010V斜率:"<<fValue;
                }
                break;
            }
            */
            /*
            case RADAR_REG_PASSWORD:
            {
                //密码
                if ((regNums - i) >= 4){
                    QList<quint16> valueList = pReply->result().values().mid(i,4);
                    emit sinRadarPassword( CommonUtils::quint2String(valueList));
                    qDebug()<<"*****************************密码:"<< CommonUtils::quint2String(valueList);
                }
                break;
            }
            */
            //case RADAR_REG_DEBUG_MODE_SWITCH:
            //{
            //    //调试模式开关
            //    quint16 value = pReply->result().values().at(i);
            //    emit sinRadarDebugModeSwitch(value);
            //    qDebug()<<"*****************************DebugModeSwitch:"<<value;
            //    break;
            //}
            default:
                break;
            } //switch

            if (!m_ConnectionStatusB){
                m_ConnectionStatusB = true;
                emit sinConnectionStatusChangedA(m_ConnectionStatusB);
            }

        }//while
    }//if
}

void CapacitorCompensationModel::doHandRawReplyB(QModbusReply *pReply, const QString &startAddress, bool forcePrint)
{
    //qDebug()<< "\n====CapacitorCompensationModel::doHandRawReplyB====error(0x"<<startAddress<<"): "<<pReply->error();
    qDebug()<<QString("====CapacitorCompensationModel::doHandRawReplyB====error(0x%1): ").arg(startAddress) << pReply->error();
    if(pReply->error() != QModbusDevice::NoError){
        return;
    }

    //if(pReply->isFinished()){
    //    return;
    //}

    QStringList valueList;
    foreach (quint16 value, pReply->result().values()) {
        valueList << QString::number(value,16);
    }
    //qDebug()<<"-------CapacitorCompensationModel::doHandRawReplyB---------valueList size:"<<valueList.size();

    if (forcePrint){
        QString hintStr = QString("==addr(hex):%1, result(hex):%2").arg(startAddress).arg(valueList.join("  ").toUpper());
        //emit pAppEvent->hintInfo(hintStr);
        //qDebug()<< "----CapacitorCompensationModel::doHandRawReplyB----"<<hintStr;
    }


}

void CapacitorCompensationModel::sendWriteRequestB(int regAddr, quint16 value, QModbusDataUnit::RegisterType type, bool forcePrint)
{
    sendWriteRequestB(regAddr,QList<quint16>()<<value, type, forcePrint);
}

void CapacitorCompensationModel::sendWriteRequestB(int regAddr, QList<quint16> values, QModbusDataUnit::RegisterType type, bool forcePrint)
{
    if (!isConnectedB()){
        return;
    }

    QModbusDataUnit writeUnit = QModbusDataUnit(type, regAddr, values);
    QModbusReply *pReply = m_ModbusClientB->sendWriteRequest(writeUnit, m_SlaveIdB);
    if (pReply){
        if (!pReply->isFinished()){
            connect(pReply, &QModbusReply::finished,this, [this, writeUnit, pReply,forcePrint](){
                doHandlerWriteReplyB(writeUnit, pReply, forcePrint);
                if (pReply->error() != QModbusDevice::NoError){
                    QString errorInfo = QString("----%1--sendWriteRequestB-addr:%2(%3) error:%4").arg(objectName()).arg(writeUnit.startAddress(),4,16).arg(writeUnit.startAddress()).arg(pReply->error());
                    emit pAppEvent->hintInfo(errorInfo);
                    //qDebug()<<errorInfo;


                    if (m_ConnectionStatusB){
                        m_ConnectionStatusB = false;
                        emit sinConnectionStatusChangedB(m_ConnectionStatusB);
                    }
                }
                pReply->deleteLater();
            });
        }else{
            pReply->deleteLater();
        }
    }
}

void CapacitorCompensationModel::sendReadRequestB(int regAddr, int regNums, QModbusDataUnit::RegisterType type, bool forcePrint)
{
    if (!isConnectedB()){
        return;
    }

    QModbusDataUnit readUnit = QModbusDataUnit(type, regAddr, regNums);
    QModbusReply *pReply = m_ModbusClientB->sendReadRequest(readUnit, m_SlaveIdB);
    if (pReply){
        if (!pReply->isFinished()){
            connect(pReply, &QModbusReply::finished,this, [this, readUnit, regNums, pReply,forcePrint](){
                doHandlerReadReplyB(readUnit, regNums, pReply, forcePrint);
                if (pReply->error() != QModbusDevice::NoError){
                    QString errorInfo = QString("----%1--sendReadRequestB--addr:%2(%3) error:%4").arg(objectName()).arg(readUnit.startAddress(),4,16).arg(readUnit.startAddress()).arg(pReply->error());
                    emit pAppEvent->hintInfo(errorInfo);
                    qDebug()<<errorInfo;

                    if (m_ConnectionStatusB){
                        m_ConnectionStatusB = false;
                        emit sinConnectionStatusChangedA(m_ConnectionStatusB);
                    }
                }
                pReply->deleteLater();
            });
        }else{
            pReply->deleteLater();
        }
    }
}

void CapacitorCompensationModel::sendRawRequestB(QModbusPdu::FunctionCode FunCode, QString hexData, bool forcePrin)
{
    if (!isConnectedB()){
        return;
    }

    QModbusRequest request(FunCode,QByteArray::fromHex(hexData.toUtf8()));
    QModbusReply *pReply = m_ModbusClientB->sendRawRequest(request, m_SlaveIdB);
    if (pReply){
        if (!pReply->isFinished()){
            connect(pReply, &QModbusReply::finished,this, [=](){
                doHandRawReplyB(pReply,hexData.mid(0,4),forcePrin);
                if (pReply->error() != QModbusDevice::NoError){
                    QString errorInfo = QString("----%1--sendRawRequestB--addr:0x%2(%3) error:%4").arg(objectName()).arg(hexData.mid(0,4)).arg(hexData.mid(0,4).toInt(nullptr,16)).arg(pReply->error());
                    emit pAppEvent->hintInfo(errorInfo);
                    qDebug()<<errorInfo;

                    if (m_ConnectionStatusB){
                        m_ConnectionStatusB = false;
                        emit sinConnectionStatusChangedA(m_ConnectionStatusB);
                    }
                }
                pReply->deleteLater();
            });
        }else{
            pReply->deleteLater();
        }
    }
}


//***********ModbusTcp(C相)***************//
void CapacitorCompensationModel::doHandlerWriteReplyC(QModbusDataUnit writeUnit, QModbusReply *pReply, bool forcePrint)
{
    Q_UNUSED(writeUnit)
    Q_UNUSED(pReply)
    Q_UNUSED(forcePrint)

    if ((pReply != NULL) && (pReply->error() == QModbusDevice::NoError)){
        #if 0
        int beginRegAddr = writeUnit.startAddress();
        switch (beginRegAddr) {
        case RADAR_REG_DEBUG_MODE_SWITCH:
        {
            //物位整型值
            quint16 value = pReply->result().values().at(0);
            qDebug()<<"*******调试模式修改成功:value"<<value;
            break;
        }
        default:
            break;
        } //switch
        #endif

        int regNums = pReply->result().valueCount();
        int beginRegAddr = writeUnit.startAddress();
        for (int i = 0; i < regNums; i++){
            int regAddr = beginRegAddr + i;
            switch (regAddr) {
            default:
                break;
            } //switch
            //qDebug()<<"*****************************addre(hex):"<<QString::number(regAddr,16);
            if (!m_ConnectionStatusC){
                m_ConnectionStatusC = true;
                emit sinConnectionStatusChangedC(m_ConnectionStatusC);
            }
        }//while
        //qDebug()<<"--------------CapacitorCompensationModel::doHandlerWriteReplyB-------request: addr:"<<writeUnit.startAddress()<<"  values:"<<writeUnit.values()<<"   reply:"<<pReply->error();
    }
}

void CapacitorCompensationModel::doHandlerReadReplyC(QModbusDataUnit readUnit, int regNums, QModbusReply *pReply, bool forcePrint)
{
    if ((pReply != NULL) && (pReply->error() == QModbusDevice::NoError)){
        int readCount = pReply->result().valueCount();
        if (readCount != regNums){
            emit pAppEvent->hintInfo("读取数据个数与期望数据个数不一致!!!");
            return;
        }

        QStringList valueList;
        foreach (quint16 value, pReply->result().values()) {
            valueList << QString::number(value,16);
        }

        if (forcePrint){
            QString hintStr = QString("==read addr(hex):%1, result(hex):%2").arg(readUnit.startAddress(), 4, 16).arg(valueList.join("  "));
            emit  pAppEvent->hintInfo(hintStr);
            //qDebug()<<"-------CapacitorCompensationModel::doHandlerReadReplyC---------"<<hintStr;
        }

        int beginRegAddr = readUnit.startAddress();
        for (int i=0; i < regNums; i++){
            int regAddr = beginRegAddr + i;
            switch (regAddr) {
            /*
            case RADAR_REG_V010_SLOPE:
            {
                //电压0-10V斜率
                if ((regNums - i) >= 2){
                    QList<quint16> valueList = pReply->result().values().mid(i,2);
                    quint16 hValue = valueList.at(0);
                    quint16 lValue = valueList.at(1);
                    quint32 value = hValue << 16 | lValue;
                    float fValue = *(float*)&value;
                    emit sinRadarV010Slope(fValue);
                    qDebug()<<"*****************************010V斜率:"<<fValue;
                }
                break;
            }
            */
            /*
            case RADAR_REG_PASSWORD:
            {
                //密码
                if ((regNums - i) >= 4){
                    QList<quint16> valueList = pReply->result().values().mid(i,4);
                    emit sinRadarPassword( CommonUtils::quint2String(valueList));
                    qDebug()<<"*****************************密码:"<< CommonUtils::quint2String(valueList);
                }
                break;
            }
            */
            //case RADAR_REG_DEBUG_MODE_SWITCH:
            //{
            //    //调试模式开关
            //    quint16 value = pReply->result().values().at(i);
            //    emit sinRadarDebugModeSwitch(value);
            //    qDebug()<<"*****************************DebugModeSwitch:"<<value;
            //    break;
            //}
            default:
                break;
            } //switch

            if (!m_ConnectionStatusC){
                m_ConnectionStatusC = true;
                emit sinConnectionStatusChangedC(m_ConnectionStatusC);
            }

        }//while
    }//if
}

void CapacitorCompensationModel::doHandRawReplyC(QModbusReply *pReply, const QString &startAddress, bool forcePrint)
{
    //qDebug()<< "\n====CapacitorCompensationModel::doHandRawReplyC====error(0x"<<startAddress<<"): "<<pReply->error();
    qDebug()<<QString("====CapacitorCompensationModel::doHandRawReplyC====error(0x%1): ").arg(startAddress) << pReply->error();
    if(pReply->error() != QModbusDevice::NoError){
        return;
    }

    QStringList valueList;
    foreach (quint16 value, pReply->result().values()) {
        valueList << QString::number(value,16);
    }
    //qDebug()<<"-------CapacitorCompensationModel::doHandRawReplyC---------valueList size:"<<valueList.size();

    if (forcePrint){
        QString hintStr = QString("==addr(hex):%1, result(hex):%2").arg(startAddress).arg(valueList.join("  ").toUpper());
        //emit pAppEvent->hintInfo(hintStr);
        //qDebug()<< "----CapacitorCompensationModel::doHandRawReplyC----"<<hintStr;
    }


}

void CapacitorCompensationModel::sendWriteRequestC(int regAddr, quint16 value, QModbusDataUnit::RegisterType type, bool forcePrint)
{
    sendWriteRequestC(regAddr,QList<quint16>()<<value, type, forcePrint);
}

void CapacitorCompensationModel::sendWriteRequestC(int regAddr, QList<quint16> values, QModbusDataUnit::RegisterType type, bool forcePrint)
{
    if (!isConnectedC()){
        return;
    }

    QModbusDataUnit writeUnit = QModbusDataUnit(type, regAddr, values);
    QModbusReply *pReply = m_ModbusClientC->sendWriteRequest(writeUnit, m_SlaveIdC);
    if (pReply){
        if (!pReply->isFinished()){
            connect(pReply, &QModbusReply::finished,this, [this, writeUnit, pReply,forcePrint](){
                doHandlerWriteReplyC(writeUnit, pReply, forcePrint);
                if (pReply->error() != QModbusDevice::NoError){
                    QString errorInfo = QString("----%1--sendWriteRequestC-addr:%2(%3) error:%4").arg(objectName()).arg(writeUnit.startAddress(),4,16).arg(writeUnit.startAddress()).arg(pReply->error());
                    emit pAppEvent->hintInfo(errorInfo);
                    //qDebug()<<errorInfo;


                    if (m_ConnectionStatusC){
                        m_ConnectionStatusC = false;
                        emit sinConnectionStatusChangedB(m_ConnectionStatusC);
                    }
                }
                pReply->deleteLater();
            });
        }else{
            pReply->deleteLater();
        }
    }
}

void CapacitorCompensationModel::sendReadRequestC(int regAddr, int regNums, QModbusDataUnit::RegisterType type, bool forcePrint)
{
    if (!isConnectedC()){
        return;
    }

    QModbusDataUnit readUnit = QModbusDataUnit(type, regAddr, regNums);
    QModbusReply *pReply = m_ModbusClientC->sendReadRequest(readUnit, m_SlaveIdC);
    if (pReply){
        if (!pReply->isFinished()){
            connect(pReply, &QModbusReply::finished,this, [this, readUnit, regNums, pReply,forcePrint](){
                doHandlerReadReplyC(readUnit, regNums, pReply, forcePrint);
                if (pReply->error() != QModbusDevice::NoError){
                    QString errorInfo = QString("----%1--sendReadRequestC--addr:%2(%3) error:%4").arg(objectName()).arg(readUnit.startAddress(),4,16).arg(readUnit.startAddress()).arg(pReply->error());
                    emit pAppEvent->hintInfo(errorInfo);
                    qDebug()<<errorInfo;

                    if (m_ConnectionStatusC){
                        m_ConnectionStatusC = false;
                        emit sinConnectionStatusChangedC(m_ConnectionStatusC);
                    }
                }
                pReply->deleteLater();
            });
        }else{
            pReply->deleteLater();
        }
    }
}

void CapacitorCompensationModel::sendRawRequestC(QModbusPdu::FunctionCode FunCode, QString hexData, bool forcePrin)
{
    if (!isConnectedC()){
        return;
    }

    QModbusRequest request(FunCode,QByteArray::fromHex(hexData.toUtf8()));
    QModbusReply *pReply = m_ModbusClientC->sendRawRequest(request, m_SlaveIdC);
    if (pReply){
        if (!pReply->isFinished()){
            connect(pReply, &QModbusReply::finished,this, [=](){
                doHandRawReplyC(pReply,hexData.mid(0,4),forcePrin);
                if (pReply->error() != QModbusDevice::NoError){
                    QString errorInfo = QString("----%1--sendRawRequestC--addr:0x%2(%3) error:%4").arg(objectName()).arg(hexData.mid(0,4)).arg(hexData.mid(0,4).toInt(nullptr,16)).arg(pReply->error());
                    emit pAppEvent->hintInfo(errorInfo);
                    qDebug()<<errorInfo;

                    if (m_ConnectionStatusC){
                        m_ConnectionStatusC = false;
                        emit sinConnectionStatusChangedC(m_ConnectionStatusC);
                    }
                }
                pReply->deleteLater();
            });
        }else{
            pReply->deleteLater();
        }
    }
}

void CapacitorCompensationModel::controlCapacitorA1(quint16 controlType)
{  
    /**
     *! A1小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedA()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A1K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorA2(quint16 controlType)
{
    /**
     *! A2小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedA()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容  
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合  
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A2K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3); 
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorA3(quint16 controlType)
{
    /**
     *! A3小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedA()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A3K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorA4(quint16 controlType)
{
    /**
     *! A4小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedA()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A4K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorA5(quint16 controlType)
{
    /**
     *! A5小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedA()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A5K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorA6(quint16 controlType)
{
    /**
     *! A6小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedA()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerA();
                //});
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerA();
                //});
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K3,1, regDataK3);

        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerA();
                //});
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrA::A6K3,1, regDataK3);
        #if 0
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestA(QModbusPdu::WriteSingleCoil, pduDataK2);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerA();
                //});
            });
        });
    }
}



void CapacitorCompensationModel::controlCapacitorB1(quint16 controlType)
{  
    /**
     *! B1小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedB()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K3,1, regDataK3);
        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容  
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合  
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B1K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3); 
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }


}

void CapacitorCompensationModel::controlCapacitorB2(quint16 controlType)
{
    /**
     *! B2小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedB()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B2K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorB3(quint16 controlType)
{
    /**
     *! B3小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedB()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K3,1, regDataK3);
        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);

            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B3K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorB4(quint16 controlType)
{
    /**
     *! B4小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedB()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K3,1, regDataK3);
        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B4K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorB5(quint16 controlType)
{
    /**
     *! B5小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedB()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K3,1, regDataK3);
        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B5K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorB6(quint16 controlType)
{
    /**
     *! B6小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedB()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K3,1, regDataK3);
        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerB();
                //});
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerB();
                //});
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerB();
                //});
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrB::B6K3,1, regDataK3);

        #if 0
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestB(QModbusPdu::WriteSingleCoil, pduDataK2);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerB();
                //});
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorC1(quint16 controlType)
{
    /**
     *! C1小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedC()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容  
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合  
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C1K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3); 
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorC2(quint16 controlType)
{
    /**
     *! C2小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedC()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C2K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorC3(quint16 controlType)
{
    /**
     *! C3小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedC()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        QString pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K1,1, regDataK1);
        QString pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K2,1, regDataK2);
        QString pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C3K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorC4(quint16 controlType)
{
    /**
     *! C4小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedC()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C4K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}

void CapacitorCompensationModel::controlCapacitorC5(quint16 controlType)
{
    /**
     *! C5小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedC()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C5K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            });
        });
    }
}


void CapacitorCompensationModel::controlCapacitorC6(quint16 controlType)
{
    /**
     *! C6小组有2个电容，三个（K）开关，
     *!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    */
    if(!isConnectedC()){
        return;
    }
    static QString regDataK1 = "";
    static QString regDataK2 = "";
    static QString regDataK3 = "";

    static QString pduDataK1 = "";
    static QString pduDataK2 = "";
    static QString pduDataK3 = "";

    //!注意：一定要先执行断开操作，再执行闭合操作（断开后，延时后再发送闭合指令）
    if(0 == controlType){ //断开
        //! 断开：   K1、K2、K3 断开
        regDataK1 = "0000";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerC();
                //});
            });
        });
    }
    else if(1 == controlType){//单电容
        //! 单电容： K2、K3 断开 K1闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerC();
                //});
            });
        });
    }
    else if(2 == controlType){//二并
        //!二并：   K2 断开  K1、K3闭合
        regDataK1 = "FF00";
        regDataK2 = "0000";
        regDataK3 = "FF00";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerC();
                //});
            });
        });
    }
    else if(3 == controlType){//二串
        //! 二串：   K1、K3断开  K2闭合
        regDataK1 = "0000";
        regDataK2 = "FF00";
        regDataK3 = "0000";
        pduDataK1 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K1,1, regDataK1);
        pduDataK2 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K2,1, regDataK2);
        pduDataK3 = CommonUtils::PDUDataSplicing(QModbusPdu::WriteSingleCoil, ModbusRegAddrC::C6K3,1, regDataK3);

        #if 0
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
        CommonUtils::blockingDelay(timeDelay);
        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);
        #endif

        sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK1);
        QTimer::singleShot(timeDelay, this, [=]() {
            sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK3);
            QTimer::singleShot(timeDelay, this, [=]() {
                sendRawRequestC(QModbusPdu::WriteSingleCoil, pduDataK2);

                //QTimer::singleShot(100,[=](){
                //    startCapacitorPollTimerC();
                //});
            });
        });
    }
}
