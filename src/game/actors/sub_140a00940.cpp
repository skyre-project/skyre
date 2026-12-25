// name: Papyrus_Actor_GetEquippedItemType  // src: EXE (Papyrus native registration "Actor"."GetEquippedItemType")
#include "types/AIProcess.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
#include <windows.h>
#include "types/TESForm.h"
struct AIProcess;
struct BSScript__IVirtualMachine;
struct TESForm;

struct VObj;

extern "C" int BGSEquipType_GetEquipTypeID(TESForm* p);  // 1401d74a0
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(AIProcess* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(AIProcess* a);  // 1406eb4b0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

// sub_140a00940: get equipped item type via AI-data getter (a4 selects variant); logs on bad input.
extern "C" int sub_140a00940(BSScript__Internal__VirtualMachine* owner /* src: GUESS (low) */, unsigned logArg /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */, int variant /* src: GUESS (medium) */) {
    AIProcess* aiData = self->currentProcess;  // src: GUESS (medium)
    unsigned long long itemRef;  // src: GUESS (medium)
    if (aiData) {
        // variant 0 and 1 pick the two casting sources; anything else is invalid
        if (variant) {
            if (variant != 1) {
                owner->PostErrorToLogger_2("Invalid casting source specified", logArg, 2);
                return 0;
            }
            itemRef = AIProcess_GetEquippedRightHand(aiData);
        } else {
            itemRef = AIProcess_GetEquippedLeftHand(aiData);
        }
        if (itemRef)
            return (short)BGSEquipType_GetEquipTypeID((TESForm*)itemRef);
    } else {
        // no AI data: report that the equipped item type is unavailable
        SkyrimScript_LogFormError(self, "has no AI and so their equipped item type cannot be obtained", owner, logArg, 2);
    }
    return 0;
}
