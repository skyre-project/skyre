// name: MissileProjectile::~MissileProjectile`adjustor{56}'  // src: COMMONLIB (vtable slot 0x0: virtual ~IAnimationGraphManagerHolder())
// Adjustor thunk (-0x38) to sub_1407f5210
#include "types/MissileProjectile.h"
#include "types/IAnimationGraphManagerHolder.h"
extern "C" void* MissileProjectile_dtor_f5210(void* self, unsigned int flag);  // 1407f5210

extern "C" MissileProjectile* sub_1407f51fc(IAnimationGraphManagerHolder* self, unsigned int flag) {
    return (MissileProjectile*)MissileProjectile_dtor_f5210((char*)self - 0x38, flag);
}
