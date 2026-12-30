// InventoryEntryData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryEntryData.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with InventoryEntryData.cpp.
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/InventoryEntryData.h"
#include "mem_tag_field_vcall.h"
#include "types/Struct_140228200.h"
#include "types/BaseExtraList.h"
#include "types/ExtraDataList.h"
#include "global_names.h"  // global names
namespace {
struct Node {
    void* a;
    void* b;
    Node() : a(0), b(0) {}
    static void* operator new(size_t) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
    }
};
}

// sub_140227ef0  name: InventoryEntryData::InventoryEntryData  // src: GUESS (confidence: high) (sets the object and the count and makes an empty list of extra lists; callers call it on a new block of 0x18 bytes)
// sub_140227ef0 -- ctor: [0]=a; [8] = new 16-byte zeroed node from the MemoryManager (null-checked); [0x10]=b.
InventoryEntryData* InventoryEntryData::EntryData(TESForm* entryList /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(140227ef0);
    *(void**)&this->object = entryList;
    *(Node**)&this->extraLists = new Node();
    this->countDelta = flags;
    return this;
}

// sub_140228e10  name: InventoryEntryData::GetWornExtra  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ItemChange::GetWornExtra: gives the first extra list that is worn, in the right or the left hand by the flag; ItemChange is the LE name of this class)
// sub_140228e10 -- first form in the list at +8 (items {form@0,next@8}) for which sub_140164630(form, 0, flag) is true (stops at null forms).
BaseExtraList* InventoryEntryData::GetWornExtra(char flag /* src: GUESS (medium) */) {
    SKD_FN(140228e10);
    Struct_140228200* node = (Struct_140228200*)(*(char***)&this->extraLists);  // src: GUESS (medium) list head at +8
    BaseExtraList* result = 0;  // src: GUESS (medium) first matching form [retyped result -> BaseExtraList: GUESS (confidence: low), read off the code]
    for (;;) {
        if (node == 0) break;
        BaseExtraList* form = (BaseExtraList*)(node->extraList);  // src: GUESS (medium) list item at offset 0
        if (form == 0) break;
        char matches = ((ExtraDataList*)form)->IsWorn(0, flag);  // src: GUESS (medium) predicate result
        node = node->next;
        result = matches ? form : result;
        if (result != 0) break;
    }
    return result;
}
