// name: hkVectorN::setZero  // src: HAVOK_SDK (declared in hkVectorN.h; hkVectorN::setSizeAndZero calls it)
// Sets all numbers to zero.
#include "havok_vector_n.h"

extern "C" void sub_140c46540(havok::VectorN* self) {
    __m128* const end = self->elements + self->NumVectors();
    for (__m128* row = self->elements; row != end; ++row) *row = _mm_setzero_ps();
}
