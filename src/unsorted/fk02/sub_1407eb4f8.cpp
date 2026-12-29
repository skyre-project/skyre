// name: FlameProjectile::~FlameProjectile`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1407eb4f8: adjusting thunk (-0x30) to sub_1407eb510
#include "types/Projectile.h"
#include "types/BSTEventSink.h"
struct FlameProjectile;

extern "C" void* FlameProjectile_dtor(FlameProjectile* self, char deleteFlags);  // 1407eb510

extern "C" Projectile* sub_1407eb4f8(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return (Projectile*)FlameProjectile_dtor((FlameProjectile*)((char*)subobject - 0x30), deleteFlags);
}
