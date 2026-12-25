// name: hkpProjectileGun::updateProjectiles  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpProjectileGun::updateProjectiles(float))
#include "types/hkpProjectileGun.h"
extern "C" long long sub_140ba88f0(void* p, float f);

// Loops over this->array[0..count) calling sub_140ba88f0(elem, f); returns last result.
extern "C" long long sub_140ba8f00(hkpProjectileGun* a1, float a2) {
    long long result;
    long long n = a1->projectiles.size;
    for (long long i = 0; i < n; ++i)
        result = sub_140ba88f0(((void**)a1->projectiles.data)[i], a2);
    return result;
}
