/**
 * @licence app begin@
 * Copyright (C) 2011-2012  BMW AG
 * Copyright (C) 2025-2026  Andrzej Sommerfeld
 *
 * This file is part of COVESA Project Dlt Viewer.
 *
 * Contributions are licensed to the COVESA Alliance under one or more
 * Contribution License Agreements.
 *
 * \copyright
 * This Source Code Form is subject to the terms of the
 * Mozilla Public License, v. 2.0. If a  copy of the MPL was not distributed with
 * this file, You can obtain one at http://mozilla.org/MPL/2.0/.
 *
 * \file dltviewerplugin.cpp
 * For further information see http://www.covesa.global/.
 * @licence end@
 */

#include <QtGui>

#include "dltoruplugin.h"

DltORUPlugin::DltORUPlugin() {
    form = NULL;
    dltFile = 0;
}

DltORUPlugin::~DltORUPlugin() {

}

QString DltORUPlugin::name()
{
    return plugin_name_displayed;
}

QString DltORUPlugin::pluginVersion(){
    return DLT_ORU_PLUGIN_VERSION;
}

QString DltORUPlugin::pluginInterfaceVersion(){
    return PLUGIN_INTERFACE_VERSION;
}

QString DltORUPlugin::description() {
    return QString();
}

QString DltORUPlugin::error() {
    return QString();
}

bool DltORUPlugin::loadConfig(QString /*filename*/) {
    return true;
}

bool DltORUPlugin::saveConfig(QString /*filename*/) {
    return true;
}

QStringList DltORUPlugin::infoConfig() {
    return QStringList();
}

QWidget* DltORUPlugin::initViewer() {
    form = new DltViewer::Form();
    return form;
}

void DltORUPlugin::selectedIdxMsgDecoded(int , QDltMsg &msg){
    /* Show Decoded output */
}

void DltORUPlugin::selectedIdxMsg(int index, QDltMsg &msg) {
    QString text;
    QDltArgument argument;

    /* Show Converted Auth Time*/
    QString msgPayload = msg.toStringPayload();
    msgPayload.remove(QChar(QChar::Null));
    QTime time(0, 0);
    long long mSecsSinceEp = 0;
    if (msgPayload.contains("Time in ms:"))
    {
        auto pos = msgPayload.lastIndexOf(' ');
        auto authTimeStr = msgPayload.last(msgPayload.length() - pos - 1);
        mSecsSinceEp = authTimeStr.toLongLong(nullptr, 10);

        QDateTime currentTime = QDateTime::currentDateTime();
        QDateTime authTime = QDateTime::fromMSecsSinceEpoch(mSecsSinceEp);
        form->setTextAuthTimeBrowser(authTime.toString());
        form->setTextCurrentTimeBrowser(currentTime.toString());

        qint64 msecsDiff = authTime.msecsTo(currentTime);
        if (msecsDiff>(5 * 60 * 1000))
        {
            form->setStatusLabelAuthTimeBrowser("nOK");
        }
        else
        {
            form->setStatusLabelAuthTimeBrowser("OK");
        }
    }
    else
    {
        form->setTextAuthTimeBrowser("No AuthTime in msg");
        form->setStatusLabelAuthTimeBrowser("---");
    }
}

void DltORUPlugin::updateLastStateCodeBrowser(int index, QDltMsg & msg){

    auto lastStateCode = "55";


    form->setLastStateCodeBrowser(lastStateCode);
}

void DltORUPlugin::updateLastUpdateStateBrowser(int index, QDltMsg & msg){

    auto lastStateCode = "55";


    form->setLastStateCodeBrowser(lastStateCode);
}

void DltORUPlugin::initFileStart(QDltFile *file)
{
    dltFile = file;
    //qDebug() << "Activate plugin" << plugin_name_displayed <<  DLT_VIEWER_PLUGIN_VERSION;
}

void DltORUPlugin::initMsg(int /*index*/, QDltMsg & /*msg*/){
}

void DltORUPlugin::initMsgDecoded(int , QDltMsg &){
//empty. Implemented because derived plugin interface functions are virtual.
}

void DltORUPlugin::initFileFinish(){
}

void DltORUPlugin::updateFileStart(){
//empty. Implemented because derived plugin interface functions are virtual.
}

void DltORUPlugin::updateMsg(int /*index*/, QDltMsg &/*msg*/){
}

void DltORUPlugin::updateMsgDecoded(int , QDltMsg &){
//empty. Implemented because derived plugin interface functions are virtual.
}

void DltORUPlugin::updateFileFinish(){
}

QString DltORUPlugin::stringToHtml(QString str)
{
    str = str.replace("<","&#60;");
    str = str.replace(">","&#62;");

    return str;
}

#if QT_VERSION < QT_VERSION_CHECK(5, 0, 0)
Q_EXPORT_PLUGIN2(dltoruplugin, DltORUPlugin);
#endif
