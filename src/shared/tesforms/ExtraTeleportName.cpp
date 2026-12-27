// ExtraTeleportName: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraTeleportName.h
#include "types/ExtraTeleportName.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017dc90  name: ExtraTeleportName::~ExtraTeleportName  // src: COMMONLIB (vtable slot 0x0: ~ExtraTeleportName() override)
// BSExtraData scalar deleting destructor (vtable store, conditional free with size 0x18).
ExtraTeleportName* ExtraTeleportName::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017dc90);
    // Reset the vtable pointer to the ExtraTeleportName vtable.
    *(void**)this = BSExtraData_vftable;
    // Bit 0 of flags requests freeing the object (size 0x18).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
