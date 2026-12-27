// BSMsgDialogSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSMsgDialogSystemUtility.h
#include "types/BSMsgDialogSystemUtility.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141b52f50[];

// sub_14159f440  name: BSMsgDialogSystemUtility::`scalar deleting destructor'  // src: FO4_PDB (BSMsgDialogSystemUtility::`scalar deleting destructor', vtable sim 0.73)
// sub_14159f440: BSMsgDialogSystemUtility scalar deleting dtor (sets vtable; if (flags&1) free(this, 0x18)).
BSMsgDialogSystemUtility* BSMsgDialogSystemUtility::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14159f440);
    *(void**)this = BSMsgDialogSystemUtility_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
