// ExtraLockList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLockList.h
#include "types/ExtraLockList.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14018f500  name: ExtraLockList::~ExtraLockList  // src: COMMONLIB (vtable slot 0x0: ~ExtraLockList() override)
// BSExtraData scalar deleting destructor: set vtable, optionally free (size 0x18), return this.
void* ExtraLockList::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14018f500);
    ExtraLockList* self /* src: GUESS (high) */ = this;
    *(void**)self = BSExtraData_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
