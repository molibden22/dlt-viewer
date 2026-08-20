/**
 * @licence app begin@
 * Copyright (C) 2011-2012  BMW AG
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
 * \file dltviewerplugin.h
 * For further information see http://www.covesa.global/.
 * @licence end@
 */

#ifndef DLTORUPLUGIN_H
#define DLTORUPLUGIN_H

#include <QObject>
#include "plugininterface.h"
#include "form.h"

#define DLT_ORU_PLUGIN_VERSION "1.0.0"

class DltORUPlugin : public QObject, QDLTPluginInterface, QDltPluginViewerInterface
{
    Q_OBJECT
    Q_INTERFACES(QDLTPluginInterface)
    Q_INTERFACES(QDltPluginViewerInterface)
#if QT_VERSION >= QT_VERSION_CHECK(5, 0, 0)
    Q_PLUGIN_METADATA(IID "org.genivi.DLT.DltViewerPlugin")
#endif

public:
    DltORUPlugin();
    ~DltORUPlugin();

    /* QDLTPluginInterface interface */
    QString name();
    QString pluginVersion();
    QString pluginInterfaceVersion();
    QString description();
    QString error();
    bool loadConfig(QString filename);
    bool saveConfig(QString filename);
    QStringList infoConfig();

    /* QDltPluginViewerInterface */
    QWidget* initViewer();
    void initFileStart(QDltFile *file);
    void initFileFinish();
    void initMsg(int index, QDltMsg &msg);
    void initMsgDecoded(int index, QDltMsg &msg);
    void updateFileStart();
    void updateMsg(int index, QDltMsg &msg);
    void updateMsgDecoded(int index, QDltMsg &msg);
    void updateFileFinish();
    void selectedIdxMsg(int index, QDltMsg &msg);
    void selectedIdxMsgDecoded(int index, QDltMsg &msg);
    void updateLastStateCodeBrowser(int index, QDltMsg & msg);
    void updateLastUpdateStateBrowser(int index, QDltMsg & msg);


    /* internal variables */
    DltViewer::Form *form;

private:
    QString plugin_name_displayed = QString("DLT ORU Plugin");
    QString stringToHtml(QString str);

    QDltFile *dltFile;
    QString errorText;


};

#endif // DLTORUPLUGIN_H
