// name: BGSExplosion::~BGSExplosion`adjustor{136}'  // src: COMMONLIB (vtable slot 0x0: ~TESImageSpaceModifiableForm() override)
// sub_14026164c: adjustor thunk (-0x88) to sub_140261660
#include "types/BGSExplosion.h"
#include "skd_derived.h"

extern "C" BGSExplosion* sub_14026164c(TESImageSpaceModifiableForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSExplosion*)SKD_DERIVED(BGSExplosion, subobject)->DeletingDtor(deleteFlags);
}
