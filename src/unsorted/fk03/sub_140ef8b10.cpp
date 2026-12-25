// name: NiQuaternion_Conjugate  // src: GUESS (confidence: medium) (XORs a 128-bit vector with a sign-mask constant, so it negates components conjugate; the caller Quat)
// sub_140ef8b10: XORs a 128-bit float vector with constant DAT_141b5c730 into out-param a2.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" const __m128 DAT_141b5c730;

extern "C" float* sub_140ef8b10(const float* a1, float* a2) {
    _mm_storeu_ps(a2, _mm_xor_ps(_mm_loadu_ps(a1), kMask_AllS_copy3));
    return a2;
}
