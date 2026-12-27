// ExtraAlphaCutoff: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraAlphaCutoff.h
#include "types/ExtraAlphaCutoff.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c220  name: ExtraAlphaCutoff::~ExtraAlphaCutoff  // src: COMMONLIB (vtable slot 0x0: ~ExtraAlphaCutoff() override)
// BSExtraData scalar deleting dtor: set vtable, optionally free (size 0x18), return this.
void* ExtraAlphaCutoff::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017c220);
    ExtraAlphaCutoff* self /* src: GUESS (high) */ = this;
    *(void**)self = BSExtraData_vftable;
    // bit 0 set: free the object (size 0x18) after the vtable is reset
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return self;  // src: GUESS (low)
}
