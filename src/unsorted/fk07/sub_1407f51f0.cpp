// name: MissileProjectile::~MissileProjectile`adjustor{48}'  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTEventSink() = default)
// Adjustor thunk (-0x30) for scalar deleting destructor sub_1407f5210.
#include "types/MissileProjectile.h"
#include "types/BSTEventSink.h"

extern "C" void* MissileProjectile_dtor_f5210(void* self, unsigned int flag);  // 1407f5210

extern "C" MissileProjectile* sub_1407f51f0(BSTEventSink* self, unsigned int flag) {
    return (MissileProjectile*)MissileProjectile_dtor_f5210((char*)self - 0x30, flag);
}
