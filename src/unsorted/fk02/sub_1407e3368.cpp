// name: ConeProjectile::~ConeProjectile`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// Adjustor thunk (-0x38) forwarding to sub_1407e3380.
#include "types/ConeProjectile.h"
#include "skd_derived.h"

extern "C" ConeProjectile* sub_1407e3368(IAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (ConeProjectile*)SKD_DERIVED(ConeProjectile, subobject)->DeletingDtor(deleteFlags);
}
