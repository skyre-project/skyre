// name: BGSExplosion::~BGSExplosion`adjustor{104}'  // src: COMMONLIB (vtable slot 0x0: ~TESEnchantableForm() override)
// sub_140261634: adjustor thunk (-0x68) to sub_140261660
#include "types/BGSExplosion.h"
#include "skd_derived.h"

extern "C" BGSExplosion* sub_140261634(TESEnchantableForm* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BGSExplosion*)SKD_DERIVED(BGSExplosion, subobject)->DeletingDtor(deleteFlags);
}
