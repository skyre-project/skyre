// name: Papyrus_Actor_SetPlayerControls  // src: EXE (Papyrus native registration "Actor"."SetPlayerControls")
// sub_140a02840: conditional virtual dispatch on lookup result (tail-jumps to vfunc +0x68 or +0x60)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"
struct Actor;

// Opaque_140a02840_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a02840_unused;

namespace {
// Struct_140a02840_lookupSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a02840_lookupSlot {
    void* movementController;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a02840_lookupSlot) == 0x8, "Struct_140a02840_lookupSlot layout");
}
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
extern "C" void Actor_SetAIEnabled(Actor* a, char b);  // 140688fb0

extern "C" void* sub_140a02840(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a02840_unused* unused /* src: GUESS (low) */, Actor* key /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    Struct_140a02840_lookupSlot* lookupSlot = (Struct_140a02840_lookupSlot*)Actor_QMovementControllerNPC(key);  // src: GUESS (medium) lookup result, checked for non-null
    if (lookupSlot->movementController) {
        Actor_SetAIEnabled(key, flag ^ 1);
        char* target = *(char**)Actor_QMovementControllerNPC(key);  // src: GUESS (medium) object held in the lookup slot
        if (flag)
            return (*(void* (**)(void*))(*(char**)target + 0x68))(target);
        else
            return (*(void* (**)(void*))(*(char**)target + 0x60))(target);
    }
    return lookupSlot;  // src: GUESS (low)
}
