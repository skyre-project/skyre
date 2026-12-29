// name: Actor::`vector deleting destructor'  // src: LE_MAP (??_EActor@@WHM@AEPAXI@Z, matched by vtable slot 0x0 of Actor (+0xd8))
// Adjustor thunk (-0xD8) to sub_1406bc4e0
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbd38(BSTEventSinkT<bhkCharacterMoveFinishEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Actor*)SKD_DERIVED(Actor, subobject)->DeletingDtor(deleteFlags);
}
