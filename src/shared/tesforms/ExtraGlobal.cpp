// ExtraGlobal: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraGlobal.h
#include "types/ExtraGlobal.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017cb90  name: ExtraGlobal::~ExtraGlobal  // src: COMMONLIB (vtable slot 0x0: ~ExtraGlobal() override)
// BSExtraData scalar deleting destructor: set vtable, conditionally free (size 0x18), return this.
ExtraGlobal* ExtraGlobal::DeletingDtor(unsigned int flags) {
    SKD_FN(14017cb90);
    ((void**)this)[0] = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
