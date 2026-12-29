// name: BeamProjectile::~BeamProjectile`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1407e1070 — BeamProjectile base-subobject (+0x38) deleting destructor adjustor thunk
#include "types/BeamProjectile.h"
#include <stdint.h>
#include "skd_derived.h"

struct BeamProjectile;

extern "C" BeamProjectile* sub_1407e1070(IAnimationGraphManagerHolder* self, char deleteFlags /* src: GUESS (high) */) {
    return (BeamProjectile*)SKD_DERIVED(BeamProjectile, self)->DeletingDtor(deleteFlags);
}
