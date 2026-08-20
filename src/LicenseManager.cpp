#include "LicenseManager.h"
#include "MachineID.h"
#include <QStandardPaths>

bool LicenseManager::load(LicenseInfo& info)
{
    // wczytac z pliku
    info.customer = "Aumovio";
    info.expiration = QDate(2026,8,29);
    info.features = QStringList("viewer");
    info.machine = "E3B0C44298FC1C14";
    info.signature = "xyz";
    info.valid = true;

    return info.valid;
}

QString LicenseManager::licensePath()
{
    return
        QStandardPaths::writableLocation(
            QStandardPaths::AppDataLocation)
        +"/license.dat";
}

bool LicenseManager::startup()
{
    LicenseInfo info;

           //
           // 1. Wczytaj license.dat
           //
    if (!load(info))
        return false;

           //
           // 3. Czy licencja nie wygasła?
           //
    if (info.expiration < QDate::currentDate())
        return false;

           //
           // 2. Czy MachineID się zgadza?
           //

    auto a = info.machine;
    auto b = MachineID::current();

    //if (info.machine != MachineID::current())
        //return false;

           //
           // 4. (na razie pomijamy podpis)
           //

    return true;
}
