// name: hkMatrix6f::sub  // src: GUESS (confidence: high) (subtracts another 6x6 matrix (four 3x3 blocks of three columns) element by element)
// sub_140cb98a0: self -= m for a 6x6 matrix: twelve columns of four floats.
#include <xmmintrin.h>

extern "C" void sub_140cb98a0(__m128* self /* src: GUESS (high) */, const __m128* m /* src: GUESS (high) */) {
    for (int i = 0; i < 12; ++i)
        self[i] = _mm_sub_ps(self[i], m[i]);
}
