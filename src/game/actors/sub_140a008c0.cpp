// name: Papyrus_Actor_GetEquippedArmorInSlot  // src: EXE (Papyrus native registration "Actor"."GetEquippedArmorInSlot")
// Looks up an item in an object's inventory; if found, forwards to sub_140239820, else reports "does not have any inventory" and returns 0.
#include "types/Actor.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSScene.h"
#include "types/InventoryChanges.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" char DAT_141995400[];

extern "C" __int64 sub_140a008c0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, Actor* item /* src: GUESS (medium) */, int slot /* src: GUESS (medium) */) {
    InventoryChanges* entry = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)item);  // src: GUESS (medium) inventory entry for item
    if (entry)
        return entry->GetArmorInSlot(slot);
    // No entry: report the missing inventory through the message dispatcher.
    SkyrimScript_LogFormError((const TESForm*)item, str_DoesNotHaveAnyInventory, self, flags, 2);
    return 0;
}
