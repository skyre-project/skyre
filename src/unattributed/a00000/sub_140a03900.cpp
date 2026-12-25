// name: Papyrus_Actor_UnlockOwnedDoorsInCell  // src: EXE (Papyrus native registration "Actor"."UnlockOwnedDoorsInCell")
// sub_140a03900: unlock-doors helper; uses parentcell (interior) via sub_1402c2e60 or logs an error via sub_1409cf6e0
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;

// Opaque_1402c2e60_extraData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402c2e60_extraData;
struct VObj;
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" char AIProcessUtils_UnLockDoorsatLocation(char* a1, char* a2);  // 1406e6530
extern "C" float DAT_1417ed6a8;

extern "C" void sub_140a03900(BSScript__Internal__VirtualMachine* ctx /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, Actor* self /* src: GUESS (high) */) {
    TESObjectCELL* cell = self->parentCell;  // src: GUESS (low)
    // cell flag bit 0 (interior) gates the door unlock
    if (cell && (((char*)cell)[0x40] & 1) != 0) {
        Opaque_1402c2e60_extraData* refNodeA = (Opaque_1402c2e60_extraData*)self->GetLocationOnActor();  // src: GUESS (low)
        Opaque_1402c2e60_extraData* refNodeB = (Opaque_1402c2e60_extraData*)self->GetLocationOnActor();  // src: GUESS (low)
        cell->EnumReferencesCloseToPoint(refNodeB, kFloat_Max, refNodeA, kFloat_Max, (void*)AIProcessUtils_UnLockDoorsatLocation, self);  // src: GUESS (low)
    } else {
        SkyrimScript_LogFormError((const TESForm*)self,
                                  "has no parentcell or parentcell is not an interior so can not unlock any doors",
                                  ctx, flags, 2);
    }
}
