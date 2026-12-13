#-------------------------------------------------
#
# Project created by QtCreator 2014-05-30T09:26:04
#
#-------------------------------------------------

QT       += core gui

greaterThan(QT_MAJOR_VERSION, 4): QT += widgets

TARGET = ITP
TEMPLATE = app


SOURCES += main.cpp\
        mainwindow.cpp \
    carregar_estado.cpp \
    carregar_pontos.cpp \
    desenhe_mapa.cpp \
    entrada.cpp \
    espaco_esquerda.cpp \
    gerar_aleatoriamente.cpp \
    main2.cpp \
    mova.cpp \
    recuperar_usuario.cpp \
    salvar_estado.cpp \
    salvar_pontos.cpp \
    soma.cpp \
    acrescentar_usuario.cpp \
    teste.cpp \
    teste2.cpp

HEADERS  += mainwindow.h \
    soma.h \
    salvar_pontos.h \
    salvar_estado.h \
    recuperar_usuario.h \
    mova.h \
    gerar_aleatoriamente.h \
    main2.h \
    carregar_estado.h \
    carregar_pontos.h \
    desenhe_mapa.h \
    entrada.h \
    espaco_esquerda.h \
    acrescentar_usuario.h \
    teste.h \
    teste2.h

FORMS    += mainwindow.ui

OTHER_FILES +=
