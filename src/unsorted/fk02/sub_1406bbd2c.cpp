// name: Actor::`vector deleting destructor'  // src: LE_MAP (??_EActor@@WHI@AEPAXI@Z, matched by vtable slot 0x0 of Actor (+0xd0))
// sub_1406bbd2c: adjustor thunk (-0xD0) to sub_1406bc4e0
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbd2c(BSTEventSinkT<BSTransformDeltaEvent>* a1, char a2) {
    return (Actor*)SKD_DERIVED(Actor, a1)->DeletingDtor(a2);
}
