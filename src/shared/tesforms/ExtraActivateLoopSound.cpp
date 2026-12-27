// ExtraActivateLoopSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraActivateLoopSound.h
#include "types/ExtraActivateLoopSound.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c0d0  name: ExtraActivateLoopSound::~ExtraActivateLoopSound  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraActivateLoopSound())
// BSExtraData scalar deleting destructor: set vftable, optionally free (size 0x20).
ExtraActivateLoopSound* ExtraActivateLoopSound::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c0d0);
    *((void**)this) = BSExtraData_vftable;
    // bit 0 set: free the object after resetting the vtable (size 0x20)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20u);
    return this;  // src: GUESS (low)
}
