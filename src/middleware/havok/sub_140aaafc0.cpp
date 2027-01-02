// name: hkMatrix3f::setMul  // src: FO4_PDB (matching code, hkMatrix3f::setMul, hash_exact 1.000)
// sub_140aaafc0: hkMatrix3f::setMul(vector, matrix): multiplies each of the three columns of the matrix
// component-wise by the scale vector and stores the result in product.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <cstddef>
#include <xmmintrin.h>

namespace {
// Struct_140aaafc0_matrix3: a Havok 3x3 matrix stored as three 16-byte columns; src: SHAPE (three aligned __m128 loads/stores at 0x00/0x10/0x20)
struct Struct_140aaafc0_matrix3 {
    __m128 col0;                        // 00  // src: GUESS (confidence: high) (hkMatrix3f column 0)
    __m128 col1;                        // 10  // src: GUESS (confidence: high) (hkMatrix3f column 1)
    __m128 col2;                        // 20  // src: GUESS (confidence: high) (hkMatrix3f column 2)
};
static_assert(sizeof(Struct_140aaafc0_matrix3) == 0x30, "Struct_140aaafc0_matrix3 layout");
static_assert(offsetof(Struct_140aaafc0_matrix3, col1) == 0x10, "col1 offset");
static_assert(offsetof(Struct_140aaafc0_matrix3, col2) == 0x20, "col2 offset");
}

extern "C" void sub_140aaafc0(Struct_140aaafc0_matrix3* product /* src: FO4_PDB */,
                              const __m128* scale /* src: GUESS (high) */,
                              const Struct_140aaafc0_matrix3* matrix /* src: GUESS (high) */) {
    // Each column is stored before the next is read: product may alias scale or matrix.
    product->col0 = _mm_mul_ps(*scale, matrix->col0);
    product->col1 = _mm_mul_ps(matrix->col1, *scale);
    product->col2 = _mm_mul_ps(matrix->col2, *scale);
}
