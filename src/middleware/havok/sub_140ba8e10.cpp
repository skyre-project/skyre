// name: hkpProjectileGun::destroyAgedProjectiles  // src: HAVOK_SDK (identical code 1.000, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpProjectileGun::destroyAgedProjectiles(float))
// sub_140ba8e10: for each entry in obj->array(+0x48, count +0x50), call sub_140ba87b0 when a2 < entry->f(+0x28).
#include "types/hkpProjectileGun.h"
#include "types/hkpGunProjectile.h"

namespace {
// Struct_140ba8e10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ba8e10_a1 {
    unsigned char _pad_0[0x48];
    void* unk48;                        // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140ba8e10_a1) == 0x58, "Struct_140ba8e10_a1 layout");
}
extern "C" void hkpGunProjectile_destroy(void* p);  // 140ba87b0

extern "C" void sub_140ba8e10(hkpProjectileGun* self /* src: GUESS (high) */, float dt /* src: GUESS (high) */) {
    long long n = self->projectiles.size;
    for (long long i = 0; i < n; ++i) {
        char* arr = (char*)self->projectiles.data;
        hkpGunProjectile* v = (hkpGunProjectile*)((char**)arr)[i];
        if (dt < v->existanceTime)
            hkpGunProjectile_destroy(v);
    }
}
