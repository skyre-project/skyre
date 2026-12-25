// name: hkMatrix3::add  // src: FO4_PDB (order: hkMatrix3f::add; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 34, here 34)
// sub_140aab140: self += m, the three columns of four floats each.
#include <xmmintrin.h>

extern "C" void sub_140aab140(__m128* self /* src: GUESS (high) */, const __m128* m /* src: GUESS (high) */) {
    for (int i = 0; i < 3; ++i)
        self[i] = _mm_add_ps(m[i], self[i]);
}
