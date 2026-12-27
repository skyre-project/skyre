// ExtraCannotWear: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraCannotWear.h
#include "types/ExtraCannotWear.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017c400  name: ExtraCannotWear::~ExtraCannotWear  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraCannotWear() = default)
// BSExtraData scalar deleting dtor: set vtable; if (flags & 1) free(this, 16); return this.
ExtraCannotWear* ExtraCannotWear::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c400);
    *(void**)this = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 16);
    return this;  // src: GUESS (low)
}
