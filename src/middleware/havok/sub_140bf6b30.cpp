// name: hkMatrixNm::isOk  // src: GUESS (confidence: medium) (checks every number and that the lanes behind the last row are 0)
// Are all numbers of the matrix valid, and the unused lanes behind the last row 0?
#include "havok_vector_n.h"
#include "global_names.h"  // global names

extern "C" const __m128 DAT_14325b810[16];  // a mask for every set of lanes
extern "C" const int DAT_141a09ee0[4];  // the set of the first n lanes; 0: all
extern "C" bool* hkVector4_isOk4(const __m128* vector, bool* result);  // 140aa7510: hkVector4::isOk

extern "C" bool* sub_140bf6b30(const havok::MatrixNm* self, bool* result) {
    const __m128* const end = self->elements.items + self->elements.size;
    for (const __m128* vector = self->elements.items; vector != end; ++vector) {
        bool isOk;
        if (!*hkVector4_isOk4(vector, &isOk)) {
            *result = false;
            return result;
        }
    }

    if (self->numRows & 3) {
        const int vectorsPerColumn = self->VectorsPerColumn();
        const __m128 usedLanes = hkVector4Comparison_s_maskFromBits[DAT_141a09ee0[self->numRows & 3]];
        for (const __m128* last = self->elements.items + vectorsPerColumn - 1; last < end; last += vectorsPerColumn) {
            const __m128 cleared = _mm_or_ps(_mm_and_ps(*last, usedLanes), _mm_andnot_ps(usedLanes, _mm_setzero_ps()));
            const __m128 difference = hksimd::Abs(_mm_sub_ps(cleared, *last));
            if (_mm_movemask_ps(_mm_cmple_ps(difference, _mm_set1_ps(0.001f))) != 0xF) {
                *result = false;
                return result;
            }
        }
    }
    *result = true;
    return result;
}
