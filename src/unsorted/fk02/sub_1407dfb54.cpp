// name: BarrierProjectile::~BarrierProjectile`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// Adjustor thunk (-0x20) to sub_1407dfc10
#include "types/BarrierProjectile.h"
#include "skd_derived.h"

extern "C" BarrierProjectile* sub_1407dfb54(BSHandleRefObject* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (BarrierProjectile*)SKD_DERIVED(BarrierProjectile, subobject)->DeletingDtor(deleteFlags);
}
