// name: Actor::~Actor`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// Adjustor thunk (-0x38) forwarding to sub_1406bc4e0.
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbcfc(IAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Actor*)SKD_DERIVED(Actor, subobject)->DeletingDtor(deleteFlags);
}
