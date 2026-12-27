// ExtraHotkey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraHotkey.h
#include "types/ExtraHotkey.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017cd60  name: ExtraHotkey::~ExtraHotkey  // src: COMMONLIB (vtable slot 0x0: ~ExtraHotkey() override = default)
// BSExtraData scalar deleting dtor: set vtable; if (flags&1) free(this, 0x18); return this.
ExtraHotkey* ExtraHotkey::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017cd60);
    // Install the ExtraHotkey vtable before any optional free.
    *(char**)this = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
