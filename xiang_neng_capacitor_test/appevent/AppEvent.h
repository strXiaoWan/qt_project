#ifndef APPEVENT_H
#define APPEVENT_H

/**
 * Qt的信号槽机制非常牛逼，也是Qt的独特的核心功能之一，有时候我们在很多窗体中传递信号来实现更新或者处理，
 * 如果窗体层级比较多，比如窗体A的父类是窗体B，窗体B的父类是窗体C，窗体C有个子窗体D，如果窗体A一个信号要传递给窗体D，
 * *问题来了，必须先经过窗体B中转到窗体C再到窗体D才行，这样的话各种信号关联信号的connect会非常多而且管理起来比较乱，
 * !可以考虑增加一个全局的单例类AppEvent，公共的信号放这里，然后窗体A对应信号绑定到AppEvent，窗体D绑定AppEvent的信号到对应的槽函数即可，干净清爽整洁。
*/

/** 
    *! ✅ 优势：
    **解耦合：窗体之间不需要直接引用

    **简化连接：从 N*(N-1) 个连接减少到 2N 个连接

    **易于维护：所有全局通信在一个文件中管理

    **可扩展性：新增窗体只需连接需要的信号

    **广播能力：一个信号可以被多个窗体接收

    *! ⚠️ 注意事项：
    **信号命名规范：使用清晰的命名避免冲突

    **内存管理：单例对象在程序结束时自动销毁

    **循环依赖：避免在信号处理中产生循环调用

    **性能考虑：信号过多时注意性能影响

    **调试难度：需要良好的日志来跟踪信号流向
*/

#include <QObject>

//试验页面类型
namespace ArcSuppressionCoilTestWidType{
    const quint16 ArcSuppressionCoilSoundTestWid = 1; //消弧线圈(接地变)声级试验
    const quint16 ArcSuppressionCoilPartialDischargeTestWid = 2; //消弧线圈(接地变)局放试验
    const quint16 ArcSuppressionCoilLossTestWidg = 3; //消弧线圈(接地变)损耗试验
    const quint16 ArcSuppressionCoilTemperatureRiseTestWid =4;  //消弧线圈(接地变)温升试验
    const quint16 ArcSuppressionCoilLinearityTestWid = 5; //消弧线圈线性度试验
    const quint16 ArcSuppressionCoilRatedCurrentTestWid = 6; //消弧线圈额定电压下的电流测量
}

class AppEvent : public QObject
{
    Q_OBJECT
private:
    explicit AppEvent(QObject *parent = nullptr);
    ~AppEvent() = default;

    AppEvent(const AppEvent&) = delete; //禁止拷贝构造
    AppEvent& operator=(const AppEvent&) = delete;//赋值构造
public:
    /**
    *@brief 获取单例对象
    */
    static AppEvent *getInstance();
signals: //公共信号
    void hintInfo(QString hintInfo);//提示信息
    void sinMainWindowTitleSet(const QString &mainTitle); //设置主窗界面标题信息

    void sinExperimentSettingsWidShow(); //试验设置窗口显示
    void sinCapacitorCompensationSetupWidShow(); //电容补偿设置窗口显示

    /**
     * @brief 是[xxxx试验页面]切换到试验设置窗口或电容补偿设置窗口，退出用于[xxxx试验页面]的显示
     * @param experimentType 0:"无", 1:"声级试验", 2:"局放试验", 3:"损耗试验", 4:"温升试验", 5"线性度试验", 6:额定电流试验"
     * @param flag 0:无 1:点击了[xxxx试验页面]试验设置按钮，2:点击了[xxxx试验页面]（电容）补偿设置按钮
    */
    void sinWhoSwitchToExperimentOrCapacitorWid(quint16 experimentType,quint16 flag); 
    /**
     * @brief 是[xxxx试验页面]切换到试验设置窗口或电容补偿设置窗口，退出用于[xxxx试验页面]的显示
    */
    void sinBackToExperimentWid(quint16 experimentType);

