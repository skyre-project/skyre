// name: ComputeLaneWiseMin  // src: GUESS (confidence: medium) (the counterpart of sub_140c50440, which has the largest numbers)
// The smallest x, y, z and w of an array of vectors.
#include <intrin.h>
#include "types/_hk.h"

extern "C" __m128* sub_140c50400(__m128* result, const clib::hkArrayOf<__m128>* vectors) {
    *result = vectors->items[0];
    for (int i = 1; i < vectors->size; ++i) *result = _mm_min_ps(*result, vectors->items[i]);
    return result;
}
