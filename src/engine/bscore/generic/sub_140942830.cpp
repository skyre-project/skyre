// name: `anonymous namespace'::RefreshEnchantedWeaponsVisitor::Visit  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of InventoryChanges::IItemChangeVisitor; 2 of 2 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140942830: resolve *entry via sub_140228e10 (flag 1 then 0) and forward both through sub_1406d9400 on self->+8; returns 1.
#include "types/InventoryEntryData.h"
#include "types/_A0x76f1ac9e__RefreshEnchantedWeaponsVisitor.h"
#include "types/BaseExtraList.h"
#include "types/TESObjectWEAP.h"
#include <windows.h>
struct Actor;
struct BaseExtraList;
struct TESObjectWEAP;

extern "C" BaseExtraList* InventoryEntryData_GetWornExtra(void* s, char flag);  // 140228e10
extern "C" bool Actor_RefreshChargeExtra(Actor* self, TESObjectWEAP* a, BaseExtraList* b);  // 1406d9400

extern "C" int sub_140942830(_A0x76f1ac9e__RefreshEnchantedWeaponsVisitor* self, InventoryEntryData* entry /* src: GUESS (low) (pointer to a slot holding a string key) */) {
    TESObjectWEAP* keyBefore = (TESObjectWEAP*)(entry->object);  // src: GUESS (medium) (value read before the first resolve)
    BaseExtraList* resolvedA = InventoryEntryData_GetWornExtra(entry, 1);  // src: GUESS (medium) (first resolve, flag 1)
    Actor_RefreshChargeExtra((Actor*)self->actor, keyBefore, resolvedA);
    TESObjectWEAP* keyAfter = (TESObjectWEAP*)(entry->object);  // src: GUESS (medium) (value re-read after the first resolve)
    BaseExtraList* resolvedB = InventoryEntryData_GetWornExtra(entry, 0);  // src: GUESS (medium) (second resolve, flag 0)
    Actor_RefreshChargeExtra((Actor*)self->actor, keyAfter, resolvedB);
    return 1;
}
