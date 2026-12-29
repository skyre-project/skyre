// name: Papyrus_ObjectReference_RemoveAllStolenItems  // src: EXE (Papyrus native registration "ObjectReference"."RemoveAllStolenItems")
// sub_140a48140: if (self+0x70) { p=get(self+0x70); if (p) { sub_14023b240(p,self,thief,0,1,0); sub_14074ad20(DAT_143230778,self); } }
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
struct PlayerCharacter;

// Opaque_140a48140_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a48140_a2;
extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
extern "C" void PlayerCharacter_CheckForQuestTargetUpdate(PlayerCharacter* self, TESObjectREFR* a);  // 14074ad20
extern "C" PlayerCharacter* DAT_143230778;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140a48140(BSScript__Internal__VirtualMachine* a1, Opaque_140a48140_a2* a2, TESObjectREFR* self, TESObjectREFR* thief /* src: GUESS (medium) */) {
    if ((&self->extraList) != nullptr) {
        InventoryChanges* stock = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&self->extraList);
        if (stock) {
            stock->RemoveStolenItems(self, thief, 0, 1, 0);
            PlayerCharacter_CheckForQuestTargetUpdate(g_pPlayer, self);
        }
    }
}
