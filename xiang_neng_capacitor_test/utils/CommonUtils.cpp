#include "CommonUtils.h"


CommonUtils::CommonUtils(){

}

CommonUtils::~CommonUtils(){

}

QList<quint16> CommonUtils::string2Quint(QString valueStr)
{
    QList<quint16> list;
    //qDebug()<<"-----111---string2Quint-------111--"<<valueStr.size();
    if(valueStr.length() % 2 != 0){
        qDebug()<<"======CommonUtils::string2Quint======失败:"<<valueStr.length() % 2;
        return list;
    }
    for (int i=0; i < valueStr.length(); i=i+2){
        char hi = valueStr.at(i).toLatin1();
        char lo = valueStr.at(i+1).toLatin1();
        quint16 value = ((quint16)hi << 8) | lo;
        //qDebug()<<"--------string2Quint---------hi:"<<hi<<" lo:"<<lo<<"  value:"<<value;
        list.append(value);
    }
    //qDebug()<<"----222----string2Quint-------222--"<<list.size();
    return list;
}

QString CommonUtils::quint2String(QList<quint16> valueList)
{
    QString string;
    for (int i=0; i < valueList.count(); i++){
        string.append((char)(valueList.at(i)>>8 & 0xFF));
        string.append((char)(valueList.at(i) & 0xFF));
    }

    //删除掉/u0000
    if(string.contains(QChar(0x00))){
        string.replace(QChar(0x00),"");
    }
    return string;
}

QString CommonUtils::PDUDataSplicing(int funCode, int regAddre, int regNum, QString regData)
{
    QString strRegAddre = QString::number(regAddre,16).rightJustified(4,'0').toUpper();//寄存器地址
    QString strRegNum = QString::number(regNum,16).rightJustified(4,'0').toUpper();//寄存器数量
    QString strDataByteNum = QString::number(regNum*2,16).rightJustified(2,'0').toUpper();//数据字节数
    QString strHex = "";
    //qDebug()<<"------ModbusClient::PDUDataSplicing------funCode(hex): "<<QString::number(funCode,16);
    //qDebug()<<"------ModbusClient::PDUDataSplicing------regAddre(hex): "<<strRegAddre;

    switch (funCode) {
    case 0x01://读线圈状态
        strHex = QString("%1%2").arg(strRegAddre,strRegNum).toUpper();
        break;   
    case 0x03://读寄存器
        //qDebug()<<"------ModbusClient::PDUDataSplicing------RegNum(hex): "<<strRegNum;
        strHex = QString("%1%2").arg(strRegAddre,strRegNum).toUpper();
        //qDebug()<<"------ModbusClient::PDUDataSplicing------strHex:"<<strHex;
        break;
    case 0x05://写单个线圈
        //写单个coil的时候，值只能是0x0000（OFF）和0xFF00（ON）；
        strHex = QString("%1%2").arg(strRegAddre,regData).toUpper();
        break;
    case 0x06://写单个寄存器
        //qDebug()<<"------ModbusClient::PDUDataSplicing------regData(hex): "<<regData;
        strHex = QString("%1%2").arg(strRegAddre,regData).toUpper();
        //qDebug()<<"------ModbusClient::PDUDataSplicing------strHex:"<<strHex;
        break;
    case 0x0F://写多个线圈
        break;
    case 0x10://写多个寄存器
        //qDebug()<<"------ModbusClient::PDUDataSplicing------RegNum(hex): "<<strRegNum;
        //qDebug()<<"------ModbusClient::PDUDataSplicing------DataByteNum(hex): "<<strDataByteNum;
        //qDebug()<<"------ModbusClient::PDUDataSplicing------regData(hex): "<<regData;
        strHex = QString("%1%2%3%4").arg(strRegAddre,strRegNum,strDataByteNum,regData).toUpper();
        //qDebug()<<"------ModbusClient::PDUDataSplicing------strHex:"<<strHex;
        break;
    default:
        break;
    }
    return strHex;
}



void CommonUtils::blockingDelay(int mSeconds){
    QEventLoop loop;
    QTimer timer;
    timer.setSingleShot(true); // 单次触发
    QObject::connect(&timer, &QTimer::timeout, &loop, &QEventLoop::quit);
    timer.start(mSeconds); // 启动定时器
    loop.exec(); // 进入事件循环，直到定时器超时
}

QStringList CommonUtils::getConfig(){
    QString fileName = "./config.ini";
    if(!QFile::exists(fileName)){
        //qDebug()<<"****CommonUtils::getConfig****配置文件不存在";
        return QStringList();
    }
    QStringList data;
    QSettings set("./config.ini",QSettings::IniFormat);

    // 检查所有可用的键
    //qDebug() << "所有配置键:" << set.allKeys();

    //data.append(set.value("wifi/name").toString());
    //data.append(set.value("wifi/password").toString());
    //qDebug()<<"*****CommonUtils::getConfig****wifi: "<<data;
    return data;
}


/***********************
 *!试验特有数据转换成Json
**********************/
QJsonObject CommonUtils::toJsonSevenInchRecorder(double temperature_channel_1,double temperature_channel_2,double temperature_channel_3,double temperature_channel_4,double temperature_channel_5,double temperature_channel_6,double temperature_channel_7,double temperature_channel_8){
    QJsonObject obj;
    obj["temperature_channel_1"] = temperature_channel_1;
    obj["temperature_channel_2"] = temperature_channel_2;
    obj["temperature_channel_3"] = temperature_channel_3;
    obj["temperature_channel_4"] = temperature_channel_4;
    obj["temperature_channel_5"] = temperature_channel_5;
    obj["temperature_channel_6"] = temperature_channel_6;
    obj["temperature_channel_7"] = temperature_channel_7;
    obj["temperature_channel_8"] = temperature_channel_8;
    return obj;
}

QJsonObject CommonUtils::toJsonPartialDischarge(double discharge_voltage,double discharge_quantity_1,double discharge_quantity_2,double discharge_quantity_3,double discharge_quantity_4){
    QJsonObject obj;
    obj["discharge_voltage"] = discharge_voltage;
    obj["discharge_quantity_1"] = discharge_quantity_1;
    obj["discharge_quantity_2"] = discharge_quantity_2;
    obj["discharge_quantity_3"] = discharge_quantity_3;
    obj["discharge_quantity_4"] = discharge_quantity_4;

    return obj;     
}

QJsonObject CommonUtils::toJsonTH343X(double power_meter_current_a, double power_meter_power_a,double power_meter_current_b, double power_meter_power_b,double power_meter_current_c, double power_meter_power_c){
    QJsonObject obj;
    
    obj["power_meter_current_a"] = power_meter_current_a;
    obj["power_meter_power_a"] = power_meter_power_a;
    obj["power_meter_current_b"] = power_meter_current_b;
    obj["power_meter_power_b"] = power_meter_power_b;
    obj["power_meter_current_c"] = power_meter_current_c;
    obj["power_meter_power_c"] = power_meter_power_c;

    return obj;
}