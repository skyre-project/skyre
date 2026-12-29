// name: Actor::~Actor`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicTarget())
// Adjuster thunk forwarding (subobject - 0xA0, deleteFlags) to sub_1406bc4e0.
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbd08(MagicTarget* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Actor*)SKD_DERIVED(Actor, subobject)->DeletingDtor(deleteFlags);
}
