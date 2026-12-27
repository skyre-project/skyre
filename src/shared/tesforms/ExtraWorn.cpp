// ExtraWorn: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraWorn.h
#include "types/ExtraWorn.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017df10  name: ExtraWorn::~ExtraWorn  // src: COMMONLIB (vtable slot 0x0: ~ExtraWorn() override)
void* ExtraWorn::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017df10);
    ExtraWorn* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 of flags: free the object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
