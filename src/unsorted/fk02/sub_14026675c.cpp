// name: BGSProjectile::~BGSProjectile`adjustor{104}'  // src: COMMONLIB (vtable slot 0x0: ~BGSPreloadable() override)
// sub_14026675c: adjustor thunk (-0x68) to sub_140266780
#include "types/BGSProjectile.h"
#include "skd_derived.h"

extern "C" BGSProjectile* sub_14026675c(BGSPreloadable* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSProjectile*)SKD_DERIVED(BGSProjectile, subobject)->DeletingDtor(deleteFlags);
}
