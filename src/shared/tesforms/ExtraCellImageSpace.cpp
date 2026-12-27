// ExtraCellImageSpace: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCellImageSpace.h
#include "types/ExtraCellImageSpace.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c4d0  name: ExtraCellImageSpace::~ExtraCellImageSpace  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraCellImageSpace())
// BSExtraData scalar deleting destructor: set vtable, conditionally free (size 0x18), return this.
void* ExtraCellImageSpace::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c4d0);
    ExtraCellImageSpace* self /* src: GUESS (medium) */ = this;
    // Bit 0 of flags selects whether the object memory is freed.
    *(void**)self = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
