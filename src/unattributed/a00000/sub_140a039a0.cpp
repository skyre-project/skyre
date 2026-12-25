// name: Papyrus_Actor_WornHasKeyword  // src: EXE (Papyrus native registration "Actor"."WornHasKeyword")
// sub_140a039a0: check worn items against a keyword; logs via vfunc/callee on failure paths
#include "types/BGSKeyword.h"
#include "types/Actor.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/InventoryChanges.h"
#include "types/TESForm.h"
#include "types/InventoryUtils.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;

extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" char sub_140a039a0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, unsigned int category /* src: GUESS (low) */, Actor* actor /* src: GUESS (low) */, BGSKeyword* keyword /* src: GUESS (medium) */) {
    if (keyword) {
        InventoryChanges* inventoryHandle = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)actor);  // src: GUESS (medium)
        if (inventoryHandle)
            return ((InventoryUtils*)inventoryHandle)->WornHasKeyword(keyword);
        SkyrimScript_LogFormError(actor, "has no inventory and so the worn items cannot be checked", self, category, 2);
    } else {
        // Missing keyword is reported through the sink's virtual log method.
        self->PostErrorToLogger_2("Cannot check worn items against a None keyword", category, 2);
    }
    return 0;
}
