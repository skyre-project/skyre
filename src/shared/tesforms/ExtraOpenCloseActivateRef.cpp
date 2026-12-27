// ExtraOpenCloseActivateRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraOpenCloseActivateRef.h
#include "types/ExtraOpenCloseActivateRef.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d420  name: ExtraOpenCloseActivateRef::~ExtraOpenCloseActivateRef  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraOpenCloseActivateRef())
// BSExtraData scalar deleting dtor: set vtable, conditionally free (size 0x18), return this.
void* ExtraOpenCloseActivateRef::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(14017d420);
    ExtraOpenCloseActivateRef* self /* src: GUESS (high) */ = this;
    *(void**)self = BSExtraData_vftable;
    // bit 0 of the flags requests freeing the 0x18-byte object
    if ((freeFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
