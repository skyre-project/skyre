// name: BGSProjectile::~BGSProjectile`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x30) to sub_140266780
#include "types/BGSProjectile.h"
#include "skd_derived.h"

extern "C" BGSProjectile* sub_140266744(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSProjectile*)SKD_DERIVED(BGSProjectile, subobject)->DeletingDtor(deleteFlags);
}
