// name: Projectile::~Projectile`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_140804c80: adjustor thunk (-0x30) to sub_140804cd0
#include "types/Projectile.h"
#include "skd_derived.h"

extern "C" Projectile* sub_140804c80(BSTEventSinkT<BSAnimationGraphEvent>* self, int flags, long long a3) {
    return (Projectile*)SKD_DERIVED(Projectile, self)->Destruct_140804cd0(flags, a3);
}
