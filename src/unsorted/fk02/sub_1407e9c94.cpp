// name: Explosion::~Explosion`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1407e9c94: adjuster thunk (-0x38) to sub_1407e9ca0
#include "types/Explosion.h"
#include "skd_derived.h"

extern "C" Explosion* sub_1407e9c94(IAnimationGraphManagerHolder* subobject /* src: GUESS (high) */, char deleteFlags /* src: GUESS (high) */) {
    return (Explosion*)SKD_DERIVED(Explosion, subobject)->DeletingDtor(deleteFlags);
}
