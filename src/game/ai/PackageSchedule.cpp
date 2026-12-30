// PackageSchedule: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PackageSchedule.h
#include "types/PackageSchedule.h"
// sub_1404a56d0 -- TESPackage schedule time -> hours: (signed char)+3 + (signed char)+4 / 60.
namespace {
// Struct_1404a56d0_schedule: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404a56d0_schedule {
    unsigned char _pad_0[0x3];
    char startHour;                         // 03  src: GUESS (medium)
    char startMinute;                         // 04  src: GUESS (medium)
    unsigned char _pad_5[0x3];
};
static_assert(sizeof(Struct_1404a56d0_schedule) == 0x8, "Struct_1404a56d0_schedule layout");
}

// sub_1404a56d0  name: PackageSchedule::GetPackageStartTime  // src: FO4_PDB (order: between 1404a5680 and 1404a5700; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 35, here 35)
// sub_1404a56d0 -- TESPackage schedule time -> hours: (signed char)+3 + (signed char)+4 / 60.
float PackageSchedule::GetPackageStartTime() {
    SKD_FN(1404a56d0);
    const Struct_1404a56d0_schedule* schedule /* src: GUESS (medium) */ = (const Struct_1404a56d0_schedule*)this;
    // byte +3 holds whole hours, byte +4 holds minutes
    return (float)(signed char)(const char)schedule->startMinute * 0.016666668f + (float)(signed char)(const char)schedule->startHour;
}
