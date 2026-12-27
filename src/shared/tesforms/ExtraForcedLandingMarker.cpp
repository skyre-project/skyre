// ExtraForcedLandingMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraForcedLandingMarker.h
#include "types/ExtraForcedLandingMarker.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017ca20  name: ExtraForcedLandingMarker::~ExtraForcedLandingMarker  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraForcedLandingMarker())
// sub_14017ca20: BSExtraData scalar deleting dtor (vtable store, free(this, 0x18) if a2&1), returns this
ExtraForcedLandingMarker* ExtraForcedLandingMarker::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017ca20);
    *(void**)this = BSExtraData_vftable;
    // bit 0 requests freeing the 0x18-byte block (scalar deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
