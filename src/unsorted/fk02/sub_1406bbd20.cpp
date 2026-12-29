// name: Actor::~Actor`adjustor{192}'  // src: COMMONLIB (vtable slot 0x0: ~ActorState() override)
// Adjustor thunk (-0xC0) to sub_1406bc4e0
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbd20(ActorState* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Actor*)SKD_DERIVED(Actor, subobject)->DeletingDtor(deleteFlags);
}
