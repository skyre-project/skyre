// name: gf2_matrix_square  // src: GUESS (confidence: high) (32-row loop computes square[n] by multiplying mat with mat[n]; matches zlib's crc32_combine helper)
// sub_140a9b1a0: gf2_matrix_square (zlib crc32_combine helper)
#include <stdint.h>

namespace {
__forceinline unsigned int gf2_matrix_times(const unsigned int* mat /* src: GUESS (medium) */, unsigned int vec /* src: GUESS (medium) */) {
    unsigned int sum = 0;  // src: GUESS (medium)
    while (vec) {
        if (vec & 1)
            sum ^= *mat;
        vec >>= 1;
        mat++;
    }
    return sum;
}
}  // namespace

extern "C" void sub_140a9b1a0(unsigned int* square /* src: GUESS (high) */, const unsigned int* mat /* src: GUESS (high) */) {
    for (int n = 0; n < 32; n++)  // src: GUESS (high) row index of the 32x32 matrix
        square[n] = gf2_matrix_times(mat, mat[n]);
}
