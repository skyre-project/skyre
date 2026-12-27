// ExtraHasNoRumors: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraHasNoRumors.h
#include "types/ExtraHasNoRumors.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017cc40  name: ExtraHasNoRumors::~ExtraHasNoRumors  // src: COMMONLIB (vtable slot 0x0: ~ExtraHasNoRumors() override)
// BSExtraData scalar deleting dtor: set vtable, conditionally free(this, 0x18), return this.
ExtraHasNoRumors* ExtraHasNoRumors::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017cc40);
    // Store the ExtraHasNoRumors vtable pointer into the object's first slot.
    *(void**)this = BSExtraData_vftable;
    // Bit 0 of flags requests freeing the object (scalar deleting destructor).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
