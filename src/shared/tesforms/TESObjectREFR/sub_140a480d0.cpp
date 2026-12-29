// name: Papyrus_ObjectReference_RemoveAllItems  // src: EXE (Papyrus native registration "ObjectReference"."RemoveAllItems")
// sub_140a480d0: if (a3+0x70) resolves to a non-null object, forward a3/a4/a5/a6 to sub_140239e60 and notify via sub_14074ad20.
#include "types/InventoryChanges.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names
struct InventoryChanges;
struct TESObjectREFR;

// Opaque_140a480d0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a480d0_arg2;

extern "C" void* ExtraDataList_GetInventoryChanges(void* self);  // 140164c20
struct PlayerCharacter;
extern "C" float InventoryChanges_RemoveAllItems(InventoryChanges*, void*, TESObjectREFR*, unsigned char, unsigned char, unsigned char, int);  // 140239e60
extern "C" void PlayerCharacter_CheckForQuestTargetUpdate(PlayerCharacter* self, TESObjectREFR* target);  // 14074ad20
extern "C" PlayerCharacter* DAT_143230778;

extern "C" void sub_140a480d0(BSScript__Internal__VirtualMachine* arg1 /* src: GUESS (low) */, Opaque_140a480d0_arg2* arg2 /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (high) */, TESObjectREFR* otherActor /* src: GUESS (low) */, unsigned char stealFlag /* src: GUESS (low) */, unsigned char silentFlag /* src: GUESS (low) */) {
    typedef float (*F7)(void*, void*, void*, unsigned char, unsigned char, unsigned char, unsigned char);
    if ((&self->extraList) != nullptr) {
        InventoryChanges* inventoryOwner = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&self->extraList);  // src: GUESS (high)
        if (inventoryOwner) {
            unsigned char zeroArg = 0;  // src: GUESS (low)
            ((F7)(void*)&InventoryChanges_RemoveAllItems)(inventoryOwner, self, otherActor, 0, stealFlag, zeroArg, silentFlag);
            PlayerCharacter_CheckForQuestTargetUpdate(g_pPlayer, self);
        }
    }
}
