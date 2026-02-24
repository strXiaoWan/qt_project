/****************************************************************************
** Meta object code from reading C++ file 'PartialDischargeModel.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.9.1)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "../../../model/PartialDischargeModel.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'PartialDischargeModel.h' doesn't include <QObject>."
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
struct qt_meta_tag_ZN21PartialDischargeModelE_t {};
} // unnamed namespace

template <> constexpr inline auto PartialDischargeModel::qt_create_metaobjectdata<qt_meta_tag_ZN21PartialDischargeModelE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "PartialDischargeModel",
        "sinDataUpdated",
        "",
        "channelA",
        "channelB",
        "voltage",
        "sinChannelAUpdated",
        "value",
        "sinChannelBUpdated",
        "sinVoltageUpdated",
        "sinDischargeVoltageValue",
        "sinDischargeAmountValue1",
        "sinDischargeAmountValue2",
        "sinDischargeAmountValue3",
        "sinDischargeAmountValue4",
        "sinLocalNewotkSetState",
        "state",
        "sinErrorOccurred",
        "QUdpSocket::SocketError",
        "error",
        "sinListeningStatusChanged",
        "listening",
        "sinDataReceiveStatusChanged",
        "receiving",
        "sinDataReceiveTimeout",
        "onRecvData",
        "onCheckDataReceiveStatus"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'sinDataUpdated'
        QtMocHelpers::SignalData<void(double, double, double)>(1, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 3 }, { QMetaType::Double, 4 }, { QMetaType::Double, 5 },
        }}),
        // Signal 'sinChannelAUpdated'
        QtMocHelpers::SignalData<void(double)>(6, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 7 },
        }}),
        // Signal 'sinChannelBUpdated'
        QtMocHelpers::SignalData<void(double)>(8, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 7 },
        }}),
        // Signal 'sinVoltageUpdated'
        QtMocHelpers::SignalData<void(double)>(9, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 7 },
        }}),
        // Signal 'sinDischargeVoltageValue'
        QtMocHelpers::SignalData<void(double)>(10, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 7 },
        }}),
        // Signal 'sinDischargeAmountValue1'
        QtMocHelpers::SignalData<void(double)>(11, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 7 },
        }}),
        // Signal 'sinDischargeAmountValue2'
        QtMocHelpers::SignalData<void(double)>(12, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 7 },
        }}),
        // Signal 'sinDischargeAmountValue3'
        QtMocHelpers::SignalData<void(double)>(13, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 7 },
        }}),
        // Signal 'sinDischargeAmountValue4'
        QtMocHelpers::SignalData<void(double)>(14, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 7 },
        }}),
        // Signal 'sinLocalNewotkSetState'
        QtMocHelpers::SignalData<void(bool)>(15, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 16 },
        }}),
        // Signal 'sinErrorOccurred'
        QtMocHelpers::SignalData<void(QUdpSocket::SocketError)>(17, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 18, 19 },
        }}),
        // Signal 'sinListeningStatusChanged'
        QtMocHelpers::SignalData<void(bool)>(20, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 21 },
        }}),
        // Signal 'sinDataReceiveStatusChanged'
        QtMocHelpers::SignalData<void(bool)>(22, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 23 },
        }}),
        // Signal 'sinDataReceiveTimeout'
        QtMocHelpers::SignalData<void()>(24, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'onRecvData'
        QtMocHelpers::SlotData<void()>(25, 2, QMC::AccessPrivate, QMetaType::Void),
        // Slot 'onCheckDataReceiveStatus'
        QtMocHelpers::SlotData<void()>(26, 2, QMC::AccessPrivate, QMetaType::Void),
    };
    QtMocHelpers::UintData qt_properties {
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<PartialDischargeModel, qt_meta_tag_ZN21PartialDischargeModelE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT const QMetaObject PartialDischargeModel::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21PartialDischargeModelE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21PartialDischargeModelE_t>.data,
    qt_static_metacall,
    nullptr,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN21PartialDischargeModelE_t>.metaTypes,
    nullptr
} };

void PartialDischargeModel::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<PartialDischargeModel *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->sinDataUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[2])),(*reinterpret_cast< std::add_pointer_t<double>>(_a[3]))); break;
        case 1: _t->sinChannelAUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 2: _t->sinChannelBUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 3: _t->sinVoltageUpdated((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 4: _t->sinDischargeVoltageValue((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 5: _t->sinDischargeAmountValue1((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 6: _t->sinDischargeAmountValue2((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 7: _t->sinDischargeAmountValue3((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 8: _t->sinDischargeAmountValue4((*reinterpret_cast< std::add_pointer_t<double>>(_a[1]))); break;
        case 9: _t->sinLocalNewotkSetState((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 10: _t->sinErrorOccurred((*reinterpret_cast< std::add_pointer_t<QUdpSocket::SocketError>>(_a[1]))); break;
        case 11: _t->sinListeningStatusChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 12: _t->sinDataReceiveStatusChanged((*reinterpret_cast< std::add_pointer_t<bool>>(_a[1]))); break;
        case 13: _t->sinDataReceiveTimeout(); break;
        case 14: _t->onRecvData(); break;
        case 15: _t->onCheckDataReceiveStatus(); break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(double , double , double )>(_a, &PartialDischargeModel::sinDataUpdated, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(double )>(_a, &PartialDischargeModel::sinChannelAUpdated, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(double )>(_a, &PartialDischargeModel::sinChannelBUpdated, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(double )>(_a, &PartialDischargeModel::sinVoltageUpdated, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(double )>(_a, &PartialDischargeModel::sinDischargeVoltageValue, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(double )>(_a, &PartialDischargeModel::sinDischargeAmountValue1, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(double )>(_a, &PartialDischargeModel::sinDischargeAmountValue2, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(double )>(_a, &PartialDischargeModel::sinDischargeAmountValue3, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(double )>(_a, &PartialDischargeModel::sinDischargeAmountValue4, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(bool )>(_a, &PartialDischargeModel::sinLocalNewotkSetState, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(QUdpSocket::SocketError )>(_a, &PartialDischargeModel::sinErrorOccurred, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(bool )>(_a, &PartialDischargeModel::sinListeningStatusChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)(bool )>(_a, &PartialDischargeModel::sinDataReceiveStatusChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (PartialDischargeModel::*)()>(_a, &PartialDischargeModel::sinDataReceiveTimeout, 13))
            return;
    }
}

const QMetaObject *PartialDischargeModel::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *PartialDischargeModel::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN21PartialDischargeModelE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int PartialDischargeModel::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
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
void PartialDischargeModel::sinDataUpdated(double _t1, double _t2, double _t3)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 0, nullptr, _t1, _t2, _t3);
}

// SIGNAL 1
void PartialDischargeModel::sinChannelAUpdated(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 1, nullptr, _t1);
}

// SIGNAL 2
void PartialDischargeModel::sinChannelBUpdated(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 2, nullptr, _t1);
}

// SIGNAL 3
void PartialDischargeModel::sinVoltageUpdated(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 3, nullptr, _t1);
}

// SIGNAL 4
void PartialDischargeModel::sinDischargeVoltageValue(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 4, nullptr, _t1);
}

// SIGNAL 5
void PartialDischargeModel::sinDischargeAmountValue1(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 5, nullptr, _t1);
}

// SIGNAL 6
void PartialDischargeModel::sinDischargeAmountValue2(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 6, nullptr, _t1);
}

// SIGNAL 7
void PartialDischargeModel::sinDischargeAmountValue3(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 7, nullptr, _t1);
}

// SIGNAL 8
void PartialDischargeModel::sinDischargeAmountValue4(double _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 8, nullptr, _t1);
}

// SIGNAL 9
void PartialDischargeModel::sinLocalNewotkSetState(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 9, nullptr, _t1);
}

// SIGNAL 10
void PartialDischargeModel::sinErrorOccurred(QUdpSocket::SocketError _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 10, nullptr, _t1);
}

// SIGNAL 11
void PartialDischargeModel::sinListeningStatusChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 11, nullptr, _t1);
}

// SIGNAL 12
void PartialDischargeModel::sinDataReceiveStatusChanged(bool _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 12, nullptr, _t1);
}

// SIGNAL 13
void PartialDischargeModel::sinDataReceiveTimeout()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}
QT_WARNING_POP
