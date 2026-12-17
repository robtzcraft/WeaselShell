
# Patch over 4.5
cmake_minimum_required( VERSION 4.5.1 )
set( APP_AUTHOR "robtz" )
set( APP_AUTHOR_EMAIL "jorgeluisah47@gmail.com" )

project(
    WeaselShell
    DESCRIPTION "A simple desktop SHELL for Hyprland"
    VERSION 0.1
    LANGUAGES CXX
)

set( CMAKE_CXX_STANDARD 23 )
set( CMAKE_CXX_STANDARD_REQUIRED ON )
set( CMAKE_EXPORT_COMPILE_COMMANDS ON )
set( CMAKE_INCLUDE_CURRENT_DIR ON )
set( CMAKE_RUNTIME_OUTPUT_DIRECTORY ${CMAKE_SOURCE_DIR}/bin )
set( CMAKE_AUTOMOC ON )

find_package( Qt6 REQUIRED COMPONENTS Core Gui Qml Quick )
find_package( LayerShellQt REQUIRED )

# Required to prevent "Core" QML module fail
qt_standard_project_setup( REQUIRES 6.5 )

add_executable(
    Weasel
    ${CMAKE_SOURCE_DIR}/src/weasel.cpp
    ${CMAKE_SOURCE_DIR}/src/tail/tail.cpp
)

# Core Module
qt_add_qml_module(Weasel
    URI Core
    VERSION 0.1
    QML_FILES
        ./src/tail/Tail.qml
)

target_link_libraries(
    Weasel PRIVATE
    Qt6::Core
    Qt6::Gui
    Qt6::Qml
    Qt6::Quick
    LayerShellQt::Interface
)

