// name: FlameProjectile::~FlameProjectile`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1407eb504: adjustor thunk (-0x38) to scalar deleting destructor sub_1407eb510
#include "types/Projectile.h"
#include "types/FlameProjectile.h"
#include "skd_derived.h"

extern "C" Projectile* sub_1407eb504(IAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Projectile*)SKD_DERIVED(FlameProjectile, subobject)->DeletingDtor(deleteFlags);
}
