// ExtraNorthRotation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraNorthRotation.h
#include "types/ExtraNorthRotation.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d380  name: ExtraNorthRotation::~ExtraNorthRotation  // src: COMMONLIB (vtable slot 0x0: ~ExtraNorthRotation() override = default)
// BSExtraData scalar deleting dtor: set vtable, conditionally free (size 0x18), return this.
ExtraNorthRotation* ExtraNorthRotation::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017d380);
    *((void**)this) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
