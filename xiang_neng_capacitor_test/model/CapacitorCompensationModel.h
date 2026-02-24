#ifndef CAPACITORCOMPENSATIONMODEL_H
#define CAPACITORCOMPENSATIONMODEL_H

/****************************************
 **电容补偿(ModbusTCP)  （电容A、B、C) IO  支持功能码：0x01、 0x05、 0xF0
 **艾莫讯，模块端口：【复位】就是如果只发送一打开，模块两秒后断开（复位） 【保持】：发送一次打开，一直会保持打开，得发送关闭才会关闭
****************************************/

#include <QObject>
#include<QModbusDataUnit>
#include<QModbusReply>
#include<QModbusTcpClient>
#include<QTimer>

#include "appevent/AppEvent.h"
class CapacitorCompensationModel : public QObject
{
    Q_OBJECT
private:
    explicit CapacitorCompensationModel(QObject *parent = nullptr);
    ~CapacitorCompensationModel();
    CapacitorCompensationModel(const CapacitorCompensationModel &sevenInchRecorderModel) = delete;//禁止拷贝构造
    CapacitorCompensationModel& operator=(const CapacitorCompensationModel &sevenInchRecorderModel) = delete;//禁止赋值操作
public:
    static CapacitorCompensationModel* getInstance();
    void init();

    // 设备连接管理
    bool connectDeviceA();
    void disconnectDeviceA();
    bool isConnectedA() const;

    bool connectDeviceB();
    void disconnectDeviceB();
    bool isConnectedB() const;

    bool connectDeviceC();
    void disconnectDeviceC();
    bool isConnectedC() const;

    //测试代码 循环
    void setLoopTimerInterval(quint32 timerInterval);
    void startGroupLooptest();
    void stopGroupLooptest();
    //测试代码 单点测试
    void controlCapacitor1(bool state);
    void controlCapacitor2(bool state);
    void controlCapacitor3(bool state);
    void controlCapacitor4(bool state);
    void controlCapacitor5(bool state);
    void controlCapacitor6(bool state);

    void controlCapacitor7(bool state);
    void controlCapacitor8(bool state);
    void controlCapacitor9(bool state);
    void controlCapacitor10(bool state);
    void controlCapacitor11(bool state);
    void controlCapacitor12(bool state);

    void controlCapacitor13(bool state);
    void controlCapacitor14(bool state);
    void controlCapacitor15(bool state);
    void controlCapacitor16(bool state);
    void controlCapacitor17(bool state);
    void controlCapacitor18(bool state);

    // 网络配置接口
    void setNetworkParamsA(const QString& ip = "192.168.1.12", int port = 502);
    void setModbusSlaveIdA(int slaveId = 1); //Modbus协议从站地址

    void setNetworkParamsB(const QString& ip = "192.168.1.13", int port = 502);
    void setModbusSlaveIdB(int slaveId = 1); //Modbus协议从站地址

    void setNetworkParamsC(const QString& ip = "192.168.1.14", int port = 502);
    void setModbusSlaveIdC(int slaveId = 1); //Modbus协议从站地址




    //QString getIpAddress() const;
    //int getPort() const;
    //int getSlaveId() const;

    void startCapacitorPollTimerA();
    void stopCapacitorPollTimerA();

    void startCapacitorPollTimerB();
    void stopCapacitorPollTimerB();

    void startCapacitorPollTimerC();
    void stopCapacitorPollTimerC();

    //!电容控制
    /**
     * @brief 设置6小组A电容控制 //!注意： 湘能技术人员说【单电容】暂时去掉
     * @param controlTypeA1 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeA2 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeA3 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeA4 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeA5 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeA6 控制类型 0：断开 1：单电容 2：二并 3：二串
    */
    void setCapacitorControlA(quint16 controlTypeA1, quint16 controlTypeA2, quint16 controlTypeA3, quint16 controlTypeA4, quint16 controlTypeA5, quint16 controlTypeA6);
    /**
     * @brief 设置6小组B电容控制 //!注意： 湘能技术人员说【单电容】暂时去掉
     * @param controlTypeB1 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeB2 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeB3 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeB4 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeB5 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeB6 控制类型 0：断开 1：单电容 2：二并 3：二串
    */    
    void setCapacitorControlB(quint16 controlTypeB1, quint16 controlTypeB2, quint16 controlTypeB3, quint16 controlTypeB4, quint16 controlTypeB5, quint16 controlTypeB6);
    /**
     * @brief 设置6小组C电容控制  //!注意： 湘能技术人员说【单电容】暂时去掉
     * @param controlTypeC1 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeC2 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeC3 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeC4 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeC5 控制类型 0：断开 1：单电容 2：二并 3：二串
     * @param controlTypeC6 控制类型 0：断开 1：单电容 2：二并 3：二串
    */
    void setCapacitorControlC(quint16 controlTypeC1,quint16 controlTypeC2,quint16 controlTypeC3,quint16 controlTypeC4,quint16 controlTypeC5,quint16 controlTypeC6);
private:
    void doHandlerWriteReplyA(QModbusDataUnit writeUnit, QModbusReply *pReply, bool forcePrint);
    void doHandlerReadReplyA(QModbusDataUnit readUnit, int regNums, QModbusReply *pReply, bool forcePrint);
    void doHandRawReplyA(QModbusReply *pReply ,const QString &startAddress ,bool forcePrint);

