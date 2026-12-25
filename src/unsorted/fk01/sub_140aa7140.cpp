// name: hkMatrix3_TransformVector  // src: GUESS (confidence: medium) (broadcasts each vector lane, multiplies by three matrix columns, sums to a 3-vector; Havok math help)
// Multiplies a vector with a 3x3 matrix.
#include "havok_simd.h"

extern "C" void sub_140aa7140(__m128* result, const __m128* columns, const __m128* vector) {
    *result = hksimd::Rotate(columns, *vector);
}
