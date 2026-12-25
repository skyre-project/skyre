// name: ApplyUniformScaleToVectors  // src: GUESS (confidence: low) (multiplies two 16-byte vectors at a2+0x60 and a2+0xA0 by one scalar, skipping when scale is 1.0; own)
// Scales vectors at +0x60 and +0xA0 of a2 by scale (xmm0) if a2 != nullptr and scale != 1.0f.
#include <intrin.h>

extern "C" void sub_14109fe20(float scale, float* a2) {
    if (a2 && scale != 1.0f) {
        __m128 s = _mm_set_ss(scale);
        s = _mm_shuffle_ps(s, s, 0);
        _mm_storeu_ps(a2 + 24, _mm_mul_ps(_mm_loadu_ps(a2 + 24), s));
        _mm_storeu_ps(a2 + 40, _mm_mul_ps(_mm_loadu_ps(a2 + 40), s));
    }
}
