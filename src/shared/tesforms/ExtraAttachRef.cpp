// ExtraAttachRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAttachRef.h
#include "types/ExtraAttachRef.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c2b0  name: ExtraAttachRef::~ExtraAttachRef  // src: COMMONLIB (vtable slot 0x0: ~ExtraAttachRef() override)
ExtraAttachRef* ExtraAttachRef::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c2b0);
    *((void**)this) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}
