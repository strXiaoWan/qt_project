#ifndef COMMONUTILS_H
#define COMMONUTILS_H

#include<QSettings>
#include<QFile>
#include<QStringList>
#include<QDebug>
#include<QTimer>
#include<QEventLoop>
#include<QString>
#include<QJsonObject>

//蓝色
#define TEXT_COLOR_BLUE(STRING)  QString("<font color=blue>") + QString(STRING) + QString("</font>")+QString( "<font color=black> </font>")
//黑色
#define TEXT_COLOR_BLACK(STRING)  QString("<font color=black>") + QString(STRING) + QString("</font>")+QString( "<font color=black> </font>")
//红色
#define TEXT_COLOR_RED(STRING)    QString("<font color=red>") + QString(STRING) + QString("</font>")+QString( "<font color=black> </font>")
//绿色
#define TEXT_COLOR_GREEN(STRING)   QString("<font color=green>") + QString(STRING) + QString("</font>")+QString( "<font color=black> </font>")
//白色
#define TEXT_COLOR_WHITE(STRING)   QString("<font color=white>") + QString(STRING) + QString("</font>")+QString( "<font color=black> </font>")
//黄色
#define TEXT_COLOR_YELLOW(STRING)  QString("<font color=yellow>") + QString(STRING) + QString("</font>")+QString( "<font color=black> </font>")
//橙色
#define TEXT_COLOR_ORANGE(STRING)  QString("<font color=orange>") + QString(STRING) + QString("</font>")+QString( "<font color=black> </font>")


class CommonUtils
{
public:
    CommonUtils();
    ~CommonUtils();

    /**
     * @brief quint8数组转换成QString字符串转换quint8数组(modbus)
     * @param valueStr
     * @return
    */
    static QList<quint16> string2Quint(QString valueStr);
    /**
     * @brief quint8数组转换成QString(modbus)
     * @param valueList
     * @return
    */
    static QString quint2String(QList<quint16> valueList);

    /**
    * @brief ModbusPUD数据拼接
    * @param funCode Modbus功能码
    * @param regAddre
    * @param regNum
    * @param regData 十六进制字符串
    * @return  ModbusPUD数据拼接
    **/
    static QString PDUDataSplicing(int funCode,int regAddre,int regNum,QString regData = "");

    /**
     * @brief 需要在不阻塞整个应用程序的情况下，阻塞某个函数或代码段几秒钟，可以使用 QEventLoop 结合 QTimer
     * @param mSeconds 秒
     * @return \
    */
    static void blockingDelay(int mSeconds);

    static QStringList getConfig();


    /**
     * @brief 7寸记录仪(温度)特有数据转换成Json格式
     * @param temperature_channel_1 通道1温度
     * @param temperature_channel_2 通道2温度
     * @param temperature_channel_3 通道3温度
     * @param temperature_channel_4 通道4温度   
     * @param temperature_channel_5 通道5温度
     * @param temperature_channel_6 通道6温度
     * @param temperature_channel_7 通道7温度
     * @param temperature_channel_8 通道8温度
     * @return  Json格式对象
    */
    static QJsonObject toJsonSevenInchRecorder(
        double temperature_channel_1,double temperature_channel_2,double temperature_channel_3,double temperature_channel_4,
        double temperature_channel_5,double temperature_channel_6,double temperature_channel_7,double temperature_channel_8
    );

    /**
     * @brief 局放仪特有数据转换成Json格式
     * @param discharge_voltage 局放电压
     * @param discharge_quantity_1 放电量1
     * @param discharge_quantity_2 电量2
     * @param discharge_quantity_3 电量3
     * @param discharge_quantity_4 电量4
     * @return  Json格式对象
    */
    static QJsonObject toJsonPartialDischarge(
        double discharge_voltage,
        double discharge_quantity_1,double discharge_quantity_2,double discharge_quantity_3,double discharge_quantity_4
    );

    /**
     * @brief 功率计特有数据转换成Json格式
     * @param power_meter_current_a A电流
     * @param power_meter_power_a A功率
     * @param power_meter_current_b B电流
     * @param power_meter_power_b B功率
     * @param power_meter_current_c C电流
     * @param power_meter_power_c C功率
     * @return  Json格式对象
    */
    static QJsonObject toJsonTH343X(
        double power_meter_current_a, double power_meter_power_a,
        double power_meter_current_b, double power_meter_power_b,
        double power_meter_current_c, double power_meter_power_c
    );
};

#endif // COMMONUTILS_H
