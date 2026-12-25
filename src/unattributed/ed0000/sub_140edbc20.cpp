// name: BSResource::CacheDrive::Task::InfoEqual  // src: FO4_PDB (BSResource::CacheDrive::Task::InfoEqual, exact hash of the masked bytes, unique on both sides)
// Compares two FILETIMEs (local time) by year/month/day/hour/minute.
#include <windows.h>

extern "C" bool sub_140edbc20(const FILETIME* arLhs /* name src: FO4_PDB */, const FILETIME* arRhs /* name src: FO4_PDB */) {
    SYSTEMTIME secondSys;  // src: GUESS (medium)
    SYSTEMTIME firstSys;  // src: GUESS (medium)
    FILETIME localTime;  // src: GUESS (medium)
    FileTimeToLocalFileTime(arLhs, &localTime);
    FileTimeToSystemTime(&localTime, &firstSys);
    FileTimeToLocalFileTime(arRhs, &localTime);
    FileTimeToSystemTime(&localTime, &secondSys);
    return firstSys.wYear == secondSys.wYear && firstSys.wMonth == secondSys.wMonth && firstSys.wDay == secondSys.wDay && firstSys.wHour == secondSys.wHour && firstSys.wMinute == secondSys.wMinute;
}
