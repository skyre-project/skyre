// InventoryUtils__ItemFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryUtils__ItemFilter.h
#include "types/InventoryUtils__ItemFilter.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141805880[];

// sub_140240710  name: InventoryUtils::ItemFilter::`scalar deleting destructor'  // src: LE_MAP (??_GItemFilter@InventoryUtils@@UAEPAXI@Z, matched by vtable slot 0x0 of InventoryUtils::ItemFilter)
InventoryUtils__ItemFilter* InventoryUtils__ItemFilter::Destruct_140240710(char flags /* src: GUESS (medium) */) {
    SKD_FN(140240710);
    *((void**)this) = InventoryUtils_ItemFilter_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
