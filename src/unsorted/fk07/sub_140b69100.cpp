// name: hkpSphereMotion::getInertiaInvWorld  // src: LE_MAP (?getInertiaInvWorld@hkpSphereMotion@@UBEXAAVhkMatrix3@@@Z, matched by vtable slot 0xa of hkpSphereMotion)
// sub_140b69100: sets a 48-byte matrix at a2 to a diagonal scale matrix from *(float*)(a1 + 0xD0)
#include "types/hkpSphereMotion.h"
#include <intrin.h>

extern "C" void sub_140b69100(const hkpSphereMotion* self, float* inertiaInv) {
    float s = self->inertiaAndMassInv.x;
    __m128 z = _mm_setzero_ps();
    _mm_store_ps(inertiaInv, z);
    _mm_store_ps(inertiaInv + 4, z);
    _mm_store_ps(inertiaInv + 8, z);
    inertiaInv[0] = s;
    inertiaInv[5] = s;
    inertiaInv[10] = s;
}
