// name: ActorMagicCaster::~ActorMagicCaster`adjustor{72}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// Adjustor thunk (-0x48) to sub_1405c28e0
#include "types/ActorMagicCaster.h"
#include "skd_derived.h"

extern "C" ActorMagicCaster* sub_1405c2878(SimpleAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, bool deleteFlags /* src: GUESS (high) */) {
    return (ActorMagicCaster*)SKD_DERIVED(ActorMagicCaster, subobject)->DeletingDtor_1405c28e0(deleteFlags);
}
