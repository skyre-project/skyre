// ExtraModelSwap: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraModelSwap.h
#include "types/ExtraModelSwap.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d280  name: ExtraModelSwap::~ExtraModelSwap  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraModelSwap())
// BSExtraData scalar deleting dtor: set vtable, optionally free (size 0x20), return this
ExtraModelSwap* ExtraModelSwap::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017d280);
    *(void**)this = BSExtraData_vftable;
    // bit 0 of flags: free the object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
