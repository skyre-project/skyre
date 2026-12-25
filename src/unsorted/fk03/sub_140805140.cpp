// name: UpdateCachedWorldPosition  // src: GUESS (confidence: low) (compares +0x90 vector to a constant with epsilon, then stores +0x00 plus +0x90 into +0x10 and return)
// Updates the hkVector4 at +0x10 by adding +0x00 and +0x90 when +0x90 differs from DAT_1419ba670.
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1417f3db0;
extern "C" __m128 DAT_1417f4250;

extern "C" void* sub_140805140(char* self) {
    __m128 v = _mm_loadu_ps((const float*)(self + 0x90));
    float* dst = (float*)(self + 0x10);
    __m128 diff = _mm_sub_ps(v, kVec4_Zero_copy2);
    __m128 absDiff = _mm_and_ps(diff, kMask_AllA_copy2);
    __m128 cmp = _mm_cmple_ps(absDiff, kVec4_0p001);
    if (((unsigned char)_mm_movemask_ps(cmp) & 7) != 7) {
        _mm_storeu_ps(dst, _mm_add_ps(v, _mm_loadu_ps((const float*)self)));
    }
    return dst;
}
