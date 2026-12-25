// name: NonActorMagicCaster::~NonActorMagicCaster`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicCaster())
// sub_1405d97c0 — this-adjuster thunk (-0x10) to sub_1405d9820
#include "types/NonActorMagicCaster.h"
#include "skd_derived.h"

extern "C" NonActorMagicCaster* sub_1405d97c0(MagicCaster* a1, char a2) {
    return (NonActorMagicCaster*)SKD_DERIVED(NonActorMagicCaster, a1)->DeletingDtor(a2);
}
