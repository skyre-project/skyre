// name: BarrierProjectile::~BarrierProjectile`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1407dfb6c: adjustor thunk (-0x38) to sub_1407dfc10
#include "types/BarrierProjectile.h"
#include "skd_derived.h"

extern "C" BarrierProjectile* sub_1407dfb6c(IAnimationGraphManagerHolder* a1, char a2) {
    return (BarrierProjectile*)SKD_DERIVED(BarrierProjectile, a1)->DeletingDtor(a2);
}
