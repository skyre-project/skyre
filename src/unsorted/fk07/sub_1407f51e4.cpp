// name: MissileProjectile::~MissileProjectile`adjustor{32}'  // src: COMMONLIB (vtable slot 0x0: ~BSHandleRefObject() override)
// sub_1407f51e4: adjustor thunk (-0x20) to sub_1407f5210
#include "types/MissileProjectile.h"
#include "types/BSHandleRefObject.h"

extern "C" void* MissileProjectile_dtor_f5210(void* self, unsigned int flag);  // 1407f5210

extern "C" MissileProjectile* sub_1407f51e4(BSHandleRefObject* self, unsigned int flag) {
    return (MissileProjectile*)MissileProjectile_dtor_f5210((char*)self - 0x20, flag);
}
