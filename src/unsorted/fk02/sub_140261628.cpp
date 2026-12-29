// name: BGSExplosion::~BGSExplosion`adjustor{64}'  // src: COMMONLIB (vtable slot 0x0: ~TESModel() override)
// sub_140261628: adjustor thunk (-0x40) to sub_140261660
#include "types/BGSExplosion.h"
#include "skd_derived.h"

extern "C" BGSExplosion* sub_140261628(TESModel* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSExplosion*)SKD_DERIVED(BGSExplosion, subobject)->DeletingDtor(deleteFlags);
}
