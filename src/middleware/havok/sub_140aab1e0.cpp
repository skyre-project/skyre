// name: hkMatrix3::mul  // src: FO4_PDB (order: hkMatrix3f::mul; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 32, here 32)
// verified against the retail asm 11-10; reached in the pure build (skipped trap stub before)
// sub_140aab1e0: multiplies three 128-bit float rows at a1 by *a2 in-place
#include <intrin.h>

extern "C" void sub_140aab1e0(__m128* a1, const __m128* a2) {
    a1[0] = _mm_mul_ps(*a2, a1[0]);
    a1[1] = _mm_mul_ps(a1[1], *a2);
    a1[2] = _mm_mul_ps(*a2, a1[2]);
}
