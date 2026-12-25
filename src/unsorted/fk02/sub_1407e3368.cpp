// name: ConeProjectile::~ConeProjectile`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// Adjustor thunk (-0x38) forwarding to sub_1407e3380.
#include "types/ConeProjectile.h"
#include "skd_derived.h"

extern "C" ConeProjectile* sub_1407e3368(IAnimationGraphManagerHolder* a1, char a2) {
    return (ConeProjectile*)SKD_DERIVED(ConeProjectile, a1)->DeletingDtor(a2);
}
