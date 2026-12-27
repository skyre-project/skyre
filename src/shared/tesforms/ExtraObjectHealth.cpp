// ExtraObjectHealth: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraObjectHealth.h
#include "types/ExtraObjectHealth.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017d3b0  name: ExtraObjectHealth::~ExtraObjectHealth  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraObjectHealth())
// BSExtraData scalar deleting dtor (vtable store, conditional sized free, return this)
ExtraObjectHealth* ExtraObjectHealth::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017d3b0);
    *((void**)this) = BSExtraData_vftable;
    // bit 0 of flags requests freeing the object (sized delete, 0x18 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
