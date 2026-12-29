// name: BGSProjectile::~BGSProjectile`adjustor{112}'  // src: COMMONLIB (vtable slot 0x0: ~BGSDestructibleObjectForm() override)
// sub_140266768: this-adjustor thunk (-0x70) to sub_140266780
#include "types/BGSProjectile.h"
#include "skd_derived.h"

extern "C" BGSProjectile* sub_140266768(BGSDestructibleObjectForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSProjectile*)SKD_DERIVED(BGSProjectile, subobject)->DeletingDtor(deleteFlags);
}
