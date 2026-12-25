// name: SummonPlacementEffect::~SummonPlacementEffect`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1405e51fc: [thunk] adjustor{-0x48} to scalar deleting destructor sub_1405e5300
#include "types/SummonPlacementEffect.h"
#include "skd_derived.h"

extern "C" SummonPlacementEffect* sub_1405e51fc(SimpleAnimationGraphManagerHolder* p, char flags) {
    return (SummonPlacementEffect*)SKD_DERIVED(SummonPlacementEffect, p)->DeletingDtor(flags);
}
