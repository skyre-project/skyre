// ExtraCanTalkToPlayer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCanTalkToPlayer.h
#include "types/ExtraCanTalkToPlayer.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c3d0  name: ExtraCanTalkToPlayer::~ExtraCanTalkToPlayer  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraCanTalkToPlayer() = default)
// BSExtraData scalar deleting destructor: set vptr; if (flags & 1) free(this, 0x18); return this.
ExtraCanTalkToPlayer* ExtraCanTalkToPlayer::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c3d0);
    *((void**)this) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
