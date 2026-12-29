// name: EnhanceWeaponEffect::~EnhanceWeaponEffect`adjustor{160}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_14064d454: adjustor thunk (-0xA0) to sub_14064d410
#include "types/EnhanceWeaponEffect.h"
#include "skd_derived.h"

extern "C" EnhanceWeaponEffect* sub_14064d454(BSTEventSinkT<ActorInventoryEvent>* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (EnhanceWeaponEffect*)SKD_DERIVED(EnhanceWeaponEffect, subobject)->DeletingDtor(deleteFlags);
}
