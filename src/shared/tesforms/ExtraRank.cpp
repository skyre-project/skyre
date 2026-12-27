// ExtraRank: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRank.h
#include "types/ExtraRank.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017d790  name: ExtraRank::~ExtraRank  // src: COMMONLIB (vtable slot 0x0: ~ExtraRank() override = default)
// BSExtraData scalar deleting dtor: set vtable; if (flags & 1) free(this, 0x18); return this.
ExtraRank* ExtraRank::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d790);
    // vtable pointer is written first; the delete bit (1) decides whether to free
    *(void**)this = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
