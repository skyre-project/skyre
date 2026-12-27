// ExtraShouldWear: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraShouldWear.h
#include "types/ExtraShouldWear.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14018fbf0  name: ExtraShouldWear::~ExtraShouldWear  // src: COMMONLIB (vtable slot 0x0: ~ExtraShouldWear() override)
// BSExtraData scalar deleting destructor: set vtable, optionally free (size 0x18), return this.
ExtraShouldWear* ExtraShouldWear::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14018fbf0);
    *((void**)this) = BSExtraData_vftable;
    // bit 0 requests freeing the 0x18-byte object after the vtable is set
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
