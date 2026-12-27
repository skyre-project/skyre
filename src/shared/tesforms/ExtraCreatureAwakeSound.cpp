// ExtraCreatureAwakeSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCreatureAwakeSound.h
#include "types/ExtraCreatureAwakeSound.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c6b0  name: ExtraCreatureAwakeSound::~ExtraCreatureAwakeSound  // src: COMMONLIB (vtable slot 0x0: ~ExtraCreatureAwakeSound() override)
// BSExtraData scalar deleting dtor: set vtable, if (flags & 1) free(this, 0x20); return this.
void* ExtraCreatureAwakeSound::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017c6b0);
    ExtraCreatureAwakeSound* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20u);
    return self;  // src: GUESS (low)
}
