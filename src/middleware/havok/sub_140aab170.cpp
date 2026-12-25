// name: hkMatrix3::sub  // src: FO4_PDB (order: hkMatrix3f::sub; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 34, here 34)
// sub_140aab170 -- (hkMatrix3* self, const hkMatrix3* m): three subps column updates. Leaf.
#include <intrin.h>

extern "C" void sub_140aab170(__m128* self, const __m128* m) {
    self[0] = _mm_sub_ps(self[0], m[0]);
    self[1] = _mm_sub_ps(self[1], m[1]);
    self[2] = _mm_sub_ps(self[2], m[2]);
}
