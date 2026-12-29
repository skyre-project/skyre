// name: ArrowProjectile::~ArrowProjectile`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1407de730: adjustor thunk (-0x30) to sub_1407de750
#include "types/ArrowProjectile.h"
extern "C" void* ArrowProjectile_dtor_de750(void* self, char deleteFlag);  // 1407de750

extern "C" ArrowProjectile* sub_1407de730(char* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (ArrowProjectile*)ArrowProjectile_dtor_de750(subobject - 0x30, deleteFlags);
}
