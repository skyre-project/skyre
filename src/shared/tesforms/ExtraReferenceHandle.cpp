// ExtraReferenceHandle: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraReferenceHandle.h
#include "types/ExtraReferenceHandle.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017d7c0  name: ExtraReferenceHandle::~ExtraReferenceHandle  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraReferenceHandle() = default)
// BSExtraData scalar deleting destructor: set vtable, conditionally free (size 0x18), return this.
void* ExtraReferenceHandle::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017d7c0);
    ExtraReferenceHandle* self /* src: GUESS (high) */ = this;
    // Bit 0 of deleteFlags requests freeing the object (scalar deleting destructor).
    *(void**)self = BSExtraData_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
