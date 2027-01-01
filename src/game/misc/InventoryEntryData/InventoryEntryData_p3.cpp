// InventoryEntryData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryEntryData.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with InventoryEntryData.cpp.
#include "types/_nested.h"
#include "mem_tag_scope_field64.h"
#include "types/InventoryEntryData.h"
extern "C" bool ExtraDataList_IsWorn(void*, char, char);  // 140164630

// sub_140228d30  name: ItemChange::GetWorn  // src: LE_MAP (?GetWorn@ItemChange@@QAE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 2.3 above the next one)
// sub_140228d30 -- true if any item in the singly linked list (head @+8; node {item, next}) satisfies
// sub_140164630(item, true, 0).
char InventoryEntryData::HasMatchingExtraList() {
    SKD_FN(140228d30);
    // list head lives at +8 (extraLists); nodes are walked as raw {item, next} pairs
    for (clib::BSSimpleList<ExtraDataList*>* node = (clib::BSSimpleList<ExtraDataList*>*)this->extraLists; node && node->item; node = node->next) {  // src: GUESS (medium)
        if (ExtraDataList_IsWorn(node->item, true, 0)) return 1;
    }
    return 0;
}
