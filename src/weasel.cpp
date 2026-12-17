
#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QDebug>

#include "./tail/tail.hpp"

int main( int argc, char *argv[ ] ) {

    QGuiApplication weasel( argc, argv );
    QGuiApplication *p = qApp;
    qDebug( ) << "Weasel running over: " << p;
    qDebug( ) << "Platform:" << QGuiApplication::platformName( );

    QQmlApplicationEngine engine;
    qDebug( ) << "QML Engine started";
    run_tail( engine );

    return weasel.exec( );
}
