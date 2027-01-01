// name: `anonymous namespace'::CollectUsedUniqueIDsVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// Walks a linked list of keys at list+8, resolves each via sub_140171e90, and forwards nonzero results to sub_14023fc90 on self+0x10; returns 1.
#include "types/_nested.h"
#include "types/InventoryEntryData.h"
#include "types/_A0x3f954fdf__CollectUsedUniqueIDsVisitor.h"
#include "types/BaseExtraList.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

extern "C" void ExtraDataList_GetUniqueID(void* a, void* o16, void* o32);  // 140171e90
extern "C" char sub_14023fc90(void* self, const void* key, const void* flag, void* extra);

namespace {
// Map242270::Add, inlined: marks the id as used in the scatter table.
inline void AddUsedUniqueID_140242270(void* table, const unsigned short& id, const bool& used) {
    bool added;  // src: GUESS (low) out-param of sub_14023fc90, unused by Add
    sub_14023fc90(table, &id, &used, &added);
}
}  // namespace

// body: MUDCRAB (unmapped/support/FreeFunction_242270.cpp)
extern "C" long long sub_140242270(_A0x3f954fdf__CollectUsedUniqueIDsVisitor* self, InventoryEntryData* list) {
    unsigned resultValue = 0;  // src: GUESS (medium) out-param of sub_140171e90
    clib::BSSimpleList<ExtraDataList*>* entry = (clib::BSSimpleList<ExtraDataList*>*)list->extraLists;  // src: GUESS (medium) list node cursor
    while (entry && entry->item) {
        BaseExtraList* key = (BaseExtraList*)entry->item;  // src: GUESS (medium) list payload
        entry = entry->next;  // advance before resolving so the loop survives the call
        unsigned short resultKey = 0;  // src: GUESS (medium) out-param of sub_140171e90
        ExtraDataList_GetUniqueID(key, &resultKey, &resultValue);
        if (resultKey != 0)
            AddUsedUniqueID_140242270(SCATTER_BODY(&self->usedUniqueIDs), resultKey, true);
    }
    return 1;
}
