// name: ArrowProjectile::~ArrowProjectile`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// sub_1407de73c: this-adjuster thunk (-0x38) forwarding to sub_1407de750
#include "types/ArrowProjectile.h"

extern "C" void* ArrowProjectile_dtor_de750(void* self, char deleteFlag);  // 1407de750

extern "C" ArrowProjectile* sub_1407de73c(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (ArrowProjectile*)ArrowProjectile_dtor_de750(subobject - 0x38, deleteFlags);
}
