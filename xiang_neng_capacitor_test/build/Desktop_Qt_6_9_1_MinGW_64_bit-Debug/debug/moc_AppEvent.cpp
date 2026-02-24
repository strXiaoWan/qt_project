/****************************************************************************
** Meta object code from reading C++ file 'AppEvent.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../appevent/AppEvent.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'AppEvent.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.9.1. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN8AppEventE_t {};
} // unnamed namespace

template <> constexpr inline auto AppEvent::qt_create_metaobjectdata<qt_meta_tag_ZN8AppEventE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "AppEvent",
        "hintInfo",
        "",
        "sinMainWindowTitleSet",
        "mainTitle",
        "sinExperimentSettingsWidShow",
        "sinCapacitorCompensationSetupWidShow",
        "sinWhoSwitchToExperimentOrCapacitorWid",
        "experimentType",
        "flag",
        "sinBackToExperimentWid",
        "sinJsonConfigFileParamToExperimentSteupWid",
        "testVoltage",
        "overvoltage",
        "minutes",
        "seconds",
        "highVoltageRatio",
        "highCurrentRatio",
        "testLowPressureRatio",
        "testHighPressureRatio",
        "workFlag",
        "autoBoostFlag",
        "tuneStart",
        "tuneEnd",
        "inputCurrent",
        "outputCurrent",
        "temperatureI",
        "temperatureII",
        "sinJsonConfigFileParamToSystemParamSettingsWid",
        "localIP",
        "localPort",
        "partialDischargeIP",
        "partialDischargePort",
        "powerMeterIP",
        "powerMeterPort",
        "ioIPI",
        "ioPortI",
        "ioIPII",
        "ioPortII",
        "ioIPIII",
        "ioPortIII",
        "VariableFrequencyPowertCom",
        "HighVoltageBoxCom",
        "sevenInchRecorderIP",
        "sevenInchRecorderPort",
        "webServerIP",
        "webServerPort",
        "databasesIP",
        "databasesPort",
        "databasesName",
        "databasesUser",
        "databasesPassword",
        "sinExperimentSteupWidTestSetupParam",
        "sinExperimentSteupWidRatioSetupParam",
        "sinExperimentSteupWidModeSetupParam",
        "sinExperimentSteupWidTuningSetupParam",
        "sinExperimentSteupWidTimeSetupParam",
        "year",
        "month",
        "day",
        "hour",
        "minute",
        "second",
        "sinExperimentSteupWidMeasurementSetupParam",
        "voltageType",
        "sinCapacitorCompensationSetupWidParam",
        "capacitanceType",
        "capacitanceValue",
        "capacitor_control_group1",
        "capacitor_control_group2",
        "capacitor_control_group3",
        "sinMainWindowsParam",
        "testCode",
        "arcCoilModel",
        "arcCoilNumber"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'hintInfo'
        QtMocHelpers::SignalData<void(QString)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 1 },
        }}),
        // Signal 'sinMainWindowTitleSet'
        QtMocHelpers::SignalData<void(const QString &)>(3, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 4 },
        }}),
        // Signal 'sinExperimentSettingsWidShow'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'sinCapacitorCompensationSetupWidShow'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'sinWhoSwitchToExperimentOrCapacitorWid'
        QtMocHelpers::SignalData<void(quint16, quint16)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::UShort, 8 }, { QMetaType::UShort, 9 },
        }}),
        // Signal 'sinBackToExperimentWid'
        QtMocHelpers::SignalData<void(quint16)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::UShort, 8 },
        }}),
        // Signal 'sinJsonConfigFileParamToExperimentSteupWid'
        QtMocHelpers::SignalData<void(double, double, quint16, quint16, double, double, double, double, bool, bool, double, double, double, double, double, double)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 12 }, { QMetaType::Double, 13 }, { QMetaType::UShort, 14 }, { QMetaType::UShort, 15 },
            { QMetaType::Double, 16 }, { QMetaType::Double, 17 }, { QMetaType::Double, 18 }, { QMetaType::Double, 19 },
            { QMetaType::Bool, 20 }, { QMetaType::Bool, 21 }, { QMetaType::Double, 22 }, { QMetaType::Double, 23 },
            { QMetaType::Double, 24 }, { QMetaType::Double, 25 }, { QMetaType::Double, 26 }, { QMetaType::Double, 27 },
        }}),
        // Signal 'sinJsonConfigFileParamToSystemParamSettingsWid'
        QtMocHelpers::SignalData<void(QString, int, QString, int, QString, int, QString, int, QString, int, QString, int, QString, QString, QString, int, QString, int, QString, int, QString, QString, QString)>(28, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 29 }, { QMetaType::Int, 30 }, { QMetaType::QString, 31 }, { QMetaType::Int, 32 },
            { QMetaType::QString, 33 }, { QMetaType::Int, 34 }, { QMetaType::QString, 35 }, { QMetaType::Int, 36 },
            { QMetaType::QString, 37 }, { QMetaType::Int, 38 }, { QMetaType::QString, 39 }, { QMetaType::Int, 40 },
            { QMetaType::QString, 41 }, { QMetaType::QString, 42 }, { QMetaType::QString, 43 }, { QMetaType::Int, 44 },
            { QMetaType::QString, 45 }, { QMetaType::Int, 46 }, { QMetaType::QString, 47 }, { QMetaType::Int, 48 },
            { QMetaType::QString, 49 }, { QMetaType::QString, 50 }, { QMetaType::QString, 51 },
        }}),
        // Signal 'sinExperimentSteupWidTestSetupParam'
        QtMocHelpers::SignalData<void(double, double, quint16, quint16)>(52, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 12 }, { QMetaType::Double, 13 }, { QMetaType::UShort, 14 }, { QMetaType::UShort, 15 },
        }}),
        // Signal 'sinExperimentSteupWidRatioSetupParam'
        QtMocHelpers::SignalData<void(double, double, double, double)>(53, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 16 }, { QMetaType::Double, 17 }, { QMetaType::Double, 18 }, { QMetaType::Double, 19 },
        }}),
        // Signal 'sinExperimentSteupWidModeSetupParam'
        QtMocHelpers::SignalData<void(bool)>(54, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 21 },
        }}),
        // Signal 'sinExperimentSteupWidTuningSetupParam'
        QtMocHelpers::SignalData<void(double, double, double, double)>(55, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 24 }, { QMetaType::Double, 25 }, { QMetaType::Double, 26 }, { QMetaType::Double, 27 },
        }}),
        // Signal 'sinExperimentSteupWidTimeSetupParam'
        QtMocHelpers::SignalData<void(quint32, quint32, quint32, quint32, quint32, quint32)>(56, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::UInt, 57 }, { QMetaType::UInt, 58 }, { QMetaType::UInt, 59 }, { QMetaType::UInt, 60 },
            { QMetaType::UInt, 61 }, { QMetaType::UInt, 62 },
        }}),
        // Signal 'sinExperimentSteupWidMeasurementSetupParam'
        QtMocHelpers::SignalData<void(quint16)>(63, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::UShort, 64 },
        }}),
        // Signal 'sinCapacitorCompensationSetupWidParam'
        QtMocHelpers::SignalData<void(quint16, double, QString, QString, QString)>(65, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::UShort, 66 }, { QMetaType::Double, 67 }, { QMetaType::QString, 68 }, { QMetaType::QString, 69 },
            { QMetaType::QString, 70 },
        }}),
        // Signal 'sinMainWindowsParam'
        QtMocHelpers::SignalData<void(QString, QString, QString)>(71, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 72 }, { QMetaType::QString, 73 }, { QMetaType::QString, 74 },
        }}),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<AppEvent, qt_meta_tag_ZN8AppEventE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject AppEvent::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8AppEventE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8AppEventE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN8AppEventE_t>.metaTypes,
    nullptr
} };

void AppEvent::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<AppEvent *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->hintInfo((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 1: _t->sinMainWindowTitleSet((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1]))); break;
        case 2: _t->sinExperimentSettingsWidShow(); break;
        case 3: _t->sinCapacitorCompensationSetupWidShow(); break;
        case 4: _t->sinWhoSwitchToExperimentOrCapacitorWid((*reinterpret_cast< std::add_pointer_t<quint16>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<quint16>>(_a[2]))); break;
        case 5: _t->sinBackToExperimentWid((*reinterpret_cast< std::add_pointer_t<quint16>>(_a[1]))); break;
        case 6: _t->sinJsonConfigFileParamToExperimentSteupWid((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<quint16>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<quint16>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[5])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[6])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[7])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[8])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[9])),(*reinterpret_cast< std::add_pointer_t<bool>>(_a[10])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[11])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[12])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[13])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[14])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[15])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[16]))); break;
        case 7: _t->sinJsonConfigFileParamToSystemParamSettingsWid((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[5])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[6])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[7])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[8])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[9])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[10])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[11])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[12])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[13])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[14])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[15])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[16])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[17])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[18])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[19])),(*reinterpret_cast< std::add_pointer_t<int>>(_a[20])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[21])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[22])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[23]))); break;
        case 8: _t->sinExperimentSteupWidTestSetupParam((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<quint16>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<quint16>>(_a[4]))); break;
        case 9: _t->sinExperimentSteupWidRatioSetupParam((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[4]))); break;
        case 10: _t->sinExperimentSteupWidModeSetupParam((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 11: _t->sinExperimentSteupWidTuningSetupParam((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[4]))); break;
        case 12: _t->sinExperimentSteupWidTimeSetupParam((*reinterpret_cast< std::add_pointer_t<quint32>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<quint32>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<quint32>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<quint32>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<quint32>>(_a[5])),(*reinterpret_cast< std::add_pointer_t<quint32>>(_a[6]))); break;
        case 13: _t->sinExperimentSteupWidMeasurementSetupParam((*reinterpret_cast< std::add_pointer_t<quint16>>(_a[1]))); break;
        case 14: _t->sinCapacitorCompensationSetupWidParam((*reinterpret_cast< std::add_pointer_t<quint16>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[4])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[5]))); break;
        case 15: _t->sinMainWindowsParam((*reinterpret_cast< std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[3]))); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(QString )>(_a, &AppEvent::hintInfo, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(const QString & )>(_a, &AppEvent::sinMainWindowTitleSet, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)()>(_a, &AppEvent::sinExperimentSettingsWidShow, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)()>(_a, &AppEvent::sinCapacitorCompensationSetupWidShow, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(quint16 , quint16 )>(_a, &AppEvent::sinWhoSwitchToExperimentOrCapacitorWid, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(quint16 )>(_a, &AppEvent::sinBackToExperimentWid, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(double , double , quint16 , quint16 , double , double , double , double , bool , bool , double , double , double , double , double , double )>(_a, &AppEvent::sinJsonConfigFileParamToExperimentSteupWid, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(QString , int , QString , int , QString , int , QString , int , QString , int , QString , int , QString , QString , QString , int , QString , int , QString , int , QString , QString , QString )>(_a, &AppEvent::sinJsonConfigFileParamToSystemParamSettingsWid, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(double , double , quint16 , quint16 )>(_a, &AppEvent::sinExperimentSteupWidTestSetupParam, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(double , double , double , double )>(_a, &AppEvent::sinExperimentSteupWidRatioSetupParam, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(bool )>(_a, &AppEvent::sinExperimentSteupWidModeSetupParam, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(double , double , double , double )>(_a, &AppEvent::sinExperimentSteupWidTuningSetupParam, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(quint32 , quint32 , quint32 , quint32 , quint32 , quint32 )>(_a, &AppEvent::sinExperimentSteupWidTimeSetupParam, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(quint16 )>(_a, &AppEvent::sinExperimentSteupWidMeasurementSetupParam, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(quint16 , double , QString , QString , QString )>(_a, &AppEvent::sinCapacitorCompensationSetupWidParam, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (AppEvent::*)(QString , QString , QString )>(_a, &AppEvent::sinMainWindowsParam, 15))
            return;
    }
}

const QMetaObject *AppEvent::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *AppEvent::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN8AppEventE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int AppEvent::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 16)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 16;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 16)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 16;
    }
    return _id;
}

// SIGNAL 0
void AppEvent::hintInfo(QString _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void AppEvent::sinMainWindowTitleSet(const QString & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void AppEvent::sinExperimentSettingsWidShow()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void AppEvent::sinCapacitorCompensationSetupWidShow()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void AppEvent::sinWhoSwitchToExperimentOrCapacitorWid(quint16 _t1, quint16 _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1, _t2);
}

// SIGNAL 5
void AppEvent::sinBackToExperimentWid(quint16 _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void AppEvent::sinJsonConfigFileParamToExperimentSteupWid(double _t1, double _t2, quint16 _t3, quint16 _t4, double _t5, double _t6, double _t7, double _t8, bool _t9, bool _t10, double _t11, double _t12, double _t13, double _t14, double _t15, double _t16)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, _t13, _t14, _t15, _t16);
}

// SIGNAL 7
void AppEvent::sinJsonConfigFileParamToSystemParamSettingsWid(QString _t1, int _t2, QString _t3, int _t4, QString _t5, int _t6, QString _t7, int _t8, QString _t9, int _t10, QString _t11, int _t12, QString _t13, QString _t14, QString _t15, int _t16, QString _t17, int _t18, QString _t19, int _t20, QString _t21, QString _t22, QString _t23)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1, _t2, _t3, _t4, _t5, _t6, _t7, _t8, _t9, _t10, _t11, _t12, _t13, _t14, _t15, _t16, _t17, _t18, _t19, _t20, _t21, _t22, _t23);
}

// SIGNAL 8
void AppEvent::sinExperimentSteupWidTestSetupParam(double _t1, double _t2, quint16 _t3, quint16 _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 9
void AppEvent::sinExperimentSteupWidRatioSetupParam(double _t1, double _t2, double _t3, double _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 10
void AppEvent::sinExperimentSteupWidModeSetupParam(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void AppEvent::sinExperimentSteupWidTuningSetupParam(double _t1, double _t2, double _t3, double _t4)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1, _t2, _t3, _t4);
}

// SIGNAL 12
void AppEvent::sinExperimentSteupWidTimeSetupParam(quint32 _t1, quint32 _t2, quint32 _t3, quint32 _t4, quint32 _t5, quint32 _t6)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1, _t2, _t3, _t4, _t5, _t6);
}

// SIGNAL 13
void AppEvent::sinExperimentSteupWidMeasurementSetupParam(quint16 _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void AppEvent::sinCapacitorCompensationSetupWidParam(quint16 _t1, double _t2, QString _t3, QString _t4, QString _t5)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1, _t2, _t3, _t4, _t5);
}

// SIGNAL 15
void AppEvent::sinMainWindowsParam(QString _t1, QString _t2, QString _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1, _t2, _t3);
}
QT_WARNING_POP
