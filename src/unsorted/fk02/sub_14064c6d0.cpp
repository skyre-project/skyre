// name: ChainExplosion::~ChainExplosion`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// Adjustor thunk (-0x38) to sub_14064c740
#include "types/ChainExplosion.h"
#include "skd_derived.h"

extern "C" ChainExplosion* sub_14064c6d0(IAnimationGraphManagerHolder* a1, char a2) {
    return (ChainExplosion*)SKD_DERIVED(ChainExplosion, a1)->DeletingDtor(a2);
}
