// name: Papyrus_Actor_SetAllowFlyingEx  // src: EXE (Papyrus native registration "Actor"."SetAllowFlyingEx")
// sub_140a02130: set/clear flag 0x1000 at +0xCC; if clear-path conditions hold, call target helpers.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_140a02130_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a02130_unusedArg2;
// sub_1402f3e00 = TESObjectREFR::GetWorldspace
// sub_14067ef20 = Actor::ResolveLinkedOrWorldspaceRef
extern "C" TESObjectREFR* Actor_FindClosestLandingZone(TESObjectREFR* actor, void* a2, bool a3, bool a4);  // 14067ef20
// sub_140680f20 = Actor::InitiateLandingPackage
// sub_1406c9870 = Actor::IsInActiveCombat
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

extern "C" void sub_140a02130(BSScript__Internal__VirtualMachine* unusedArg1 /* src: GUESS (low) */, Opaque_140a02130_unusedArg2* unusedArg2 /* src: GUESS (low) */, Actor* self, char setFlag /* src: GUESS (medium) */, char allowFlag /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    // setFlag path: only set the 0x1000 bit and return
    if (setFlag) {
        self->actorState2.weaponState |= 0x1000u;
        return;
    }
    if ((self->actorState1.lifeState & 0x1c0000) != 0 && (self->actorState1.lifeState & 0x1c0000) != 0x140000 && ((self->formFlags >> 0xb) & 1) == 0 && !self->IsInActiveCombat()) {
        TESWorldSpace* node /* src: GUESS (low) */ = self->GetWorldSpace();
        if (node) {
            if (node == g_pPlayer->GetWorldSpace()) {
                TESObjectREFR* targetRef /* src: GUESS (low) */ = Actor_FindClosestLandingZone(self, &g_pPlayer->data.location, true, allowFlag);
                if (targetRef)
                    self->InitiateLandingPackage(targetRef, flag, false);
            }
        }
    }
    self->actorState2.weaponState &= ~0x1000u;
}
