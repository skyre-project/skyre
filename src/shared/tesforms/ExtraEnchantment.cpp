// ExtraEnchantment: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraEnchantment.h
#include "types/ExtraEnchantment.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c860  name: ExtraEnchantment::~ExtraEnchantment  // src: COMMONLIB (vtable slot 0x0: ~ExtraEnchantment() override = default)
// BSExtraData scalar deleting destructor: set vtable, conditionally free (size 0x20), return this.
ExtraEnchantment* ExtraEnchantment::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c860);
    *(void**)this = BSExtraData_vftable;
    // bit 0 requests freeing the object itself (size 0x20)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
