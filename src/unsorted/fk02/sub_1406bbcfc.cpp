// name: Actor::~Actor`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// Adjustor thunk (-0x38) forwarding to sub_1406bc4e0.
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbcfc(IAnimationGraphManagerHolder* a1, char a2) {
    return (Actor*)SKD_DERIVED(Actor, a1)->DeletingDtor(a2);
}
