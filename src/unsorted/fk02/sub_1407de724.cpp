// name: ArrowProjectile::~ArrowProjectile`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// Adjustor thunk subtracting 0x20 from `this` and forwarding to sub_1407de750.
#include "types/ArrowProjectile.h"
#include "types/BSHandleRefObject.h"
extern "C" void* ArrowProjectile_dtor_de750(void* self, char deleteFlag);  // 1407de750

extern "C" ArrowProjectile* sub_1407de724(BSHandleRefObject* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (ArrowProjectile*)ArrowProjectile_dtor_de750((char*)subobject - 0x20, deleteFlags);
}
