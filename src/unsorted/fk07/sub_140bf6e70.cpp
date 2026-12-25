// name: AddVec4ArrayInPlace  // src: GUESS (confidence: medium) (loops over a1 elements, adds a2 __m128 values into a1 in place)
// sub_140bf6e70: adds elements of a __m128 array in a2 into a1 in-place
#include <intrin.h>
#include <stdint.h>

namespace {
struct VecArray {
    __m128* data;
    int32_t size;
};
}  // namespace

extern "C" void sub_140bf6e70(VecArray* a1, const VecArray* a2) {
    __m128* dst = a1->data;
    __m128* end = dst + a1->size;
    const __m128* src = a2->data;
    for (; dst != end; ++dst, ++src) {
        *dst = _mm_add_ps(*src, *dst);
    }
}
