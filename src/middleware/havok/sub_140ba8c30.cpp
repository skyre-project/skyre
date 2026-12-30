// name: hkpProjectileGun::hkpProjectileGun  // src: LE_MAP (??0hkpProjectileGun@@QAE@VhkFinishLoadedObjectFlag@@@Z, grow rv6 G1)
// sub_140ba8c30: hkpProjectileGun constructor (base ctor, vptr, zero fields, flag 0x80000000)
#include "types/hkpProjectileGun.h"
#include "global_names.h"
extern "C" char DAT_1419fb440[];
extern "C" void hkpFirstPersonGun_ctor_a6ad0(void* self, volatile int);  // 140ba6ad0

extern "C" void* sub_140ba8c30(void* self, volatile int ctorFlags /* src: GUESS (medium) */) {
    hkpFirstPersonGun_ctor_a6ad0(self, ctorFlags);
    hkpProjectileGun* p = (hkpProjectileGun*)self;
    *(void**)p = hkpProjectileGun_vftable;
    p->projectiles.data = 0;
    p->projectiles.size = 0;
    p->projectiles.capacityAndFlags = 0x80000000u;
    return self;
}
