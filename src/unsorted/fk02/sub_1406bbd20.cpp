// name: Actor::~Actor`adjustor{192}'  // src: COMMONLIB (vtable slot 0x0: ~ActorState() override)
// Adjustor thunk (-0xC0) to sub_1406bc4e0
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbd20(ActorState* a1, char a2) {
    return (Actor*)SKD_DERIVED(Actor, a1)->DeletingDtor(a2);
}
