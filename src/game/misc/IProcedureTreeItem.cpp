// IProcedureTreeItem: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IProcedureTreeItem.h
#include "types/IProcedureTreeItem.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418c6960[];

// sub_1404593f0  name: IProcedureTreeItem::~IProcedureTreeItem  // src: COMMONLIB (vtable slot 0x0: virtual ~IProcedureTreeItem())
// sub_1404593f0: IProcedureTreeItem scalar deleting dtor (sets vtable, frees if flags&1 with size 8)
IProcedureTreeItem* IProcedureTreeItem::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404593f0);
    // reset the vtable pointer to the IProcedureTreeItem vtable
    *(void**)this = IProcedureTreeItem_vftable;
    // bit 0 of flags requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
