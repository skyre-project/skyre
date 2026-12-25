// name: hkMatrix6::multiplyVector  // src: GUESS (confidence: medium) (a 6x6 matrix of four 3x3 blocks times a vector of two halves, as Havok's spatial vectors)
// sub_140cb9b40: result = matrix * vector, where the matrix is four 3x3 blocks (row by row) and the vector two 3-vectors.
#include <xmmintrin.h>

namespace {
// src: SHAPE (two halves of a spatial vector)
struct Struct_140cb9b40_vector8 {
    __m128 half[2];
};
// src: SHAPE (the four blocks, each three columns)
struct Struct_140cb9b40_matrix6 {
    __m128 block[2][2][3];
};
static_assert(sizeof(Struct_140cb9b40_matrix6) == 0xC0, "Struct_140cb9b40_matrix6 layout");

template <int kLane>
__forceinline __m128 Splat(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(kLane, kLane, kLane, kLane)); }

// a 3x3 block, given by its columns, times v
__forceinline __m128 Times(const __m128* columns, __m128 v) {
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(Splat<1>(v), columns[1]), _mm_mul_ps(Splat<0>(v), columns[0])), _mm_mul_ps(Splat<2>(v), columns[2]));
}
}

extern "C" void sub_140cb9b40(Struct_140cb9b40_vector8* result /* src: GUESS (high) */, const Struct_140cb9b40_matrix6* matrix /* src: GUESS (high) */,
                              const Struct_140cb9b40_vector8* vector /* src: GUESS (high) */) {
    for (int row = 0; row < 2; ++row)
        result->half[row] = _mm_add_ps(Times(matrix->block[row][1], vector->half[1]), Times(matrix->block[row][0], vector->half[0]));
}