    void sendWriteRequestA(int regAddr, quint16 value, QModbusDataUnit::RegisterType type = QModbusDataUnit::HoldingRegisters, bool forcePrint=false);
    void sendWriteRequestA(int regAddr, QList<quint16> values, QModbusDataUnit::RegisterType type = QModbusDataUnit::HoldingRegisters, bool forcePrint=false);
    void sendReadRequestA(int regAddr, int regNums, QModbusDataUnit::RegisterType type = QModbusDataUnit::HoldingRegisters, bool forcePrint=false);

    /**
    * @brief 发送原始 Modbus 请求。(原始请求可以包含任何适合ModbusPDU数据段的内容。PDU组成：功能码+数据)
    * @param FunCode modbus功能码
    * @param hexData
    * @param forcePrin
    * @return 无
    **/
    void sendRawRequestA(QModbusPdu::FunctionCode FunCode,QString hexData,bool forcePrin = true);

    //****B相****//
    void doHandlerWriteReplyB(QModbusDataUnit writeUnit, QModbusReply *pReply, bool forcePrint);
    void doHandlerReadReplyB(QModbusDataUnit readUnit, int regNums, QModbusReply *pReply, bool forcePrint);
    void doHandRawReplyB(QModbusReply *pReply ,const QString &startAddress ,bool forcePrint);

    void sendWriteRequestB(int regAddr, quint16 value, QModbusDataUnit::RegisterType type = QModbusDataUnit::HoldingRegisters, bool forcePrint=false);
    void sendWriteRequestB(int regAddr, QList<quint16> values, QModbusDataUnit::RegisterType type = QModbusDataUnit::HoldingRegisters, bool forcePrint=false);
    void sendReadRequestB(int regAddr, int regNums, QModbusDataUnit::RegisterType type = QModbusDataUnit::HoldingRegisters, bool forcePrint=false);

    /**
    * @brief 发送原始 Modbus 请求。(原始请求可以包含任何适合ModbusPDU数据段的内容。PDU组成：功能码+数据)
    * @param FunCode modbus功能码
    * @param hexData
    * @param forcePrin
    * @return 无
    **/
    void sendRawRequestB(QModbusPdu::FunctionCode FunCode,QString hexData,bool forcePrin = true);

    //****C相****//
    void doHandlerWriteReplyC(QModbusDataUnit writeUnit, QModbusReply *pReply, bool forcePrint);
    void doHandlerReadReplyC(QModbusDataUnit readUnit, int regNums, QModbusReply *pReply, bool forcePrint);
    void doHandRawReplyC(QModbusReply *pReply ,const QString &startAddress ,bool forcePrint);

    void sendWriteRequestC(int regAddr, quint16 value, QModbusDataUnit::RegisterType type = QModbusDataUnit::HoldingRegisters, bool forcePrint=false);
    void sendWriteRequestC(int regAddr, QList<quint16> values, QModbusDataUnit::RegisterType type = QModbusDataUnit::HoldingRegisters, bool forcePrint=false);
    void sendReadRequestC(int regAddr, int regNums, QModbusDataUnit::RegisterType type = QModbusDataUnit::HoldingRegisters, bool forcePrint=false);

    /**
    * @brief 发送原始 Modbus 请求。(原始请求可以包含任何适合ModbusPDU数据段的内容。PDU组成：功能码+数据)
    * @param FunCode modbus功能码
    * @param hexData
    * @param forcePrin
    * @return 无
    **/
    void sendRawRequestC(QModbusPdu::FunctionCode FunCode,QString hexData,bool forcePrin = true);

