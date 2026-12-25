// name: hkVectorN::setAdd  // src: GUESS (confidence: high) (the library declares it; a + b for every element)
// self = a + b
#include "havok_vector_n.h"

extern "C" void sub_140c45fc0(havok::VectorN* self, const havok::VectorN* a, const havok::VectorN* b) {
    havok::SetSize(*self, a->size);
    __m128* to = self->elements;
    const __m128* left = a->elements;
    const __m128* right = b->elements;
    for (const __m128* end = to + self->NumVectors(); to < end; ++to) *to = _mm_add_ps(*right++, *left++);
}
