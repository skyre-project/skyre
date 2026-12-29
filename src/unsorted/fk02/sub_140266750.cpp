// name: BGSProjectile::~BGSProjectile`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// sub_140266750: adjustor thunk (-0x40) forwarding to sub_140266780
#include "types/BGSProjectile.h"
#include "skd_derived.h"

extern "C" BGSProjectile* sub_140266750(TESModel* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSProjectile*)SKD_DERIVED(BGSProjectile, subobject)->DeletingDtor(deleteFlags);
}
