// name: hkMatrix4f::setInverse  // src: GUESS (confidence: high) (inverse of a 4x4 matrix by cofactors; 1 if the determinant is too small)
// The inverse of a matrix: every number is a cofactor, divided by the determinant. The result is 1 and `result' stays as it is if the
// determinant is smaller than epsilon.
#include "havok_simd.h"

namespace {
// Differences of products of two columns; each number is the determinant of a 2x2 part.
struct Minors {
    __m128 first;                       // 00
    __m128 second;                      // 10
    __m128 third;                       // 20
};
}  // namespace

// The numbers of a column, starting one, two or three places later.
static __forceinline __m128 Turn1(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 3, 2, 1)); }
static __forceinline __m128 Turn2(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 0, 3, 2)); }
static __forceinline __m128 Turn3(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 1, 0, 3)); }

static __forceinline Minors MinorsOf(__m128 left, __m128 right) {
    const __m128 product1 = _mm_mul_ps(Turn1(left), right);
    const __m128 product2 = _mm_mul_ps(Turn1(left), Turn2(right));
    const __m128 product3 = _mm_mul_ps(Turn1(left), Turn3(right));
    Minors minors;
    minors.first = _mm_sub_ps(Turn1(product2), Turn2(product1));
    minors.second = _mm_sub_ps(Turn2(product3), product3);
    minors.third = _mm_sub_ps(product2, Turn1(product1));
    return minors;
}

static __forceinline __m128 Cofactors(const Minors& minors, __m128 column, __m128 signs) {
    const __m128 sum = _mm_add_ps(_mm_add_ps(_mm_mul_ps(Turn1(column), minors.first), _mm_mul_ps(Turn2(column), minors.second)),
                                  _mm_mul_ps(Turn3(column), minors.third));
    return _mm_xor_ps(sum, signs);
}

static __forceinline __m128 SumOfAll(__m128 v) {
    const __m128 pairs = _mm_add_ps(Turn2(v), v);
    return hksimd::Splat<0>(_mm_add_ps(_mm_shuffle_ps(pairs, pairs, _MM_SHUFFLE(2, 3, 0, 1)), pairs));
}

extern "C" int sub_140ab6d40(__m128 result[4], const __m128 matrix[4], float epsilon) {
    constexpr int kFailure = 1;
    constexpr int kSuccess = 0;
    const __m128 evenSigns = _mm_set_ps(-0.0f, 0.0f, -0.0f, 0.0f);
    const __m128 oddSigns = _mm_set_ps(0.0f, -0.0f, 0.0f, -0.0f);

    const Minors last = MinorsOf(matrix[2], matrix[3]);
    const __m128 cofactors0 = Cofactors(last, matrix[1], evenSigns);
    const __m128 determinant = SumOfAll(_mm_mul_ps(matrix[0], cofactors0));
    if (!(hksimd::X(hksimd::Abs(determinant)) >= epsilon))
        return kFailure;

    const Minors first = MinorsOf(matrix[0], matrix[1]);
    const __m128 factor = hksimd::FastReciprocal(determinant);
    __m128 row0 = _mm_mul_ps(cofactors0, factor);
    __m128 row1 = _mm_mul_ps(Cofactors(last, matrix[0], oddSigns), factor);
    __m128 row2 = _mm_mul_ps(Cofactors(first, matrix[3], evenSigns), factor);
    __m128 row3 = _mm_mul_ps(Cofactors(first, matrix[2], oddSigns), factor);
    _MM_TRANSPOSE4_PS(row0, row1, row2, row3);
    result[0] = row0;
    result[1] = row1;
    result[2] = row2;
    result[3] = row3;
    return kSuccess;
}
