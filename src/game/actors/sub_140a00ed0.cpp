// name: Papyrus_Actor_IsDead  // src: EXE (Papyrus native registration "Actor"."IsDead")
// sub_140a00ed0 -- Papyrus native stub (Actor.IsDead): forwards to vfunc +0x4c8 of the object in r8 with (obj, 1).
// Arguments: rcx/rdx are ignored; the third argument (r8) is the actor.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
extern "C" unsigned long long sub_140a00ed0(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned unusedRdx /* src: GUESS (high) */, Actor* actor /* src: GUESS (medium) */) {
    (void)((void*)self);
    (void)unusedRdx;
    return ((unsigned long long (*)(void*, unsigned char))(*(const TESObjectREFR_vtbl**)(actor))->IsDead)(actor, 1);
}
