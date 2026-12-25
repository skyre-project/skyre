// name: CheckRowSignConsistency  // src: GUESS (confidence: low) (loops 3 rows, compares sign of b-a lanes under a mask, returns AND of results)
// sub_141165550: 3-row SIMD masked sign-consistency check (returns 1-byte bool struct via out-ptr)
#include <intrin.h>

extern "C" bool* sub_141165550(bool* out, const __m128* a, const __m128* b, int mask) {
    *out = true;
    __m128 zero = _mm_setzero_ps();
    for (int i = 0; i < 3; ++i) {
        __m128 diff = _mm_sub_ps(b[i], a[i]);
        bool match = ((_mm_movemask_ps(_mm_cmplt_ps(diff, zero)) & mask) == mask) || ((_mm_movemask_ps(_mm_cmpeq_ps(diff, zero)) & mask) == mask) || ((_mm_movemask_ps(_mm_cmplt_ps(zero, diff)) & mask) == mask);
        *out = *out && match;
    }
    return out;
}
