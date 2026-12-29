// name: hkVectorN::_setSizeAndZeroLast  // src: GUESS (confidence: high) (the library declares it; resizes and clears the unused lanes of the last row)
// Changes the size and clears the lanes of the last row that are not used, so that sums over whole rows are right.
#include "havok_vector_n.h"
#include "global_names.h"  // global names

extern "C" const __m128 DAT_14325b810[16];  // masks for every choice of lanes
extern "C" const int DAT_141a12c48[4];  // the mask for the first n lanes

extern "C" void sub_140c46d10(havok::VectorN* self, int size) {
    hkVectorN_setSize(self, size);
    const int numUsedLanes = size & 3;
    if (numUsedLanes == 0) return;
    __m128& last = self->elements[self->NumVectors() - 1];
    last = _mm_and_ps(last, hkVector4Comparison_s_maskFromBits[kLastRowMaskByUsedLanes[numUsedLanes]]);
}
