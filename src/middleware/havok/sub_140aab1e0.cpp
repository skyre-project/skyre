// name: hkMatrix3::mul  // src: FO4_PDB (order: hkMatrix3f::mul; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 32, here 32)
// verified against the retail asm 11-10; reached in the pure build (skipped trap stub before)
// sub_140aab1e0: multiplies three 128-bit float rows at matrix by *factor in-place
#include <intrin.h>

extern "C" void sub_140aab1e0(__m128* matrix /* src: GUESS (low) */, const __m128* factor /* src: GUESS (medium) */) {
    matrix[0] = _mm_mul_ps(*factor, matrix[0]);
    matrix[1] = _mm_mul_ps(matrix[1], *factor);
    matrix[2] = _mm_mul_ps(*factor, matrix[2]);
}
