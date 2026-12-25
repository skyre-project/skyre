// name: GrenadeProjectile::~GrenadeProjectile`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1407ecd14 — [thunk]:GrenadeProjectile::`vector deleting destructor'`adjustor{56}'
#include "types/GrenadeProjectile.h"
#include "skd_derived.h"

extern "C" void* GrenadeProjectile_dtor_ecd20(GrenadeProjectile* self, unsigned int flags);  // 1407ecd20

extern "C" void* sub_1407ecd14(IAnimationGraphManagerHolder* self, unsigned int flags) {
    return GrenadeProjectile_dtor_ecd20(SKD_DERIVED(GrenadeProjectile, self), flags);
}
