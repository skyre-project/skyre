// name: Papyrus_Actor_SetPlayerResistingArrest  // src: EXE (Papyrus native registration "Actor"."SetPlayerResistingArrest")
// sub_140a028b0: obj = sub_14067ea40(self); sub_1406844b0(self, 1, obj) (tail call)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/TESFaction.h"
#include "types/Actor.h"
struct Actor;
struct TESFaction;

// Opaque_140a028b0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a028b0_unused2;
extern "C" void Actor_SetPlayerResistingArrest(Actor* unused, char on, TESFaction* obj);  // 1406844b0: PlayerCharacter::SetPlayerObjectActive

extern "C" void sub_140a028b0(BSScript__Internal__VirtualMachine* unused1 /* src: GUESS (low) */, Opaque_140a028b0_unused2* unused2 /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */) {
    TESFaction* faction = self->GetCrimeTrackingFaction();  // src: GUESS (medium) (return type is TESFaction*)
    Actor_SetPlayerResistingArrest(self, 1, faction);
}
