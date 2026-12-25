// name: Papyrus_Actor_SetRestrained  // src: EXE (Papyrus native registration "Actor"."SetRestrained")
// sub_140a02b20: calls sub_140687b40(a3,a4); if a4 is set, calls sub_1406a61f0(a3)
// sub_140687b40 = Actor::SetRestrained, sub_1406a61f0 = Actor::ClearPath
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"

// Opaque_140a02b20_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a02b20_unused2;
extern "C" void Actor_ClearPath(Actor*);  // 1406a61f0

extern "C" void sub_140a02b20(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a02b20_unused2* unused2 /* src: GUESS (low) */, Actor* target /* src: GUESS (low) */, char flag /* src: GUESS (medium) */) {
    target->SetRestrained((unsigned char)flag);
    if (flag)
        Actor_ClearPath(target);
}
