// InventoryUpdateData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryUpdateData.h
#include "types/InventoryUpdateData.h"
#include <stddef.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec18[];

// sub_14098d8a0  name: InventoryUpdateData::~InventoryUpdateData  // src: COMMONLIB (vtable slot 0x0: ~InventoryUpdateData() override = default)
// IUIMessageData scalar deleting dtor: set vtable, conditionally free (size 0x20), return this.
InventoryUpdateData* InventoryUpdateData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d8a0);
    *((void**)this) = IUIMessageData_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}
