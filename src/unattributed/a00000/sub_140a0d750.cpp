// name: Papyrus_Actor_IsSneaking  // src: EXE (Papyrus native registration "Actor"."IsSneaking")
// sub_140a0d750: returns true iff sub_1406e1530(self+0xC0,0x200) && !sub_1406e1530(self+0xC0,0x400) && !sub_140285a30(self)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
struct ActorState;

// Opaque_140a0d750_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0d750_a2;
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" bool ActorState_DoGetMoveModeBits(ActorState* a, void* b);  // 1406e1530

extern "C" bool sub_140a0d750(BSScript__Internal__VirtualMachine* a1, Opaque_140a0d750_a2* a2, Actor* self /* src: GUESS (high) */) {
    // Flag bits 0x200 / 0x400 are tested against the field at self+0xC0.
    if (!ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*self), (char*)0x200))
        return false;
    if (ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*self), (char*)0x400))
        return false;
    // Final veto from the helper on the object itself.
    if (Actor_IsOnHorse(self))
        return false;
    return true;
}
