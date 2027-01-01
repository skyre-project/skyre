// InventoryEntryData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryEntryData.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with InventoryEntryData.cpp.
#include "types/ExtraDataList.h"
#include "types/_nested.h"
#include "types/BaseExtraList.h"
#include "types/InventoryEntryData.h"
#include "mem_tag_ref20_spin_guards.h"
struct BaseExtraList;
extern "C" void BSReadWriteLock_LockForRead(void*);
extern "C" void BSReadWriteLock_UnlockForRead(void*);
extern "C" bool BaseExtraList_HasExtra(BaseExtraList* self, unsigned int idx);
// 1401573e0
namespace {
struct Guard {
    void* p;
    __forceinline Guard(void* lock /* src: GUESS (medium) */) : p(lock) { BSReadWriteLock_LockForRead(lock); }
    __forceinline ~Guard() {
        if (p) BSReadWriteLock_UnlockForRead(p);
    }
};
}

// sub_1402286c0  name: InventoryEntryData::HasExtra  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ItemChange::HasExtra: goes over the extra lists and asks each for an extra type; ItemChange is the LE name of this class)
// sub_1402286c0 -- walk the linked list at this+8 (node: {entry, next}); for each entry take its
// lock (+0x18) and test it with sub_1401573e0(entry, x); returns true on the first hit. (src: GUESS (low))
bool InventoryEntryData::HasExtra(unsigned char key /* src: GUESS (low) */) {
    SKD_FN(1402286c0);
    clib::BSSimpleList<ExtraDataList*>* node = (clib::BSSimpleList<ExtraDataList*>*)this->extraLists;  // list head at +8  // src: GUESS (medium)
    while (node != 0) {
        BaseExtraList* entry = (BaseExtraList*)node->item;  // node->entry (src: GUESS (low))
        if (entry == 0) break;
        char hit;  // src: GUESS (medium)
        {
            Guard guard((char*)&((ExtraDataList*)entry)->_lock);  // entry lock (src: GUESS (low))
            hit = BaseExtraList_HasExtra(entry, key);  // src: GUESS (low)
        }
        if (hit) return true;
        node = node->next;  // node->next
    }
    return false;
}
