// name: hkMatrix6f::setMul  // src: GUESS (confidence: high) (product of two 6x6 matrices made of 2x2 blocks of 3x3 matrices; Havok's name for it)
// sub_140cb9960: out = a * b for 6x6 matrices of four 3x3 blocks (block (row, column) at 0x60 * row + 0x30 * column,
// each three columns of four floats): out(i, j) = a(i, 1) * b(1, j) + a(i, 0) * b(0, j).
#include <xmmintrin.h>
#include "havok_simd.h"

namespace {
struct Struct_140cb9960_matrix6 {  // hkMatrix6f
    clib::hkMatrix3f blocks[2][2];  // [row][column]
};
static_assert(sizeof(Struct_140cb9960_matrix6) == 0xC0, "Struct_140cb9960_matrix6 layout");

typedef Struct_140cb9960_matrix6 Matrix6;

// m * v; the first block product's first column sums x before y, as retail does.
__forceinline __m128 RotateXFirst(const clib::hkMatrix3f& m, __m128 v) {
    const __m128* columns = (const __m128*)&m;
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(hksimd::Splat<0>(v), columns[0]), _mm_mul_ps(hksimd::Splat<1>(v), columns[1])),
                      _mm_mul_ps(hksimd::Splat<2>(v), columns[2]));
}
}  // namespace

extern "C" void sub_140cb9960(Matrix6* out /* src: GUESS (high) */, const Matrix6* a /* src: GUESS (high) */, const Matrix6* b /* src: GUESS (high) */) {
    using namespace hksimd;
    for (int i = 0; i < 2; ++i) {
        for (int j = 0; j < 2; ++j) {
            const clib::hkMatrix3f& b0 = b->blocks[0][j];
            const clib::hkMatrix3f& b1 = b->blocks[1][j];
            const __m128 first0 = RotateXFirst(a->blocks[i][0], Vec(b0.col0));
            const __m128 first1 = Rotate(a->blocks[i][0], Vec(b0.col1));
            const __m128 first2 = Rotate(a->blocks[i][0], Vec(b0.col2));
            clib::hkMatrix3f& result = out->blocks[i][j];
            Vec(result.col0) = _mm_add_ps(Rotate(a->blocks[i][1], Vec(b1.col0)), first0);
            Vec(result.col1) = _mm_add_ps(Rotate(a->blocks[i][1], Vec(b1.col1)), first1);
            Vec(result.col2) = _mm_add_ps(Rotate(a->blocks[i][1], Vec(b1.col2)), first2);
        }
    }
}
