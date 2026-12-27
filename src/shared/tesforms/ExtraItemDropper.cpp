// ExtraItemDropper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraItemDropper.h
#include "types/ExtraItemDropper.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017cdc0  name: ExtraItemDropper::~ExtraItemDropper  // src: COMMONLIB (vtable slot 0x0: ~ExtraItemDropper() override)
// BSExtraData scalar deleting dtor: set vtable, optionally free (size 0x18), return this.
ExtraItemDropper* ExtraItemDropper::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017cdc0);
    *((void**)this) = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
