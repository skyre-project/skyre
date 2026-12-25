// name: Projectile::~Projectile`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_140804c74: adjustor thunk (-0x20) to sub_140804cd0
#include "types/Projectile.h"
#include "skd_derived.h"

extern "C" Projectile* sub_140804c74(BSHandleRefObject* self, int flags, long long a3) {
    return (Projectile*)SKD_DERIVED(Projectile, self)->Destruct_140804cd0(flags, a3);
}
