// GASDate: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GASDate.h
#include "types/GASDate.h"
#include "types/Struct_140dbb650.h"
#include <stdint.h>
#include <stdlib.h>
#include "skd_ints.h"
namespace {
// Struct_140dbd9c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dbd9c0_self {
    unsigned char _pad_0[0x68];
    unsigned long long unk68;           // 68
    int unk70;                          // 70
    int unk74;                          // 74
    int unk78;                          // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140dbd9c0_self) == 0x80, "Struct_140dbd9c0_self layout");
}
extern "C" long long GASDateObject_UpdateLocal(Struct_140dbb650* p);
// 140dbdd00
namespace {
__forceinline bool is_leap_year(int y) {
    return (y % 4 == 0) && ((y % 100 != 0) || (y % 400 == 0));
}

__forceinline int64_t days_in_year(int y) {
    return is_leap_year(y) ? 366 : 365;
}
}

// sub_140dbd9c0  name: GASDate::SetFromMilliseconds  // src: GUESS (confidence: medium) (splits ms into ms-of-day, year, and day-of-year fields, stores raw ms at +0x68, then calls a follow-)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dbd9c0: decomposes a signed 64-bit millisecond timestamp into year (+0x74), day-of-year (+0x78), and ms-of-day (+0x70)
long long GASDate::SetFromMilliseconds(int64_t ms) {
    SKD_FN(140dbd9c0);
    Struct_140dbb650* self = (Struct_140dbb650*)this;
    s64 days = ms / 86400000LL;
    self->gmtTimeOfDayMs = (int32_t)(ms % 86400000LL);

    int64_t centuryCycles = days / 146097LL;
    days -= centuryCycles * 146097LL;
    int32_t year = (int32_t)(centuryCycles * 400) + 1970;
    self->gmtYear = year;

    if (ms >= 0) {
        while (days >= days_in_year(year)) {
            days -= days_in_year(year);
            self->gmtYear = ++year;
        }
    } else {
        while (_abs64(days) >= days_in_year(year)) {
            self->gmtYear = --year;
            days += days_in_year(year);
        }
    }

    self->gmtDayOfYear = (int32_t)days;
    self->gmtTimeMs = ms;
    return GASDateObject_UpdateLocal(self);
}
