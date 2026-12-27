// ExtraEnableStateParent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraEnableStateParent.h
#include "types/ExtraEnableStateParent.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017c830  name: ExtraEnableStateParent::~ExtraEnableStateParent  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraEnableStateParent())
// sub_14017c830: BSExtraData scalar deleting dtor (set vtable; if (flags&1) free(this, 0x18); return this)
void* ExtraEnableStateParent::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017c830);
    ExtraEnableStateParent* self /* src: GUESS (high) */ = this;
    *(void**)self = BSExtraData_vftable;  // vtable pointer for ExtraEnableStateParent
    if (flags & 1)  // bit 0 set: free the object (scalar deleting dtor)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
