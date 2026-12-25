// name: Papyrus_Actor_UnequipItemSlot  // src: EXE (Papyrus native registration "Actor"."UnequipItemSlot")
// sub_140a03870: unequip-item helper; dispatches on actor/item validity, else logs via vtable.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include "types/BGSScene.h"
#include "types/InventoryChanges.h"
struct BSScript__IVirtualMachine;
struct TESForm;
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

// Item with no inventory is reported via sub_1409cf6e0; a missing actor goes through the vtable log.
extern "C" void sub_140a03870(BSScript__Internal__VirtualMachine* actor /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, Actor* item /* src: GUESS (medium) */, int count /* src: GUESS (low) */) {
    if (count) {
        InventoryChanges* inventory = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)item);  // src: GUESS (medium)
        if (inventory)
            inventory->UnequipArmorInSlot(count, item);
        else
            SkyrimScript_LogFormError((const TESForm*)item, "does not have any inventory", actor, flags, 2);
    } else {
        actor->PostErrorToLogger_2("Cannot unequip from a None actor", flags, 2);
    }
}
