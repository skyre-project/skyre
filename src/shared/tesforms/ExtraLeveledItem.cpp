// ExtraLeveledItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraLeveledItem.h
#include "types/ExtraLeveledItem.h"
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017cef0  name: ExtraLeveledItem::~ExtraLeveledItem  // src: COMMONLIB (vtable slot 0x0: ~ExtraLeveledItem() override)
// BSExtraData scalar deleting destructor: set vtable, optionally free (size 0x18), return this.
void* ExtraLeveledItem::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017cef0);
    ExtraLeveledItem* self /* src: GUESS (high) */ = this;
    // vtable pointer is the first qword of the object
    *(void**)self = BSExtraData_vftable;
    // bit 0 of flags = free the storage after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return self;  // src: GUESS (low)
}
