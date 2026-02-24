QT       += core gui
QT       += serialbus
QT       += serialport
QT       += network
QT       += websockets
QT       += mqtt
QT       += multimediawidgets
QT       += multimedia
QT       += httpserver
QT       += sql
greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

CONFIG += c++17

#禁用qdebug打印输出
#DEFINES += QT_NO_DEBUG_OUTPUT

#关闭编译警告提示 眼不见为净
#CONFIG      += warn_off



#指定编译生成的文件到temp目录 分门别类存储
#MOC_DIR     = temp/moc
#RCC_DIR     = temp/rcc
#UI_DIR      = temp/ui
#OBJECTS_DIR = temp/obj

#指定编译生成的可执行文件到bin目录
#DESTDIR     = bin

# You can make your code fail to compile if it uses deprecated APIs.
# In order to do so, uncomment the following line.
#DEFINES += QT_DISABLE_DEPRECATED_BEFORE=0x060000    # disables all the APIs deprecated before Qt 6.0.0

# 设置目标名称（影响生成的EXE文件名）
TARGET = XiangNengCapacitorTest

#确保使用相对路径（exe嵌入图标：xx.rc文件+xx.icon两文件同级目录(main文件所目录)）
RC_FILE += $$PWD/app.rc

#openssl C库
#INCLUDEPATH += $$PWD/lib/openssl/include
#LIBS        += -L$$PWD/lib/openssl/lib -lcrypto -lssl

#curl C库
#INCLUDEPATH += $$PWD/lib/curl/include
#LIBS += $$PWD/lib/curl/lib/libcurl.a  #静态库
# 必须定义这个宏
#DEFINES += CURL_STATICLIB
# 静态库配置 - 直接指定库文件
# Windows 必需的依赖库
win32 {
    # 添加缺失的安全库
    LIBS += -lsecur32
    LIBS += -lwldap32
    LIBS += -lwinmm
    LIBS += -lws2_32
    LIBS += -ladvapi32
    LIBS += -lcrypt32
    LIBS += -lcryptui
    LIBS += -lnormaliz
    LIBS += -lbcrypt
    LIBS += -luser32
    LIBS += -lgdi32
    LIBS += -lole32
    LIBS += -lshell32
}

#modbus C库
#INCLUDEPATH += $$PWD/lib/modbus/include
#LIBS        += -L$$PWD/lib/modbus/lib -lmodbus

#mqtt C库 异步库则用paho-mqtt3a
#INCLUDEPATH += $$PWD/lib/mqtt/include
#LIBS        += -L$$PWD/lib/mqtt/lib -lpaho-mqtt3as

#qcustomplot C++库
INCLUDEPATH += $$PWD/lib/qcustomplot/include
LIBS        += -L$$PWD/lib/qcustomplot/lib -lqcustomplotd2


SOURCES += \
    main.cpp \
    mainwindow.cpp \
    appevent/AppEvent.cpp \
    model/CapacitorCompensationModel.cpp \
    ui/CapacitorCompensationSetupWidget.cpp \
    utils/CommonUtils.cpp

HEADERS += \
    mainwindow.h \
    appevent/AppEvent.h\
    model/CapacitorCompensationModel.h \
    ui/CapacitorCompensationSetupWidget.h


FORMS += \
    mainwindow.ui \
    ui/CapacitorCompensationSetupWidget.ui


# Default rules for deployment.
qnx: target.path = /tmp/$${TARGET}/bin
else: unix:!android: target.path = /opt/$${TARGET}/bin
!isEmpty(target.path): INSTALLS += target

DISTFILES += \
    cjson/utils/list使用说明文档.md
