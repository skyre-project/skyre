// name: BarrierProjectile::~BarrierProjectile`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1407dfb6c: adjustor thunk (-0x38) to sub_1407dfc10
#include "types/BarrierProjectile.h"
#include "skd_derived.h"

extern "C" BarrierProjectile* sub_1407dfb6c(IAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BarrierProjectile*)SKD_DERIVED(BarrierProjectile, subobject)->DeletingDtor(deleteFlags);
}
