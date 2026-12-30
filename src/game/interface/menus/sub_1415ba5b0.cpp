// name: InputZones::SetStickZones  // src: GUESS (confidence: medium) (called by the MarketplaceMenu input handler with the stick position; records which edge zone the stick is in)
// sub_1415ba5b0: clears the stick zone record and sets the zone flag for the stick position (x, y), outside the 0.7 dead band; the active flag is stored too. A call with an inactive input or with the lock byte clear rewrites the record.
#include "global_names.h"  // global names

namespace {
// The zone record at DAT_1420daa60; src: SHAPE (class not known)
struct Struct_1415ba5b0_zones {
    unsigned char unk00[8];             // 00  cleared each call
    unsigned char _pad_08[8];           // 08
    unsigned char edgeZoneFlags[8];             // 10  bytes 0..3 are the four edge zone flags, cleared each call  src: GUESS (medium)
    unsigned char unk18;                // 18  cleared each call
    unsigned char unk19[8];             // 19  cleared each call (unaligned qword)
    unsigned char unk21;                // 21  cleared each call
    unsigned char isActive;                // 22  the active flag as 0 or 1  src: GUESS (medium)
    unsigned char unk23[4];             // 23  cleared each call
    unsigned char isLocked;                // 27  the lock byte, read only here  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ba5b0_zones) == 0x28, "Struct_1415ba5b0_zones layout");

__forceinline void StoreZero64(unsigned char* p) {
    *(unsigned long long*)p = 0;
}

__forceinline void StoreZero32(unsigned char* p) {
    *(unsigned int*)p = 0;
}
}  // namespace

// The zone record; src: SHAPE (global address, typed by Struct_1415ba5b0_zones)
extern "C" unsigned char DAT_1420daa60;
// Lower edge of the dead band, -0.7; src: GUESS (confidence: medium) (Hex-Rays constant -0.7)
extern "C" float DAT_141b5c09c;
// Upper edge of the dead band, 0.7; src: GUESS (confidence: medium) (Hex-Rays constant 0.7)
extern "C" float DAT_141b5be1c;

extern "C" void sub_1415ba5b0(float x /* src: GUESS (high) */, float y /* src: GUESS (high) */, bool active /* src: GUESS (high) */) {
    Struct_1415ba5b0_zones* zones = (Struct_1415ba5b0_zones*)&g_MenuControls_UpdateInputFlagsFromAction_float;
    if (!zones->isLocked && active)
        return;

    StoreZero64(zones->edgeZoneFlags);
    StoreZero64(zones->unk19);
    zones->unk18 = 0;
    StoreZero32(zones->unk23);
    zones->unk21 = 0;
    StoreZero64(zones->unk00);

    const float low = kFloat_Neg0p7;
    const float high = kFloat_0p7;
    // The tests are written as negations so that an unordered (NaN) compare takes the same branch as retail.
    if (!(x >= low)) {
        zones->edgeZoneFlags[0] = 1;
    } else if (!(x <= high)) {
        zones->edgeZoneFlags[1] = 1;
    } else if (!(y <= high)) {
        zones->edgeZoneFlags[2] = 1;
    } else {
        zones->edgeZoneFlags[3] = (!(y >= low)) ? 1 : 0;
    }
    zones->isActive = active ? 1 : 0;
}
