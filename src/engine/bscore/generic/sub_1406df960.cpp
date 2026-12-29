// name: `anonymous namespace'::UnequipAllVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; the LE vtable of the class has the same number of slots and this function there; 10 of 10 other sourced functions in this slot have the name)
// sub_1406df960: Dispatch item slots to sub_1406dcb00
#include "types/TESBoundObject.h"
#include "types/InventoryEntryData.h"
#include "types/_A0x2e88eb60__nequipAllVisitor.h"
#include "types/BaseExtraList.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include <stdint.h>
#include "types/Struct_1406de5c0.h"
#include "global_names.h"  // global names
struct BaseExtraList;

extern "C" BaseExtraList* InventoryEntryData_GetWornExtra(void* s, char flag);  // 140228e10
extern "C" unsigned int InventoryEntryData_GetCountDelta(void* a);  // 140228e80
extern "C" void BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" unsigned long long ActorEquipManager_UnequipObject(Struct_1406de5c0* param_1, Actor* param_2, long long param_3, BaseExtraList* param_4, unsigned param_5, long long param_6, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10, long long param_11);  // 1406dcb00

extern "C" void* DAT_1431a42f8;

namespace {
__forceinline long long call_38fa30() {
    typedef long long (*Fn)();
    return ((Fn)&BGSEquipSlot_GetLeftHandSlot)();
}
__forceinline long long call_38fa40() {
    typedef long long (*Fn)();
    return ((Fn)&BGSEquipSlot_GetRightHandSlot)();
}
}  // namespace

// Unequip dispatch: picks the slot handles and forwards each to ActorEquipManager::UnequipObject.
extern "C" uint64_t sub_1406df960(_A0x2e88eb60__nequipAllVisitor* self /* src: GUESS (low) */, InventoryEntryData* entry /* src: GUESS (low) */) {
    Actor* actor = (Actor*)self->actor;  // src: GUESS (low)
    InventoryEntryData* entryChars = entry;  // src: GUESS (low)
    Struct_1406de5c0* ctx = (Struct_1406de5c0*)ActorEquipManager_pInstance;  // src: GUESS (low)
    if (!actor || !entry)
        return 1;

    TESBoundObject* item = entry->object;  // src: GUESS (low)
    if (item) {
        BaseExtraList* slotA = InventoryEntryData_GetWornExtra(entryChars, 1);  // src: GUESS (low)
        BaseExtraList* slotB = InventoryEntryData_GetWornExtra(entryChars, 0);  // src: GUESS (low)
        unsigned int flags;  // src: GUESS (low)
        if (item->formType == 0x2a)
            flags = InventoryEntryData_GetCountDelta(entryChars);
        else
            flags = 1;

        long long handleB;  // src: GUESS (low)
        // Two slots resolved from the entry; each is unequipped in turn.
        if (slotA) {
            if (slotB) {
                long long handleA = call_38fa30();  // src: GUESS (low)
                ActorEquipManager_UnequipObject(ctx, actor, (int64_t)item, slotA, flags, handleA, 0, 0, 1, 0, 0);
                handleB = call_38fa40();
                ActorEquipManager_UnequipObject(ctx, actor, (int64_t)item, slotB, flags, handleB, 0, 0, 1, 0, 0);
                return 1;
            }
        } else if (!slotB) {
            return 1;
        }

        if (slotA) {
            slotB = slotA;
            handleB = call_38fa30();
        } else {
            handleB = call_38fa40();
        }
        ActorEquipManager_UnequipObject(ctx, actor, (int64_t)item, slotB, flags, handleB, 0, 0, 1, 0, 0);
    }
    return 1;
}
