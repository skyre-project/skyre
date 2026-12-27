// BSIRagdollDriver: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIRagdollDriver.h
#include "types/BSIRagdollDriver.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a07d00[];

// sub_140bd9940  name: BSIRagdollDriver::~BSIRagdollDriver  // src: COMMONLIB (vtable slot 0x0: virtual ~BSIRagdollDriver())
// BSIRagdollDriver scalar deleting destructor: set vtable, conditionally free(this, 8).
BSIRagdollDriver* BSIRagdollDriver::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140bd9940);
    *(void**)this = BSIRagdollDriver_vftable;
    // bit 0 of the flags selects whether the object memory is freed
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
