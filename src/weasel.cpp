
#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QDebug>

int main( int argc, char *argv[ ] ) {

    QGuiApplication weasel( argc, argv );
    QGuiApplication *p = qApp;
    qDebug( ) << "Weasel running over: " << p;
    qDebug( ) << "Platform:" << QGuiApplication::platformName( );

    QQmlApplicationEngine engine;
    engine.loadFromModule( "Core", "Tail" );
    qDebug( ) << "QmlEngine running...";

    return weasel.exec( );
}

/* 27 Oct 2026 */
