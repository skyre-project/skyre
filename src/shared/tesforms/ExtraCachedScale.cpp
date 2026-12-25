// ExtraCachedScale: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCachedScale.h
#include "types/ExtraCachedScale.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c3a0  name: ExtraCachedScale::~ExtraCachedScale  // src: COMMONLIB (vtable slot 0x0: ~ExtraCachedScale() override)
// BSExtraData scalar deleting destructor: set vtable; if (flags & 1) free(this, 0x18); return this.
void* ExtraCachedScale::DeletingDtor(unsigned char flags /* src: GUESS (high) */) {
    SKD_FN(14017c3a0);
    ExtraCachedScale* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 set: delete the object (size 0x18)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
