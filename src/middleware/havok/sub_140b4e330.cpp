// name: hkpWorldCinfo::hkpWorldCinfo(hkFinishLoadedObjectFlag)  // src: GUESS (confidence: high) (constructor for an object loaded from a file: called only by hkpWorldCinfo_getVtable, sets the vtables on the way to hkpWorldCinfo's)
// sub_140b4e330 -- Havok class finish-loading constructor (vptr 0x141823fc8): with the finish flag, patch defaults
// of older data: a 0.0 (or NaN, retail tests only ZF) float at +0x24 becomes 1.0, -1 at +0xcc -> 4, -1 at +0xd0 -> 12.
#include "types/hkpWorldCinfo.h"
#include "global_names.h"  // global names
extern "C" char DAT_141823fc8[];

extern "C" hkpWorldCinfo* sub_140b4e330(hkpWorldCinfo* self, int f) {
    *(char**)self = hkpWorldCinfo_vftable;
    if (f) {
        float v = self->contactRestingVelocity;
        if (!(v < 0.0f || v > 0.0f)) *(unsigned int*)&self->contactRestingVelocity = 0x3f800000;
        if (self->maxEntriesPerToiMidphaseCollideTask == -1) self->maxEntriesPerToiMidphaseCollideTask = 4;
        if (self->maxEntriesPerToiNarrowphaseCollideTask == -1) self->maxEntriesPerToiNarrowphaseCollideTask = 0xc;
    }
    return self;
}
