// name: NiQuaternion_Conjugate  // src: GUESS (confidence: medium) (XORs a 128-bit vector with a sign-mask constant, so it negates components conjugate; the caller Quat)
// sub_140ef8b10: XORs a 128-bit float vector with constant DAT_141b5c730 into out-param dest.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" const __m128 DAT_141b5c730;

extern "C" float* sub_140ef8b10(const float* source /* src: GUESS (medium) */, float* dest /* src: GUESS (medium) */) {
    _mm_storeu_ps(dest, _mm_xor_ps(_mm_loadu_ps(source), kMask_AllS_copy3));
    return dest;
}
