// name: hkpSphereMotion::applyAngularImpulse  // src: LE_MAP (?applyAngularImpulse@hkpSphereMotion@@UAEXABVhkVector4@@@Z, matched by vtable slot 0x15 of hkpSphereMotion)
// sub_140b69270: multiplies a1[13] by *a2 and accumulates into a1[15]
#include <intrin.h>

extern "C" void sub_140b69270(__m128* a1, const __m128* a2) {
    a1[15] = _mm_add_ps(_mm_mul_ps(a1[13], *a2), a1[15]);
}
