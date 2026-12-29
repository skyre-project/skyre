// name: hkpMotion::applyLinearImpulse  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x13 of hkpMotion; Havok's name for it; CommonLib: ApplyLinearImpulse)
// sub_140b4f610: SIMD vector multiply-add (motionState[0xE] += splat_w(motionState[0xD]) * *impulse)
#include <intrin.h>

extern "C" void sub_140b4f610(__m128* motionState /* src: GUESS (medium) */, const __m128* impulse /* src: GUESS (medium) */) {
    __m128 v = motionState[13];
    motionState[14] = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0xFF), *impulse), motionState[14]);
}