    //****Json配置文件，参数同步信号同步到试验参数设置页面、系统参数设置页面****//
    void sinJsonConfigFileParamToExperimentSteupWid(double testVoltage,double overvoltage,quint16 minutes,quint16 seconds,
                                                    double highVoltageRatio,double highCurrentRatio,double testLowPressureRatio,double testHighPressureRatio,
                                                    bool workFlag,bool autoBoostFlag,double tuneStart, double tuneEnd,
                                                    double inputCurrent,double outputCurrent,double temperatureI,double temperatureII
    );
    void sinJsonConfigFileParamToSystemParamSettingsWid(
        QString localIP, int localPort,
        QString partialDischargeIP, int partialDischargePort,
        QString powerMeterIP, int powerMeterPort,
        QString ioIPI, int ioPortI,
        QString ioIPII, int ioPortII,
        QString ioIPIII, int ioPortIII,
        QString VariableFrequencyPowertCom,QString HighVoltageBoxCom,
        QString sevenInchRecorderIP,int sevenInchRecorderPort,
        QString webServerIP,int webServerPort,
        QString databasesIP,int databasesPort,QString databasesName,QString databasesUser,QString databasesPassword
    );

    //****试验设置页面，参数同步信号---->试验页面****//
    /**
     *@brief  试验设置页面，试验设置参数同步信号 
     *@param testVoltage 试验电压
     *@param overvoltage 过压
     *@param minutes 试验计时分钟
     *@param seconds 试验计时秒
    */
    void sinExperimentSteupWidTestSetupParam(double testVoltage,double overvoltage,quint16 minutes,quint16 seconds);
    /**
     * @brief  试验设置页面，变比设置参数同步信号
     * @param highVoltageRatio 高压电压变比
     * @param highCurrentRatio 高压电流变比（//!暂时无用）
     * @param testLowPressureRatio 试验变比比低压变比
     * @param testHighPressureRatio 试验变比比高压变比
    */
    void sinExperimentSteupWidRatioSetupParam(double highVoltageRatio,double highCurrentRatio,double testLowPressureRatio,double testHighPressureRatio);
    /**
     * @brief  试验设置页面，模式设置参数同步信号
     * @param autoBoostFlag 是否启动自动升压标志
    */
    void sinExperimentSteupWidModeSetupParam(bool autoBoostFlag);
    /**
     * @brief  试验设置页面，整定设置参数同步信号
     * @param inputCurrent 输入电流
     * @param outputCurrent 输出电流
     * @param temperatureI 温度I
     * @param temperatureII 温度II
    */
    void sinExperimentSteupWidTuningSetupParam(double inputCurrent,double outputCurrent,double temperatureI,double temperatureII);
    /**
     * @brief  试验设置页面，时间设置参数同步信号(//!暂时无用)
    */
    void sinExperimentSteupWidTimeSetupParam(quint32 year,quint32 month,quint32 day,quint32 hour,quint32 minute,quint32 second);
    /**
     * @brief  试验设置页面，测量设置参数同步信号(//!暂时无用)
     * @param voltageType 电压类型  0:A相 1:B相 2:C相 
    */
    void sinExperimentSteupWidMeasurementSetupParam(quint16 voltageType);


    //****电容补偿设置页面，参数同步信号---->试验页面****//
    /**
     * @brief  电容补偿设置页面，电容容量值同步信号
     * @param capacitanceType  电容类型  10Kv、35KV
     * @param capacitanceValue  电容容量值
     * @param capacitor_control_group1  一组补偿电容控制
     * @param capacitor_control_group2 二组补偿电容控制
     * @param capacitor_control_group3 三组补偿电容控制
    */
    void sinCapacitorCompensationSetupWidParam(quint16  capacitanceType,double  capacitanceValue,QString  capacitor_control_group1,QString  capacitor_control_group2,QString  capacitor_control_group3);

    //****MianWindows设置页面，参数同步信号-->试验页面****//
    /**
     * @brief  MianWindows设置页面，同步信号
     * @param testCode  试验编号
     * @param arcCoilModel  消弧线圈型号
     * @param arcCoilNumber  消弧线圈编号
    */
    void sinMainWindowsParam(QString  testCode,QString  arcCoilModel,QString  arcCoilNumber);
};

#endif // APPEVENT_H
