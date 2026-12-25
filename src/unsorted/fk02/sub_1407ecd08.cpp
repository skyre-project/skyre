// name: GrenadeProjectile::~GrenadeProjectile`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk for GrenadeProj scalar deleting destructor (offset -0x30)
#include "types/GrenadeProjectile.h"
#include "skd_derived.h"

struct GrenadeProj;

extern "C" void* GrenadeProjectile_dtor_ecd20(GrenadeProjectile* self, unsigned int flags);  // 1407ecd20

extern "C" void* sub_1407ecd08(BSTEventSinkT<BSAnimationGraphEvent>* self, unsigned int flags) {
    return GrenadeProjectile_dtor_ecd20(SKD_DERIVED(GrenadeProjectile, self), flags);
}
