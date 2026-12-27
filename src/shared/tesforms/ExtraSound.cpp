// ExtraSound: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraSound.h
#include "types/ExtraSound.h"
#include "types/BSExtraData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017db90  name: ExtraSound::~ExtraSound  // src: COMMONLIB (vtable slot 0x0: ~ExtraSound() override)
// BSExtraData scalar deleting dtor: set vtable; if (flags & 1) free(this, 0x20); return this.
void* ExtraSound::DeletingDtor(unsigned int flags /* src: GUESS (medium) deleting-dtor flag bits */) {
    SKD_FN(14017db90);
    ExtraSound* self = this;
    *(void**)self = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}
