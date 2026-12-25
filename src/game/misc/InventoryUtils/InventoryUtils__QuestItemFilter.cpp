// InventoryUtils__QuestItemFilter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryUtils__QuestItemFilter.h
#include "types/InventoryEntryData.h"
#include "types/InventoryUtils__QuestItemFilter.h"
#include "types/ItemChange.h"
extern "C" void InventoryUtils_ItemFilter_dtor(void* a);  // 14022b710
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14022b740  name: InventoryUtils::QuestItemFilter::operator()  // src: LE_MAP (??RQuestItemFilter@InventoryUtils@@UAE_NAAVItemChange@@@Z, matched by vtable slot 0x1 of InventoryUtils::QuestItemFilter)
// sub_14022b740 -- return sub_140228e90(p2) == 0 (p2 arrives in RCX for the callee).
bool InventoryUtils__QuestItemFilter::sub_14022b740(InventoryEntryData* obj /* src: GUESS (low) */) {
    SKD_FN(14022b740);
    return ((ItemChange*)obj)->IsQuestObject() == 0;
}

// sub_14025e830  name: InventoryUtils::QuestItemFilter::`scalar deleting destructor'  // src: LE_MAP (??_GQuestItemFilter@InventoryUtils@@UAEPAXI@Z, matched by vtable slot 0x0 of InventoryUtils::QuestItemFilter)
InventoryUtils__QuestItemFilter* InventoryUtils__QuestItemFilter::Destruct_14025e830(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(14025e830);
    InventoryUtils_ItemFilter_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
