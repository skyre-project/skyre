// ExtraLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLocation.h
#include "types/ExtraLocation.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d0e0  name: ExtraLocation::~ExtraLocation  // src: COMMONLIB (vtable slot 0x0: ~ExtraLocation() override)
// BSExtraData scalar deleting dtor: set vftable, conditionally free (size 0x18), return this.
void* ExtraLocation::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017d0e0);
    ExtraLocation* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 of the flags requests freeing the object (0x18 bytes)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
