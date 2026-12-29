// name: hkBallAndSocketConstraintCinfo::ApplyScale  // src: GUESS (confidence: high) (multiplies both pivots of ball-and-socket constraint data by a float; called for that constraint type)
// sub_1410b5ab0: scales two __m128 vectors at +0x30 and +0x40 of a2 by a1 if a1 != 1.0f
#include <intrin.h>

extern "C" void sub_1410b5ab0(float scale, void* ptr) {
    if (ptr && scale != 1.0f) {
        __m128 s = _mm_set_ss(scale);
        s = _mm_shuffle_ps(s, s, 0);
        float* f = (float*)ptr;
        _mm_storeu_ps(f + 12, _mm_mul_ps(_mm_loadu_ps(f + 12), s));
        _mm_storeu_ps(f + 16, _mm_mul_ps(_mm_loadu_ps(f + 16), s));
    }
}
