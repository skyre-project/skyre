// name: hkTransform::isApproximatelyEqual  // src: HAVOK_SDK (declared in hkTransform.h; compares the matrix and then the translation within epsilon)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa42b0: if *sub_140aaaa50(a1,&tmp) then *a2 = all-lanes(|a1[3]-a3[3]| & 0x7fffffff-mask <= splat(a4)) on xyz; else *a2 = false; returns a2
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" void* hkMatrix3_isApproximatelyEqual(void* a, void* b, __m128*, float);  // 140aaaa50
extern "C" char DAT_1417f3db0[];

extern "C" bool* sub_140aa42b0(__m128* self, bool* out /* src: GUESS (medium) */, __m128* other /* src: GUESS (low) */, float epsilon) {
    char rotationEqual;
    __m128 bc = _mm_set_ss(epsilon);
    if (*(char*)hkMatrix3_isApproximatelyEqual(self, &rotationEqual, other, epsilon)) {
        __m128 d = _mm_sub_ps(self[3], other[3]);
        d = _mm_and_ps(d, *(__m128*)kMask_AllA_copy2);
        int m = _mm_movemask_ps(_mm_cmple_ps(d, _mm_shuffle_ps(bc, bc, 0))) & 7;
        if (m == 7) {
            *out = true;
        } else {
            *out = false;
        }
    } else {
        *out = false;
    }
    return out;
}
