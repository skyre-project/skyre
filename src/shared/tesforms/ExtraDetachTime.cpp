// ExtraDetachTime: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraDetachTime.h
#include "types/ExtraDetachTime.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c750  name: ExtraDetachTime::~ExtraDetachTime  // src: COMMONLIB (vtable slot 0x0: ~ExtraDetachTime() override)
// BSExtraData scalar deleting dtor: set vtable, optionally free (size 0x18), return this.
void** ExtraDetachTime::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c750);
    ExtraDetachTime* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return ((void**)self);  // src: GUESS (low)
}
