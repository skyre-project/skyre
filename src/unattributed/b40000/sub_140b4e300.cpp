// name: SetSymmetricBounds  // src: GUESS (confidence: low) (writes +0.5*scale and -0.5*scale as min/max vec4 slots at +0x40/+0x30; owner class unclear)
// sub_140b4e300: splats (a2 * 0.5f) and (a2 * -0.5f) into [rcx+0x40] and [rcx+0x30]
#include <intrin.h>

extern "C" void sub_140b4e300(__m128* out /* src: GUESS (low) */, float scale /* src: GUESS (medium) */) {
    __m128 scaleVec = _mm_set_ss(scale);  // src: GUESS (medium)
    __m128 halfPos = _mm_mul_ss(scaleVec, _mm_set_ss(0.5f));  // src: GUESS (medium)
    __m128 halfNeg = _mm_mul_ss(scaleVec, _mm_set_ss(-0.5f));  // src: GUESS (medium)
    out[4] = _mm_shuffle_ps(halfPos, halfPos, 0);  // +0x40 slot
    out[3] = _mm_shuffle_ps(halfNeg, halfNeg, 0);  // +0x30 slot
}
