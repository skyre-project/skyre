// ExtraWornLeft: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraWornLeft.h
#include "types/ExtraWornLeft.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017df40  name: ExtraWornLeft::~ExtraWornLeft  // src: COMMONLIB (vtable slot 0x0: ~ExtraWornLeft() override)
// BSExtraData scalar deleting dtor: set vtable, optionally free(this, 16), return this.
void* ExtraWornLeft::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017df40);
    ExtraWornLeft* self /* src: GUESS (high) */ = this;
    // Reset the vtable pointer to ExtraWornLeft's table first.
    *(void**)self = BSExtraData_vftable;
    // Bit 0 of flags requests the deleting behaviour: free the 16-byte block.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 16);
    return self;  // src: GUESS (low)
}
