// name: BarrierProjectile::~BarrierProjectile`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x30) forwarding to sub_1407dfc10.
#include "types/BarrierProjectile.h"
#include "skd_derived.h"

extern "C" BarrierProjectile* sub_1407dfb60(BSTEventSinkT<BSAnimationGraphEvent>* a1, char a2) {
    return (BarrierProjectile*)SKD_DERIVED(BarrierProjectile, a1)->DeletingDtor(a2);
}
