// name: GASDate::UpdateGMT  // src: GUESS (confidence: medium) (takes the time zone and the summer time off the local time and corrects the day)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbdbe0: normalize a broken-down time record at a1: subtract the UTC bias (+0x94) from the ms-of-day (+0x88) and
// the epoch counter (+0x80), store results at +0x70/+0x68, copy year (+0x8c) / day-of-year (+0x90) to +0x74/+0x78, then roll whole
// days (86400000 ms) into day-of-year and carry over into the next/previous year (leap-aware via sub_140dbd660).
#include "skd_ints.h"
#include "types/Struct_140dba5c0.h"
#include <windows.h>

extern "C" char IsLeapYear_bd660(int v);  // 140dbd660

extern "C" int sub_140dbdbe0(Struct_140dba5c0* self) {
    int base = self->unk94;
    unsigned int unk88 = (unsigned int)self->localTimeOfDayMs - (unsigned int)base;
    int unk90 = self->localDayOfYear;
    s64 unk80 = (long long)self->localTimeMs - (long long)base;
    int unk8C = self->unk8C;
    self->unk70 = unk88;
    self->unk68 = unk80;
    self->gmtDayOfYear = unk90;
    self->gmtYear = unk8C;
    if (unk88 <= 0x5265BFFu)
        return (char)((char)base);
    s64 m = 0x31B5D43BLL * (long long)(int)(unk88 + 0x337F9800u);
    int hi = (int)(m >> 32);
    int q = hi >> 24;
    int dayShift = (int)((unsigned int)q >> 31) - 10 + q;
    int unk78 = unk90 + dayShift;
    self->gmtDayOfYear = unk78;
    self->unk70 = unk88 - 0x5265C00u * (unsigned int)dayShift;
    int lim;
    if (unk8C % 4 || (unk8C == 100 * (unk8C / 100) && unk8C != 400 * (unk8C / 400)))
        lim = 0x16D;
    else
        lim = 0x16E;
    if (unk78 < lim) {
        if (unk78 < 0) {
            self->gmtYear = unk8C - 1;
            char r = IsLeapYear_bd660(unk8C - 1);
            self->gmtDayOfYear = unk78 + (unsigned char)r;
            return (char)(r);
        }
        return (char)((char)lim);
    }
    char r = IsLeapYear_bd660(unk8C);
    self->gmtYear = unk8C + 1;
    self->gmtDayOfYear = unk78 - (unsigned char)r - 0x16D;
    return (char)((char)(unk8C + 1));
}
