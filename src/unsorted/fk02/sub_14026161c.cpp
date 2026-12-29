// name: BGSExplosion::~BGSExplosion`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BaseFormComponent())
// Adjustor thunk (-0x30) to sub_140261660
#include "types/BGSExplosion.h"
#include "skd_derived.h"

extern "C" BGSExplosion* sub_14026161c(TESFullName* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSExplosion*)SKD_DERIVED(BGSExplosion, subobject)->DeletingDtor(deleteFlags);
}
