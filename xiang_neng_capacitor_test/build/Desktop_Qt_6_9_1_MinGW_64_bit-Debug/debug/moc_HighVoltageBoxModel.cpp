/****************************************************************************
** Meta object code from reading C++ file 'HighVoltageBoxModel.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../model/HighVoltageBoxModel.h"
#include <QtCore/qmetatype.h>
#include <QtCore/QList>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'HighVoltageBoxModel.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN19HighVoltageBoxModelE_t {};
} // unnamed namespace

template <> constexpr inline auto HighVoltageBoxModel::qt_create_metaobjectdata<qt_meta_tag_ZN19HighVoltageBoxModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "HighVoltageBoxModel",
        "sinLowVoltageAWave",
        "",
        "QList<double>",
        "voltage",
        "sinLowVoltageBWave",
        "sinLowVoltageCWave",
        "sinHighVoltageAWave",
        "sinHighVoltageBWave",
        "sinHighVoltageCWave",
        "sinHighCurrentAWave",
        "current",
        "sinHighCurrentBWave",
        "sinHighCurrentCWave",
        "sinHighVoltageAUpdated",
        "sinHighVoltageBUpdated",
        "sinHighVoltageCUpdated",
        "sinHighCurrentAUpdated",
        "sinHighCurrentBUpdated",
        "sinHighCurrentCUpdated",
        "sinFrequencyUpdated",
        "frequency",
        "sinChannelStatusChanged",
        "status",
        "sinHighVoltageErrorOccurred",
        "errorCode",
        "sinDataReceived",
        "data",
        "sinErrorOccurred",
        "QSerialPort::SerialPortError",
        "error",
        "sinConnectionStatusChanged",
        "connected",
        "onRecvData",
        "onPollTimerTimeout"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'sinLowVoltageAWave'
        QtMocHelpers::SignalData<void(QVector<double>)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Signal 'sinLowVoltageBWave'
        QtMocHelpers::SignalData<void(QVector<double>)>(5, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Signal 'sinLowVoltageCWave'
        QtMocHelpers::SignalData<void(QVector<double>)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Signal 'sinHighVoltageAWave'
        QtMocHelpers::SignalData<void(QVector<double>)>(7, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Signal 'sinHighVoltageBWave'
        QtMocHelpers::SignalData<void(QVector<double>)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Signal 'sinHighVoltageCWave'
        QtMocHelpers::SignalData<void(QVector<double>)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 4 },
        }}),
        // Signal 'sinHighCurrentAWave'
        QtMocHelpers::SignalData<void(QVector<double>)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 11 },
        }}),
        // Signal 'sinHighCurrentBWave'
        QtMocHelpers::SignalData<void(QVector<double>)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 11 },
        }}),
        // Signal 'sinHighCurrentCWave'
        QtMocHelpers::SignalData<void(QVector<double>)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 3, 11 },
        }}),
        // Signal 'sinHighVoltageAUpdated'
        QtMocHelpers::SignalData<void(double)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 4 },
        }}),
        // Signal 'sinHighVoltageBUpdated'
        QtMocHelpers::SignalData<void(double)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 4 },
        }}),
        // Signal 'sinHighVoltageCUpdated'
        QtMocHelpers::SignalData<void(double)>(16, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 4 },
        }}),
        // Signal 'sinHighCurrentAUpdated'
        QtMocHelpers::SignalData<void(double)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 11 },
        }}),
        // Signal 'sinHighCurrentBUpdated'
        QtMocHelpers::SignalData<void(double)>(18, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 11 },
        }}),
        // Signal 'sinHighCurrentCUpdated'
        QtMocHelpers::SignalData<void(double)>(19, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 11 },
        }}),
        // Signal 'sinFrequencyUpdated'
        QtMocHelpers::SignalData<void(double)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 21 },
        }}),
        // Signal 'sinChannelStatusChanged'
        QtMocHelpers::SignalData<void(quint8)>(22, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::UChar, 23 },
        }}),
        // Signal 'sinHighVoltageErrorOccurred'
        QtMocHelpers::SignalData<void(int)>(24, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Int, 25 },
        }}),
        // Signal 'sinDataReceived'
        QtMocHelpers::SignalData<void(const QByteArray &)>(26, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QByteArray, 27 },
        }}),
        // Signal 'sinErrorOccurred'
        QtMocHelpers::SignalData<void(QSerialPort::SerialPortError)>(28, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 29, 30 },
        }}),
        // Signal 'sinConnectionStatusChanged'
        QtMocHelpers::SignalData<void(bool)>(31, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 32 },
        }}),
        // Slot 'onRecvData'
        QtMocHelpers::SlotData<void()>(33, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onPollTimerTimeout'
        QtMocHelpers::SlotData<void()>(34, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<HighVoltageBoxModel, qt_meta_tag_ZN19HighVoltageBoxModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject HighVoltageBoxModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19HighVoltageBoxModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19HighVoltageBoxModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN19HighVoltageBoxModelE_t>.metaTypes,
    nullptr
} };

void HighVoltageBoxModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<HighVoltageBoxModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->sinLowVoltageAWave((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1]))); break;
        case 1: _t->sinLowVoltageBWave((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1]))); break;
        case 2: _t->sinLowVoltageCWave((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1]))); break;
        case 3: _t->sinHighVoltageAWave((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1]))); break;
        case 4: _t->sinHighVoltageBWave((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1]))); break;
        case 5: _t->sinHighVoltageCWave((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1]))); break;
        case 6: _t->sinHighCurrentAWave((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1]))); break;
        case 7: _t->sinHighCurrentBWave((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1]))); break;
        case 8: _t->sinHighCurrentCWave((*reinterpret_cast< std::add_pointer_t<QList<double>>>(_a[1]))); break;
        case 9: _t->sinHighVoltageAUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 10: _t->sinHighVoltageBUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 11: _t->sinHighVoltageCUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 12: _t->sinHighCurrentAUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 13: _t->sinHighCurrentBUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 14: _t->sinHighCurrentCUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 15: _t->sinFrequencyUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 16: _t->sinChannelStatusChanged((*reinterpret_cast< std::add_pointer_t<quint8>>(_a[1]))); break;
        case 17: _t->sinHighVoltageErrorOccurred((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        case 18: _t->sinDataReceived((*reinterpret_cast< std::add_pointer_t<QByteArray>>(_a[1]))); break;
        case 19: _t->sinErrorOccurred((*reinterpret_cast< std::add_pointer_t<QSerialPort::SerialPortError>>(_a[1]))); break;
        case 20: _t->sinConnectionStatusChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 21: _t->onRecvData(); break;
        case 22: _t->onPollTimerTimeout(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        switch (_id) {
        default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
        case 0:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        case 1:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        case 2:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        case 3:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        case 4:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        case 5:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        case 6:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        case 7:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        case 8:
            switch (*reinterpret_cast<int*>(_a[1])) {
            default: *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType(); break;
            case 0:
                *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType::fromType< QList<double> >(); break;
            }
            break;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(QVector<double> )>(_a, &HighVoltageBoxModel::sinLowVoltageAWave, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(QVector<double> )>(_a, &HighVoltageBoxModel::sinLowVoltageBWave, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(QVector<double> )>(_a, &HighVoltageBoxModel::sinLowVoltageCWave, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(QVector<double> )>(_a, &HighVoltageBoxModel::sinHighVoltageAWave, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(QVector<double> )>(_a, &HighVoltageBoxModel::sinHighVoltageBWave, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(QVector<double> )>(_a, &HighVoltageBoxModel::sinHighVoltageCWave, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(QVector<double> )>(_a, &HighVoltageBoxModel::sinHighCurrentAWave, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(QVector<double> )>(_a, &HighVoltageBoxModel::sinHighCurrentBWave, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(QVector<double> )>(_a, &HighVoltageBoxModel::sinHighCurrentCWave, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(double )>(_a, &HighVoltageBoxModel::sinHighVoltageAUpdated, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(double )>(_a, &HighVoltageBoxModel::sinHighVoltageBUpdated, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(double )>(_a, &HighVoltageBoxModel::sinHighVoltageCUpdated, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(double )>(_a, &HighVoltageBoxModel::sinHighCurrentAUpdated, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(double )>(_a, &HighVoltageBoxModel::sinHighCurrentBUpdated, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(double )>(_a, &HighVoltageBoxModel::sinHighCurrentCUpdated, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(double )>(_a, &HighVoltageBoxModel::sinFrequencyUpdated, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(quint8 )>(_a, &HighVoltageBoxModel::sinChannelStatusChanged, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(int )>(_a, &HighVoltageBoxModel::sinHighVoltageErrorOccurred, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(const QByteArray & )>(_a, &HighVoltageBoxModel::sinDataReceived, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(QSerialPort::SerialPortError )>(_a, &HighVoltageBoxModel::sinErrorOccurred, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (HighVoltageBoxModel::*)(bool )>(_a, &HighVoltageBoxModel::sinConnectionStatusChanged, 20))
            return;
    }
}

const QMetaObject *HighVoltageBoxModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *HighVoltageBoxModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN19HighVoltageBoxModelE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int HighVoltageBoxModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 23)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 23;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 23)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 23;
    }
    return _id;
}

// SIGNAL 0
void HighVoltageBoxModel::sinLowVoltageAWave(QVector<double> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1);
}

// SIGNAL 1
void HighVoltageBoxModel::sinLowVoltageBWave(QVector<double> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void HighVoltageBoxModel::sinLowVoltageCWave(QVector<double> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void HighVoltageBoxModel::sinHighVoltageAWave(QVector<double> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void HighVoltageBoxModel::sinHighVoltageBWave(QVector<double> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void HighVoltageBoxModel::sinHighVoltageCWave(QVector<double> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void HighVoltageBoxModel::sinHighCurrentAWave(QVector<double> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void HighVoltageBoxModel::sinHighCurrentBWave(QVector<double> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void HighVoltageBoxModel::sinHighCurrentCWave(QVector<double> _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void HighVoltageBoxModel::sinHighVoltageAUpdated(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void HighVoltageBoxModel::sinHighVoltageBUpdated(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void HighVoltageBoxModel::sinHighVoltageCUpdated(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void HighVoltageBoxModel::sinHighCurrentAUpdated(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void HighVoltageBoxModel::sinHighCurrentBUpdated(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 13, nullptr, _t1);
}

// SIGNAL 14
void HighVoltageBoxModel::sinHighCurrentCUpdated(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 14, nullptr, _t1);
}

// SIGNAL 15
void HighVoltageBoxModel::sinFrequencyUpdated(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 15, nullptr, _t1);
}

// SIGNAL 16
void HighVoltageBoxModel::sinChannelStatusChanged(quint8 _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 16, nullptr, _t1);
}

// SIGNAL 17
void HighVoltageBoxModel::sinHighVoltageErrorOccurred(int _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 17, nullptr, _t1);
}

// SIGNAL 18
void HighVoltageBoxModel::sinDataReceived(const QByteArray & _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 18, nullptr, _t1);
}

// SIGNAL 19
void HighVoltageBoxModel::sinErrorOccurred(QSerialPort::SerialPortError _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 19, nullptr, _t1);
}

// SIGNAL 20
void HighVoltageBoxModel::sinConnectionStatusChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 20, nullptr, _t1);
}
QT_WARNING_POP
