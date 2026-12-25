// name: MagicSystem::GetMagicCastingSource  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; MagicSystem::GetMagicCastingSource: gives the casting source of an equip slot: left hand, right hand or other, following the parent slots; the casters are chosen by it)
// Classifies a node by walking its parent chain (+0x20 -> first ptr) against singletons
// 0x13/0x14/0x16; returns 0/1/2, or 3 when the chain ends. Retail tail-calls itself.
#include "types/TESForm.h"
#include "types/BGSEquipSlot.h"
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440

extern "C" long long sub_1401536e0(BGSEquipSlot* node /* src: GUESS (medium) */) {
    BGSEquipSlot* const self = node;  // src: GUESS (high) (the object this walk classifies)
    if (node == (BGSEquipSlot*)BGSDefaultObjectManager_GetDefaultObject(0x13)) return 0;
    if (node == (BGSEquipSlot*)BGSDefaultObjectManager_GetDefaultObject(0x14)) return 1;
    if (node == (BGSEquipSlot*)BGSDefaultObjectManager_GetDefaultObject(0x16)) return 2;
    if ((int)self->parentSlots.size == 0) return 3;
    return sub_1401536e0(*(BGSEquipSlot**)self->parentSlots.data);
}
