// name: hkpSphereMotion::getInertiaInvLocal  // src: LE_MAP (?getInertiaInvLocal@hkpSphereMotion@@UBEXAAVhkMatrix3@@@Z, matched by vtable slot 0x9 of hkpSphereMotion)
// sub_140b690d0: builds a 3x4 diagonal scale matrix from the float at +0xD0
#include "types/hkpSphereMotion.h"
#include <intrin.h>

extern "C" void sub_140b690d0(const hkpSphereMotion* self, float* inertiaInv) {
    float s = self->inertiaAndMassInv.x;
    __m128 z = _mm_setzero_ps();
    _mm_store_ps(inertiaInv + 0, z);
    _mm_store_ps(inertiaInv + 4, z);
    _mm_store_ps(inertiaInv + 8, z);
    _ReadWriteBarrier();
    inertiaInv[0] = s;
    inertiaInv[5] = s;
    inertiaInv[10] = s;
}