    //****电容控制辅助接口****// 
    //!组电容
    /**
     * @brief  控制电容A1小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorA1(quint16 controlType);
    /**
     * @brief  控制电容A2小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorA2(quint16 controlType);
    /**
     * @brief  控制电容A3小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorA3(quint16 controlType);
    /**
     * @brief  控制电容A4小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorA4(quint16 controlType);
    /**
     * @brief  控制电容A5小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorA5(quint16 controlType);
    /**
     * @brief  控制电容A6小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorA6(quint16 controlType);

    //!B组电容
    /**
     * @brief  控制电容B1小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorB1(quint16 controlType);
    /**
     * @brief  控制电容B2小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorB2(quint16 controlType);
    /**
     * @brief  控制电容B3小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorB3(quint16 controlType);
    /**
     * @brief  控制电容B4小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorB4(quint16 controlType);
    /**
     * @brief  控制电容B5小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorB5(quint16 controlType);
    /**
     * @brief  控制电容B6小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorB6(quint16 controlType);
    
    //!C组电容
    /**
     * @brief  控制电容C1小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorC1(quint16 controlType);
    /**
     * @brief  控制电容C2小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorC2(quint16 controlType);
    /**
     * @brief  控制电容C3小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorC3(quint16 controlType);
    /**
     * @brief  控制电容C4小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorC4(quint16 controlType);
    /**
     * @brief  控制电容C5小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorC5(quint16 controlType);
    /**
     * @brief  控制电容C6小组
     * @param controlType 控制类型，0：断开 1：单电容 2：二并 3：二串
    */
    void controlCapacitorC6(quint16 controlType);
signals:
    void sinErrorOccurredA(QModbusTcpClient::Error error);
    void sinConnectionStatusChangedA(bool connected); //串口连接状态改变信号

    void sinErrorOccurredB(QModbusTcpClient::Error error);
    void sinConnectionStatusChangedB(bool connected); //串口连接状态改变信号

    void sinErrorOccurredC(QModbusTcpClient::Error error);
    void sinConnectionStatusChangedC(bool connected); //串口连接状态改变信号

    void sinCapacitanceRadioCheckedState1(bool state);
    void sinCapacitanceRadioCheckedState2(bool state);
    void sinCapacitanceRadioCheckedState3(bool state);
    void sinCapacitanceRadioCheckedState4(bool state);
    void sinCapacitanceRadioCheckedState5(bool state);
    void sinCapacitanceRadioCheckedState6(bool state);
    void sinCapacitanceRadioCheckedState7(bool state);
    void sinCapacitanceRadioCheckedState8(bool state);
    void sinCapacitanceRadioCheckedState9(bool state);
    void sinCapacitanceRadioCheckedState10(bool state);
    void sinCapacitanceRadioCheckedState11(bool state);
    void sinCapacitanceRadioCheckedState12(bool state);
    void sinCapacitanceRadioCheckedState13(bool state);
    void sinCapacitanceRadioCheckedState14(bool state);
    void sinCapacitanceRadioCheckedState15(bool state);
    void sinCapacitanceRadioCheckedState16(bool state);
    void sinCapacitanceRadioCheckedState17(bool state);
    void sinCapacitanceRadioCheckedState18(bool state);
private slots:
   
private:
    QModbusTcpClient *m_ModbusClientA = nullptr; //A组,电容补偿
    QString m_ipAddressA = "192.168.1.12";    //设备IP地址  默认"192.168.1.11"
    int m_portA = 502;  //设备端口，默认502
    quint16 m_SlaveIdA = 1;
    bool m_ConnectionStatusA = false;

    QTimer *pCapacitorAPollTimer = nullptr;

    QModbusTcpClient *m_ModbusClientB = nullptr;// B组,电容补偿
    QString m_ipAddressB = "192.168.1.13";    //设备IP地址  默认"192.168.1.13"
    int m_portB = 502;  //设备端口，默认502
    quint16 m_SlaveIdB = 1;
    bool m_ConnectionStatusB = false;
    QTimer *pCapacitorBPollTimer = nullptr; 


    QModbusTcpClient *m_ModbusClientC = nullptr;// C组,电容补偿
    QString m_ipAddressC = "192.168.1.14";    //设备IP地址  默认"192.168.1.14"
    int m_portC = 502;  //设备端口，默认502
    quint16 m_SlaveIdC = 1;
    bool m_ConnectionStatusC = false;
    QTimer *pCapacitorCPollTimer = nullptr;      

    AppEvent *pAppEvent = nullptr;

    bool is_loop_flag = false; //是否循环
    quint32 m_timer_interval = 1000;
};

#endif // CAPACITORCOMPENSATIONMODEL_H
