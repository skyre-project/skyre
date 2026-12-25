// name: hkpConstraint_RemoveSidewaysPart_140b70910  // src: GUESS (confidence: low) (subtracts from the result what is left of one vector after its part along an axis is taken away)
// Takes the part of `self->unk30` that stands at a right angle to the axis `other->unk10` away from `*result`.
// Note that retail scales unk30 itself, not the axis, by the dot product.
#include <intrin.h>

namespace {
struct Constraint {
    char unk00[0x30];
    __m128 unk30;  // 30
};
struct Frame {
    char unk00[0x10];
    __m128 unk10;  // 10
};
}

static __forceinline __m128 Dot3(__m128 a, __m128 b) {
    __m128 products = _mm_mul_ps(a, b);
    __m128 xy = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(1, 1, 1, 1)), products);
    __m128 sum = _mm_add_ss(_mm_shuffle_ps(products, products, _MM_SHUFFLE(2, 2, 2, 2)), xy);
    return _mm_shuffle_ps(sum, sum, 0);
}

extern "C" __m128* sub_140b70910(const Constraint* self, const Frame* other, void*, void*, int, int, __m128* result) {
    __m128 vector = self->unk30;
    __m128 along = _mm_mul_ps(Dot3(other->unk10, vector), vector);
    *result = _mm_sub_ps(*result, _mm_sub_ps(vector, along));
    return result;
}
