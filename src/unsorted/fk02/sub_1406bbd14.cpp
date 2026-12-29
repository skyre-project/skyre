// name: Actor::~Actor`adjustor{184}'  // src: COMMONLIB (vtable slot 0x0: virtual ~ActorValueOwner())
// Adjustor thunk (-0xb8) to sub_1406bc4e0
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbd14(ActorValueOwner* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Actor*)SKD_DERIVED(Actor, subobject)->DeletingDtor(deleteFlags);
}
