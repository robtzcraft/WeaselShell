
#include <LayerShellQt/Window>
#include <QGuiApplication>
#include <QQmlApplicationEngine>
#include <QQuickWindow>
#include <QDebug>

void run_tail( QQmlApplicationEngine& engine ) {
    engine.loadFromModule( "Core", "Tail" );
    auto *win = qobject_cast<QQuickWindow *>( engine.rootObjects( ).first( ) );

    if( win ) {
        auto *ls = LayerShellQt::Window::get( win );
        ls->setScope( "tail" );
        ls->setLayer( LayerShellQt::Window::LayerTop );
        ls->setAnchors(
            LayerShellQt::Window::Anchors(
                LayerShellQt::Window::AnchorTop |
                LayerShellQt::Window::AnchorLeft |
                LayerShellQt::Window::AnchorRight
            )
        );
        ls->setExclusiveZone( 40 );
        ls->setKeyboardInteractivity( LayerShellQt::Window::KeyboardInteractivityNone );
        win->show( );
    }
}
