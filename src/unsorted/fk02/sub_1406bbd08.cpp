// name: Actor::~Actor`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicTarget())
// Adjuster thunk forwarding (a1 - 0xA0, a2) to sub_1406bc4e0.
#include "types/Actor.h"
#include "skd_derived.h"

extern "C" Actor* sub_1406bbd08(MagicTarget* a1, char a2) {
    return (Actor*)SKD_DERIVED(Actor, a1)->DeletingDtor(a2);
}
