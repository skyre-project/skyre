// ExtraOriginalReference: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraOriginalReference.h
#include "types/ExtraOriginalReference.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017d450  name: ExtraOriginalReference::~ExtraOriginalReference  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraOriginalReference())
// sub_14017d450: BSExtraData scalar deleting destructor (sets vftable; frees with size 0x18 if flag bit0 set)
ExtraOriginalReference* ExtraOriginalReference::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(14017d450);
    // Stamp the vtable first; the free below runs only for the delete variant
    *(void**)this = BSExtraData_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
