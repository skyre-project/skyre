// name: hkVectorN::isOk  // src: GUESS (confidence: high) (the library declares it; every row is ok and the unused lanes of the last one are 0)
// All numbers are numbers, and the lanes behind the last one are 0.
#include "havok_vector_n.h"
#include "global_names.h"  // global names

extern "C" bool* hkVector4_isOk4(const __m128* self, bool* result);  // 140aa7510: hkVector4::isOk4
extern "C" const __m128 DAT_14325b810[16];  // masks for every choice of lanes
extern "C" const int DAT_141a12c48[4];  // the mask for the first n lanes

extern "C" bool* sub_140c465c0(const havok::VectorN* self, bool* result) {
    const int numVectors = self->NumVectors();
    for (int i = 0; i < numVectors; ++i) {
        bool isVectorOk;
        if (!*hkVector4_isOk4(&self->elements[i], &isVectorOk)) {
            *result = false;
            return result;
        }
    }
    const int numUsedLanes = self->size & 3;
    if (numUsedLanes == 0) {
        *result = true;
        return result;
    }
    constexpr int kAllLanes = 0xF;
    const __m128 last = self->elements[numVectors - 1];
    const __m128 cleared = _mm_and_ps(last, hkVector4Comparison_s_maskFromBits[kLastRowMaskByUsedLanes[numUsedLanes]]);
    const __m128 isClose = _mm_cmple_ps(hksimd::Abs(_mm_sub_ps(cleared, last)), _mm_set1_ps(0.001f));
    *result = _mm_movemask_ps(isClose) == kAllLanes;
    return result;
}
