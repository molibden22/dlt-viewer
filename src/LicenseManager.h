#ifndef LICENSEMANAGER_H
#define LICENSEMANAGER_H

#include <QString>
#include <QDate>
#include "LicenseInfo.h"

class LicenseManager
{
  public:

    static bool startup();
    static bool load(LicenseInfo&);
    static QString licensePath();
};

#endif // LICENSEMANAGER_H
