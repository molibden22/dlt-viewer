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
 * \file form.cpp
 * For further information see http://www.covesa.global/.
 * @licence end@
 */

#include "form.h"
#include "ui_form.h"

using namespace DltViewer;

Form::Form(QWidget *parent) :
    QWidget(parent),
    ui(new Ui::Form)
{
    ui->setupUi(this);
}

Form::~Form()
{
    delete ui;
}

void Form::setTextAuthTimeBrowser(QString text)
{
    ui->AT_textBrowser->setText(text);
}

void Form::setTextCurrentTimeBrowser(QString text)
{
    ui->CT_textBrowser->setText(text);
}

void Form::setStatusLabelAuthTimeBrowser(QString text)
{
    ui->AT_label_2->setText(text);
}

void Form::setLastStateCodeBrowser(QString text)
{
    ui->SC_textBrowser->setText(text);
}

void Form::setLastUpdateStateBrowser(QString text)
{
    ui->US_textBrowser->setText(text);
}
