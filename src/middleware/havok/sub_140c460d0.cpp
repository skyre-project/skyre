// name: hkVectorN::setMul  // src: GUESS (confidence: high) (the library declares it; every element times a number)
// self = factor * v
#include "havok_vector_n.h"

extern "C" void sub_140c460d0(havok::VectorN* self, const __m128* factor, const havok::VectorN* v) {
    havok::SetSize(*self, v->size);
    __m128* to = self->elements;
    const __m128* from = v->elements;
    const __m128 factors = hksimd::Splat<0>(*factor);
    for (const __m128* end = to + self->NumVectors(); to < end; ++to) *to = _mm_mul_ps(*from++, factors);
}
