// name: ConeProjectile::~ConeProjectile`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x30) forwarding to sub_1407e3380.
#include "types/BSTEventSink.h"
#include "types/ConeProjectile.h"
struct ConeProjectile;
extern "C" ConeProjectile* ConeProjectile_dtor_e3380(ConeProjectile* self, char freeMemory);  // 1407e3380

extern "C" ConeProjectile* sub_1407e335c(BSTEventSink* subobject /* src: GUESS (medium) */, char deleteFlags /* src: GUESS (medium) */) {
    return ConeProjectile_dtor_e3380((ConeProjectile*)((char*)subobject - 0x30), deleteFlags);
}
