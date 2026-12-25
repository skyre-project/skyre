// name: GrenadeProjectile::~GrenadeProjectile`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_1407eccfc: adjustor{-0x20} thunk to GrenadeProjectile deleting destructor (sub_1407ecd20)
#include <stdint.h>
#include "types/GrenadeProjectile.h"
#include "skd_derived.h"

extern "C" void* GrenadeProjectile_dtor_ecd20(GrenadeProjectile* self, unsigned int flags);  // 1407ecd20

extern "C" void* sub_1407eccfc(BSHandleRefObject* self, unsigned int flags) {
    return GrenadeProjectile_dtor_ecd20(SKD_DERIVED(GrenadeProjectile, self), flags);
}
