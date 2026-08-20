#include "MachineID.h"

#include <QFile>
#include <QCryptographicHash>

QString MachineID::current()
{
    //QFile f("/etc/machine-id");
    //if(!f.open(QIODevice::ReadOnly))
    //    return "";
    //QByteArray id=f.readAll().trimmed();
    QByteArray id(5, 0x01);
    QByteArray hash=
        QCryptographicHash::hash(
            QByteArrayView(),
            QCryptographicHash::Sha256);

    return hash.toHex().left(16).toUpper();
}
