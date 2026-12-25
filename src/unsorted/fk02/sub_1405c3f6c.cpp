// name: BoundItemEffect::~BoundItemEffect`adjustor{144}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x90) to sub_1405c3fb0
#include "types/BoundItemEffect.h"
#include "skd_derived.h"

extern "C" BoundItemEffect* sub_1405c3f6c(BSTEventSinkT<ActorInventoryEvent>* self, char flag) {
    return (BoundItemEffect*)SKD_DERIVED(BoundItemEffect, self)->DeletingDtor(flag);
}
