// SkyrimScript___A0x74852251__FindBaseObjVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0x74852251__FindBaseObjVisitor.h
#include "types/_nested.h"
#include "types/InventoryEntryData.h"
#include "types/SkyrimScript___A0x74852251__FindBaseObjVisitor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1409babb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409babb0_node {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1409babb0_node) == 0x10, "Struct_1409babb0_node layout");
}
extern "C" void ExtraDataList_GetUniqueID(void* a, void* o16, void* o32);  // 140171e90
extern "C" char DAT_141805898[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409babb0  name: SkyrimScript::`anonymous namespace'::FindBaseObjVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// sub_1409babb0: walk a2 list; on match of 16-bit key at a1+0x10 store *a2 into a1+8; returns continue flag
unsigned int SkyrimScript___A0x74852251__FindBaseObjVisitor::Visit(char* list__p /* src: GUESS (medium) */) {
    InventoryEntryData* list = (InventoryEntryData*)list__p;
    SKD_FN(1409babb0);
    clib::BSSimpleList<ExtraDataList*>* node = (clib::BSSimpleList<ExtraDataList*>*)list->extraLists;  // src: GUESS (medium)
    unsigned short key16 = 0;  // src: GUESS (medium)
    unsigned int out32 = 0;  // src: GUESS (low)
    bool keepGoing = true;  // src: GUESS (high)
    while (node) {
        if (!keepGoing)
            break;
        if (node->item) {
            ExtraDataList_GetUniqueID(node->item, &key16, &out32);
            unsigned short selfKey = this->targetInventoryID;  // src: GUESS (medium)
            keepGoing = (key16 != selfKey);
            if (key16 == selfKey)
                this->currentObj = list->object;
        }
        node = node->next;
    }
    return (unsigned int)(bool)(keepGoing);
}

// sub_1409bb4c0  name: SkyrimScript::`anonymous namespace'::FindBaseObjVisitor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// IItemChangeVisitor scalar deleting dtor: set vtable, optionally free (this, 0x18).
SkyrimScript___A0x74852251__FindBaseObjVisitor* SkyrimScript___A0x74852251__FindBaseObjVisitor::Destruct_1409bb4c0(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409bb4c0);
    *(char**)this = InventoryChanges_IItemChangeVisitor_vftable;  // reset vtable to the base dtor's table first
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
