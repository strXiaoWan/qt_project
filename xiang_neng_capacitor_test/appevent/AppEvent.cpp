#include "AppEvent.h"

static AppEvent *pInstance = nullptr;

AppEvent::AppEvent(QObject *parent)
    : QObject{parent}
{

}

/*
AppEvent::~AppEvent()
{
}
*/

AppEvent *AppEvent::getInstance(){
    if (nullptr == pInstance) {
        int tryTime = 0;
        do{
            pInstance = new AppEvent();
            tryTime++;
            //qDebug()<<"------ConfigMaAppEventnager::getInstance------pInstance"<<pInstance;
            if(pInstance != nullptr){
                break;
            }
        }while((pInstance == nullptr) && tryTime < 3);
    }
    return pInstance;
}
