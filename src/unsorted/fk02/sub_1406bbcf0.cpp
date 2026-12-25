// name: Actor::~Actor`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1406bbcf0: adjustor thunk (-0x30) forwarding to sub_1406bc4e0
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbcf0(BSTEventSinkT<BSAnimationGraphEvent>* a1, char a2) {
    return (Actor*)SKD_DERIVED(Actor, a1)->DeletingDtor(a2);
}
