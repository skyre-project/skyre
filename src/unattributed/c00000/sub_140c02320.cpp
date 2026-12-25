// name: BSSIMD_FillMaskedBlock  // src: GUESS (confidence: low) (writes five 16-byte slots: src masked twice, fill copied twice, then zero; no callers named)
// sub_140c02320: fills a 5 x 16-byte block from two vectors (first masked with DAT_1418ea7a0, second copied)
#include <intrin.h>
#include "global_names.h"  // global names

extern "C" char DAT_1418ea7a0[];

extern "C" void sub_140c02320(__m128* block /* src: GUESS (medium) */, const __m128* src /* src: GUESS (low) */, const __m128* fill /* src: GUESS (low) */) {
    block[0] = _mm_and_ps(*src, *(const __m128*)kMask_FFF0);
    block[1] = _mm_and_ps(*src, *(const __m128*)kMask_FFF0);
    block[2] = *fill;
    block[3] = *fill;
    block[4] = _mm_setzero_ps();
}
