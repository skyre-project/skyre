// name: FlameProjectile::~FlameProjectile`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_1407eb4ec: adjustor thunk (-0x20) to sub_1407eb510
#include "types/Projectile.h"
#include "types/FlameProjectile.h"
#include "skd_derived.h"

extern "C" Projectile* sub_1407eb4ec(BSHandleRefObject* a1, char a2) {
    return (Projectile*)SKD_DERIVED(FlameProjectile, a1)->DeletingDtor(a2);
}
