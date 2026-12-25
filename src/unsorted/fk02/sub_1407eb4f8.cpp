// name: FlameProjectile::~FlameProjectile`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// sub_1407eb4f8: adjusting thunk (-0x30) to sub_1407eb510
#include "types/Projectile.h"
#include "types/BSTEventSink.h"
struct FlameProjectile;

extern "C" void* FlameProjectile_dtor(FlameProjectile* a1, char a2);  // 1407eb510

extern "C" Projectile* sub_1407eb4f8(BSTEventSink* a1, char a2) {
    return (Projectile*)FlameProjectile_dtor((FlameProjectile*)((char*)a1 - 0x30), a2);
}
