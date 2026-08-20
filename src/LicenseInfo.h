#ifndef LICENSEINFO_H
#define LICENSEINFO_H

#include <QString>
#include <QDate>

struct LicenseInfo
{
    QString customer;
    QString machine;
    QDate expiration;
    QStringList features;
    QByteArray signature;
    bool valid=false;
};

#endif // LICENSEINFO_H
