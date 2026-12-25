// name: hkpMotion::applyLinearImpulse  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x13 of hkpMotion; Havok's name for it; CommonLib: ApplyLinearImpulse)
// sub_140b4f610: SIMD vector multiply-add (a1[0xE] += splat_w(a1[0xD]) * *a2)
#include <intrin.h>

extern "C" void sub_140b4f610(__m128* a1, const __m128* a2) {
    __m128 v = a1[13];
    a1[14] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xFF), *a2), a1[14]);
}
