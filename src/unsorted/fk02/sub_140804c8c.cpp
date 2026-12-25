// name: Projectile::~Projectile`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_140804c8c: adjuster thunk (-0x38) to sub_140804cd0
#include "types/Projectile.h"
#include <stdint.h>
#include "skd_derived.h"

extern "C" Projectile* sub_140804c8c(IAnimationGraphManagerHolder* self, int flags, long long a3) {
    return (Projectile*)SKD_DERIVED(Projectile, self)->Destruct_140804cd0(flags, a3);
}
