// ExtraCreatureMovementSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCreatureMovementSound.h
#include "types/ExtraCreatureMovementSound.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c6e0  name: ExtraCreatureMovementSound::~ExtraCreatureMovementSound  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraCreatureMovementSound())
// BSExtraData scalar deleting dtor: set vtable, optionally free (size 0x20), return this.
ExtraCreatureMovementSound* ExtraCreatureMovementSound::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14017c6e0);
    *((void**)this) = BSExtraData_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;  // src: GUESS (low)
}
