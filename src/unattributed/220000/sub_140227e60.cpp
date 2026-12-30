// name: ProcessStatInventoryVisitor  // src: GUESS (confidence: low) (walks a linked list from global owner+0x70, calling visitor vfunc[1] while it returns 1)
// sub_140227e60: walks the StatInventory list under DAT_143230778+0x70, calling visitor vfunc[1] while it returns 1.
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140227e60_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140227e60_node {
    void* entry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140227e60_node) == 0x10, "Struct_140227e60_node layout");
}
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20: TESObjectREFR::GetInventoryOwnerRef
extern "C" char DAT_141805930[];
extern "C" PlayerCharacter* DAT_143230778;

extern "C" unsigned long long sub_140227e60() {
    struct Vis {
        void** vt;
    };
    Vis visitor;  // src: GUESS (medium)
    visitor.vt = (void**)Inventory_StatInventoryVisitor_vftable;
    void** listHead = 0;  // src: GUESS (medium)
    PlayerCharacter* owner = g_pPlayer;  // src: GUESS (low)
    unsigned long long ret = (unsigned long long)owner;  // src: GUESS (low)
    if (owner && (&owner->extraList) != nullptr) {
        ret = (unsigned long long)ExtraDataList_GetInventoryChanges(&owner->extraList);  // src: GUESS (low)
        listHead = (void**)ret;
    }
    Struct_140227e60_node* node = (Struct_140227e60_node*)(listHead ? (void**)*listHead : (void**)0);  // src: GUESS (medium)
    do {
        if (!node) break;
        if (!node->entry) break;
        node = (Struct_140227e60_node*)node->next;
        ret = (unsigned)((unsigned (*)(void*))(visitor.vt[1]))(&visitor);
    } while ((unsigned)ret == 1);
    return ret;  // src: GUESS (low)
}
