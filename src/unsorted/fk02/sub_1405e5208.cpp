// name: SummonPlacementEffect::~SummonPlacementEffect`adjustor{96}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1405e5208: adjuster thunk (-0x60) to deleting destructor sub_1405e5300
#include "types/SummonPlacementEffect.h"
#include "skd_derived.h"

extern "C" SummonPlacementEffect* sub_1405e5208(BSTEventSinkT<BSAnimationGraphEvent>* p, char flags) {
    return (SummonPlacementEffect*)SKD_DERIVED(SummonPlacementEffect, p)->DeletingDtor(flags);
}
