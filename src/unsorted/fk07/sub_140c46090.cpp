// name: SubtractPackedFloats  // src: GUESS (confidence: medium) (loops over 4-float __m128 chunks, computing dst[i] -= src[i] via _mm_sub_ps)
// sub_140c46090: subtract packed float vectors in 128-bit chunks
#include <intrin.h>
#include <stdint.h>

namespace {
struct SimdSpan {
    __m128* data;
    int32_t count;
};
}

extern "C" void sub_140c46090(SimdSpan* a1, const SimdSpan* a2) {
    __m128* dst = a1->data;
    const __m128* src = a2->data;
    __m128* end = dst + (static_cast<intptr_t>(a1->count + 3) >> 2);
    for (; dst < end; ++dst) {
        __m128 v = _mm_sub_ps(*dst, *src);
        ++src;
        *dst = v;
    }
}
