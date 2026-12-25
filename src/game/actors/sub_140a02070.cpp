// name: Papyrus_Actor_SetAllowFlying  // src: EXE (Papyrus native registration "Actor"."SetAllowFlying")
// sub_140a02070: set/clear flag 0x1000 on object at a3 and conditionally call helpers 1402f3e00/14067ef20/140680f20.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

// Opaque_140a02070_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a02070_unused2;
extern "C" TESObjectREFR* Actor_FindClosestLandingZone(TESObjectREFR* actor, void* a2, bool a3, bool a4);  // 14067ef20: Actor::ResolveLinkedOrWorldspaceRef
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))

extern "C" void sub_140a02070(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (low) */, Opaque_140a02070_unused2* unused2 /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */, bool setFlag /* src: GUESS (medium) */) {
    if (setFlag) {
        self->actorState2.weaponState |= 0x1000u;
        return;
    }
    unsigned masked = self->actorState1.lifeState & 0x1C0000u;  // src: GUESS (low)
    if (masked != 0 && masked != 0x140000u && ((self->formFlags >> 11) & 1) == 0 && !self->IsInActiveCombat()) {
        TESWorldSpace* handle = self->GetWorldSpace();  // src: GUESS (low)
        if (handle) {
            if (((void*)handle) == g_pPlayer->GetWorldSpace()) {
                TESObjectREFR* helperResult = Actor_FindClosestLandingZone(self, &g_pPlayer->data.location, true, true);  // src: GUESS (low)
                if (helperResult)
                    self->InitiateLandingPackage(helperResult, false, false);
            }
        }
    }
    self->actorState2.weaponState &= ~0x1000u;
}
