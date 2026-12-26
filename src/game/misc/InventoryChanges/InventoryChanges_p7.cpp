// InventoryChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryChanges.h
#include "types/InventoryEntryData.h"
#include "types/InventoryChanges.h"
extern "C" bool ExtraDataList_HasQuestObjectAlias(void* extra /* src: GUESS (low) */);  // 140172d30

// sub_140234c20  name: InventoryChanges::HasQuestItem  // src: GUESS (confidence: medium) (outer entries check count at +0x10, inner extra-data chains are scanned for quest-alias matches, cal)
// sub_140234c20 -- scan a two-level list; for each inner node chain, a qualifying element is one where
// sub_140172d30(elem) is true; the outer node contributes 1 when it has a qualifying element and int at +0x10 > 0.
char InventoryChanges::HasQuestItem() {
    SKD_FN(140234c20);
    char result = 0;  // src: GUESS (medium)
    clib::BSSimpleList<InventoryEntryData*>* node = (clib::BSSimpleList<InventoryEntryData*>*)*((void**)this);  // src: GUESS (medium)
    if (node == nullptr) {
        return 0;
    }
    do {
        // end of outer list: stop and return what we have
        if (node->next == nullptr && node->item == nullptr) {
            return result;
        }
        if (result != 0) {
            return result;
        }
        InventoryEntryData* entry = node->item;  // src: GUESS (medium)
        if (entry != nullptr && entry->object != nullptr) {
            clib::BSSimpleList<ExtraDataList*>* inner = entry->extraLists;  // src: GUESS (medium)
            bool hasMatch = false;  // src: GUESS (medium)
            if (inner != nullptr) {
                do {
                    // end of inner chain
                    if (inner->next == nullptr && inner->item == nullptr) {
                        break;
                    }
                    if (hasMatch) {
                        break;
                    }
                    if (ExtraDataList_HasQuestObjectAlias(inner->item) == 0) {
                        inner = inner->next;
                    } else {
                        hasMatch = true;
                    }
                } while (inner != nullptr);
                if (hasMatch) {
                    if (entry->countDelta > 0) {
                        result = 1;
                    }
                }
            }
        }
        node = node->next;
    } while (node != nullptr);
    return result;
}
