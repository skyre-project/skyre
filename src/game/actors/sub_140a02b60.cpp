// name: Papyrus_Actor_SetDontMove  // src: EXE (Papyrus native registration "Actor"."SetDontMove")
// sub_140a02b60: forwards (obj, flag) to sub_140687ba0; if flag, calls sub_1406a61f0(obj).
// sub_140687ba0 = Actor::UpdateLifeStateForStop; sub_1406a61f0 = Actor::ClearPath (comment only).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"

// Opaque_140a02b60_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a02b60_unused2;
extern "C" void Actor_SetDontMove(Actor* obj, bool flag);  // 140687ba0
extern "C" void Actor_ClearPath(Actor* self);  // 1406a61f0

extern "C" void sub_140a02b60(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a02b60_unused2* unused2 /* src: GUESS (low) */, Actor* obj /* src: GUESS (high) */, bool flag /* src: GUESS (high) */) {
    Actor_SetDontMove(obj, flag);
    if (flag)
        Actor_ClearPath(obj);
}
