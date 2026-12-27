// ExtraCombatStyle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCombatStyle.h
#include "types/ExtraCombatStyle.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c650  name: ExtraCombatStyle::~ExtraCombatStyle  // src: COMMONLIB (vtable slot 0x0: ~ExtraCombatStyle() override)
// BSExtraData scalar deleting dtor: set vtable, optionally free 0x18-byte object.
ExtraCombatStyle* ExtraCombatStyle::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c650);
    *((void**)this) = BSExtraData_vftable;
    // bit 0 set: free the object (size 0x18) after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
