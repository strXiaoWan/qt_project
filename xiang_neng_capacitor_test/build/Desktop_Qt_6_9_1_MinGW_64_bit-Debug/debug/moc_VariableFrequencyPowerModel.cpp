/****************************************************************************
** Meta object code from reading C++ file 'VariableFrequencyPowerModel.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../model/VariableFrequencyPowerModel.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'VariableFrequencyPowerModel.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN27VariableFrequencyPowerModelE_t {};
} // unnamed namespace

template <> constexpr inline auto VariableFrequencyPowerModel::qt_create_metaobjectdata<qt_meta_tag_ZN27VariableFrequencyPowerModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "VariableFrequencyPowerModel",
        "sinCircuitStatusChanged",
        "",
        "status",
        "fanStatusChanged",
        "running",
        "autoTuneStarted",
        "autoTuneFinished",
        "success",
        "errorStatusChanged",
        "errorCode",
        "message",
        "sinDataReceived",
        "QVariantMap",
        "data",
        "sinErrorOccurred",
        "QSerialPort::SerialPortError",
        "error",
        "sinConnectionStatusChanged",
        "connected",
        "closeCircuitSuccess",
        "closeCircuitFailed",
        "sinInputVoltageAValue",
        "voltage",
        "sinInputVoltageBValue",
        "sinInputVoltageCValue",
        "sinInputCurrentAValue",
        "current",
        "sinInputCurrentBValue",
        "sinInputCurrentCValue",
        "sinOutputVoltageAValue",
        "sinOutputVoltageBValue",
        "sinOutputVoltageCValue",
        "sinOutputCurrentAValue",
        "sinOutputCurrentBValue",
        "sinOutputCurrentCValue",
        "sinTemperatureInitialValue",
        "temperature",
        "sinTemperatureOneValue",
        "sinTemperatureTwoValue",
        "sinOutputPhaseAngleAValue",
        "phaseAngle",
        "sinOutputPhaseAngleBValue",
        "sinOutputPhaseAngleCValue",
        "sinFrequencyChanged",
        "frequency",
        "sinVoltageChanged",
        "sinCurrentChanged",
        "sinTimingValue",
        "minutes",
        "seconds",
        "onRecvData",
        "onHandshakeTimeout",
        "onCommandTimeout",
        "onPollTimerTimeout"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'sinCircuitStatusChanged'
        QtMocHelpers::SignalData<void(int)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 3 },
        }}),
        // Signal 'fanStatusChanged'
        QtMocHelpers::SignalData<void(bool)>(4, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 5 },
        }}),
        // Signal 'autoTuneStarted'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'autoTuneFinished'
        QtMocHelpers::SignalData<void(bool)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 8 },
        }}),
        // Signal 'errorStatusChanged'
        QtMocHelpers::SignalData<void(int, const QString &)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 10 }, { QMetaType::QString, 11 },
        }}),
        // Signal 'sinDataReceived'
        QtMocHelpers::SignalData<void(const QVariantMap &)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 13, 14 },
        }}),
        // Signal 'sinErrorOccurred'
        QtMocHelpers::SignalData<void(QSerialPort::SerialPortError)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 16, 17 },
        }}),
        // Signal 'sinConnectionStatusChanged'
        QtMocHelpers::SignalData<void(bool)>(18, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 19 },
        }}),
        // Signal 'closeCircuitSuccess'
        QtMocHelpers::SignalData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'closeCircuitFailed'
        QtMocHelpers::SignalData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'sinInputVoltageAValue'
        QtMocHelpers::SignalData<void(double)>(22, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 23 },
        }}),
        // Signal 'sinInputVoltageBValue'
        QtMocHelpers::SignalData<void(double)>(24, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 23 },
        }}),
        // Signal 'sinInputVoltageCValue'
        QtMocHelpers::SignalData<void(double)>(25, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 23 },
        }}),
        // Signal 'sinInputCurrentAValue'
        QtMocHelpers::SignalData<void(double)>(26, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 27 },
        }}),
        // Signal 'sinInputCurrentBValue'
        QtMocHelpers::SignalData<void(double)>(28, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 27 },
        }}),
        // Signal 'sinInputCurrentCValue'
        QtMocHelpers::SignalData<void(double)>(29, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 27 },
        }}),
        // Signal 'sinOutputVoltageAValue'
        QtMocHelpers::SignalData<void(double)>(30, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 23 },
        }}),
        // Signal 'sinOutputVoltageBValue'
        QtMocHelpers::SignalData<void(double)>(31, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 23 },
        }}),
        // Signal 'sinOutputVoltageCValue'
        QtMocHelpers::SignalData<void(double)>(32, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 23 },
        }}),
        // Signal 'sinOutputCurrentAValue'
        QtMocHelpers::SignalData<void(double)>(33, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 27 },
        }}),
        // Signal 'sinOutputCurrentBValue'
        QtMocHelpers::SignalData<void(double)>(34, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 27 },
        }}),
        // Signal 'sinOutputCurrentCValue'
        QtMocHelpers::SignalData<void(double)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 27 },
        }}),
        // Signal 'sinTemperatureInitialValue'
        QtMocHelpers::SignalData<void(double)>(36, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 37 },
        }}),
        // Signal 'sinTemperatureOneValue'
        QtMocHelpers::SignalData<void(double)>(38, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 37 },
        }}),
        // Signal 'sinTemperatureTwoValue'
        QtMocHelpers::SignalData<void(double)>(39, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 37 },
        }}),
        // Signal 'sinOutputPhaseAngleAValue'
        QtMocHelpers::SignalData<void(double)>(40, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 41 },
        }}),
        // Signal 'sinOutputPhaseAngleBValue'
        QtMocHelpers::SignalData<void(double)>(42, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 41 },
        }}),
        // Signal 'sinOutputPhaseAngleCValue'
        QtMocHelpers::SignalData<void(double)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 41 },
        }}),
        // Signal 'sinFrequencyChanged'
        QtMocHelpers::SignalData<void(double)>(44, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 45 },
        }}),
        // Signal 'sinVoltageChanged'
        QtMocHelpers::SignalData<void(double)>(46, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 23 },
        }}),
        // Signal 'sinCurrentChanged'
        QtMocHelpers::SignalData<void(double)>(47, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 27 },
        }}),
        // Signal 'sinTimingValue'
        QtMocHelpers::SignalData<void(quint16, quint16)>(48, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::UShort, 49 }, { QMetaType::UShort, 50 },
        }}),
        // Slot 'onRecvData'
        QtMocHelpers::SlotData<void()>(51, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onHandshakeTimeout'
        QtMocHelpers::SlotData<void()>(52, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onCommandTimeout'
        QtMocHelpers::SlotData<void()>(53, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onPollTimerTimeout'
        QtMocHelpers::SlotData<void()>(54, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<VariableFrequencyPowerModel, qt_meta_tag_ZN27VariableFrequencyPowerModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject VariableFrequencyPowerModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN27VariableFrequencyPowerModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN27VariableFrequencyPowerModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN27VariableFrequencyPowerModelE_t>.metaTypes,
    nullptr
} };

void VariableFrequencyPowerModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<VariableFrequencyPowerModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->sinCircuitStatusChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 1: _t->fanStatusChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 2: _t->autoTuneStarted(); break;
        case 3: _t->autoTuneFinished((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 4: _t->errorStatusChanged((*reinterpret_cast< std::add_pointer_t<int>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<QString>>(_a[2]))); break;
        case 5: _t->sinDataReceived((*reinterpret_cast< std::add_pointer_t<QVariantMap>>(_a[1]))); break;
        case 6: _t->sinErrorOccurred((*reinterpret_cast< std::add_pointer_t<QSerialPort::SerialPortError>>(_a[1]))); break;
        case 7: _t->sinConnectionStatusChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 8: _t->closeCircuitSuccess(); break;
        case 9: _t->closeCircuitFailed(); break;
        case 10: _t->sinInputVoltageAValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 11: _t->sinInputVoltageBValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 12: _t->sinInputVoltageCValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 13: _t->sinInputCurrentAValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 14: _t->sinInputCurrentBValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 15: _t->sinInputCurrentCValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 16: _t->sinOutputVoltageAValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 17: _t->sinOutputVoltageBValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 18: _t->sinOutputVoltageCValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 19: _t->sinOutputCurrentAValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 20: _t->sinOutputCurrentBValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 21: _t->sinOutputCurrentCValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 22: _t->sinTemperatureInitialValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 23: _t->sinTemperatureOneValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 24: _t->sinTemperatureTwoValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 25: _t->sinOutputPhaseAngleAValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 26: _t->sinOutputPhaseAngleBValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 27: _t->sinOutputPhaseAngleCValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 28: _t->sinFrequencyChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 29: _t->sinVoltageChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 30: _t->sinCurrentChanged((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 31: _t->sinTimingValue((*reinterpret_cast< std::add_pointer_t<quint16>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<quint16>>(_a[2]))); break;
        case 32: _t->onRecvData(); break;
        case 33: _t->onHandshakeTimeout(); break;
        case 34: _t->onCommandTimeout(); break;
        case 35: _t->onPollTimerTimeout(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(int )>(_a, &VariableFrequencyPowerModel::sinCircuitStatusChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(bool )>(_a, &VariableFrequencyPowerModel::fanStatusChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)()>(_a, &VariableFrequencyPowerModel::autoTuneStarted, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(bool )>(_a, &VariableFrequencyPowerModel::autoTuneFinished, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(int , const QString & )>(_a, &VariableFrequencyPowerModel::errorStatusChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(const QVariantMap & )>(_a, &VariableFrequencyPowerModel::sinDataReceived, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(QSerialPort::SerialPortError )>(_a, &VariableFrequencyPowerModel::sinErrorOccurred, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(bool )>(_a, &VariableFrequencyPowerModel::sinConnectionStatusChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)()>(_a, &VariableFrequencyPowerModel::closeCircuitSuccess, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)()>(_a, &VariableFrequencyPowerModel::closeCircuitFailed, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinInputVoltageAValue, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinInputVoltageBValue, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinInputVoltageCValue, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinInputCurrentAValue, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinInputCurrentBValue, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinInputCurrentCValue, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinOutputVoltageAValue, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinOutputVoltageBValue, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinOutputVoltageCValue, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinOutputCurrentAValue, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinOutputCurrentBValue, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinOutputCurrentCValue, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinTemperatureInitialValue, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinTemperatureOneValue, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinTemperatureTwoValue, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinOutputPhaseAngleAValue, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinOutputPhaseAngleBValue, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinOutputPhaseAngleCValue, 27))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinFrequencyChanged, 28))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinVoltageChanged, 29))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(double )>(_a, &VariableFrequencyPowerModel::sinCurrentChanged, 30))
            return;
        if (QtMocHelpers::indexOfMethod<void (VariableFrequencyPowerModel::*)(quint16 , quint16 )>(_a, &VariableFrequencyPowerModel::sinTimingValue, 31))
            return;
    }
}

const QMetaObject *VariableFrequencyPowerModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *VariableFrequencyPowerModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN27VariableFrequencyPowerModelE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int VariableFrequencyPowerModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 36)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 36;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 36)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 36;
    }
    return _id;
}

// SIGNAL 0
void VariableFrequencyPowerModel::sinCircuitStatusChanged(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void VariableFrequencyPowerModel::fanStatusChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void VariableFrequencyPowerModel::autoTuneStarted()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void VariableFrequencyPowerModel::autoTuneFinished(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void VariableFrequencyPowerModel::errorStatusChanged(int _t1, const QString & _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1, _t2);
}

// SIGNAL 5
void VariableFrequencyPowerModel::sinDataReceived(const QVariantMap & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void VariableFrequencyPowerModel::sinErrorOccurred(QSerialPort::SerialPortError _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void VariableFrequencyPowerModel::sinConnectionStatusChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void VariableFrequencyPowerModel::closeCircuitSuccess()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void VariableFrequencyPowerModel::closeCircuitFailed()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void VariableFrequencyPowerModel::sinInputVoltageAValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void VariableFrequencyPowerModel::sinInputVoltageBValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void VariableFrequencyPowerModel::sinInputVoltageCValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void VariableFrequencyPowerModel::sinInputCurrentAValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void VariableFrequencyPowerModel::sinInputCurrentBValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 15
void VariableFrequencyPowerModel::sinInputCurrentCValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1);
}

// SIGNAL 16
void VariableFrequencyPowerModel::sinOutputVoltageAValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 16, nullptr, _t1);
}

// SIGNAL 17
void VariableFrequencyPowerModel::sinOutputVoltageBValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 17, nullptr, _t1);
}

// SIGNAL 18
void VariableFrequencyPowerModel::sinOutputVoltageCValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 18, nullptr, _t1);
}

// SIGNAL 19
void VariableFrequencyPowerModel::sinOutputCurrentAValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 19, nullptr, _t1);
}

// SIGNAL 20
void VariableFrequencyPowerModel::sinOutputCurrentBValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 20, nullptr, _t1);
}

// SIGNAL 21
void VariableFrequencyPowerModel::sinOutputCurrentCValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 21, nullptr, _t1);
}

// SIGNAL 22
void VariableFrequencyPowerModel::sinTemperatureInitialValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 22, nullptr, _t1);
}

// SIGNAL 23
void VariableFrequencyPowerModel::sinTemperatureOneValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 23, nullptr, _t1);
}

// SIGNAL 24
void VariableFrequencyPowerModel::sinTemperatureTwoValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 24, nullptr, _t1);
}

// SIGNAL 25
void VariableFrequencyPowerModel::sinOutputPhaseAngleAValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 25, nullptr, _t1);
}

// SIGNAL 26
void VariableFrequencyPowerModel::sinOutputPhaseAngleBValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 26, nullptr, _t1);
}

// SIGNAL 27
void VariableFrequencyPowerModel::sinOutputPhaseAngleCValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 27, nullptr, _t1);
}

// SIGNAL 28
void VariableFrequencyPowerModel::sinFrequencyChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 28, nullptr, _t1);
}

// SIGNAL 29
void VariableFrequencyPowerModel::sinVoltageChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 29, nullptr, _t1);
}

// SIGNAL 30
void VariableFrequencyPowerModel::sinCurrentChanged(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 30, nullptr, _t1);
}

// SIGNAL 31
void VariableFrequencyPowerModel::sinTimingValue(quint16 _t1, quint16 _t2)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 31, nullptr, _t1, _t2);
}
QT_WARNING_POP
