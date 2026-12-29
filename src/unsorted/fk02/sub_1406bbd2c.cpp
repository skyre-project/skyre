// name: Actor::`vector deleting destructor'  // src: LE_MAP (??_EActor@@WHI@AEPAXI@Z, matched by vtable slot 0x0 of Actor (+0xd0))
// sub_1406bbd2c: adjustor thunk (-0xD0) to sub_1406bc4e0
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbd2c(BSTEventSinkT<BSTransformDeltaEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Actor*)SKD_DERIVED(Actor, subobject)->DeletingDtor(deleteFlags);
}
