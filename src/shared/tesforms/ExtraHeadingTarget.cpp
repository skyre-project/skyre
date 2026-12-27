// ExtraHeadingTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraHeadingTarget.h
#include "types/ExtraHeadingTarget.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017cca0  name: ExtraHeadingTarget::~ExtraHeadingTarget  // src: COMMONLIB (vtable slot 0x0: ~ExtraHeadingTarget() override)
// BSExtraData scalar deleting dtor: set vptr, free self (size 0x18) if flag bit 0 set, return this.
ExtraHeadingTarget* ExtraHeadingTarget::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017cca0);
    *((void**)this) = BSExtraData_vftable;
    // bit 0 of flags selects the scalar delete (size 0x18)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
