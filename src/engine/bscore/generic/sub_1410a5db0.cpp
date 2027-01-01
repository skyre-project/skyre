// name: `anonymous namespace'::Clear1nTracksFilter::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x0 of hkBaseObject; 605 of 608 other sourced functions in this slot have the name)
// Ray-collidable filter ctor: installs vtables, then destroys/frees via TLS allocator or sub_141177a80.
#include "types/_A0x422024b4__Clear1nTracksFilter.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_1410a5db0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a5db0_tls {
    unsigned char _pad_0[0x58];
    void* allocator;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a5db0_tls) == 0x60, "Struct_1410a5db0_tls layout");
}

extern "C" char DAT_1419e68c8[];
extern "C" char DAT_1419e6908[];
extern "C" char DAT_1419e68e0[];
extern "C" char DAT_1419e68b0[];
extern "C" char DAT_141820b98[];

extern "C" _A0x422024b4__Clear1nTracksFilter* sub_1410a5db0(_A0x422024b4__Clear1nTracksFilter* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) throw(...) {
    *(void**)((__int64)self + 0x28) = hkpRayCollidableFilter_vftable;
    *(void**)((__int64)self + 0x20) = hkpRayShapeCollectionFilter_vftable;
    *(void**)((__int64)self + 0x18) = hkpShapeCollectionFilter_vftable;
    *(void**)((__int64)self + 0x10) = hkpCollidableCollidableFilter_vftable;
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x50);
    return self;
}
