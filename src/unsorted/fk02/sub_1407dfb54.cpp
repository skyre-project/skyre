// name: BarrierProjectile::~BarrierProjectile`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// Adjustor thunk (-0x20) to sub_1407dfc10
#include "types/BarrierProjectile.h"
#include "skd_derived.h"

extern "C" BarrierProjectile* sub_1407dfb54(BSHandleRefObject* a1, char a2) {
    return (BarrierProjectile*)SKD_DERIVED(BarrierProjectile, a1)->DeletingDtor(a2);
}
