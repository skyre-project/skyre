// name: SetIdentityMatrixPadded  // src: GUESS (confidence: medium) (fills each column with zero vectors and a masked 1.0 on the diagonal, i.e. writes an identity matrix)
// Sets a SIMD-padded matrix to the identity matrix.
#include <stddef.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" __m128 DAT_141829440;
extern "C" __m128 DAT_1419bb0c0[];

namespace {
struct Matrix {
    __m128* data;
    uint64_t pad08;
    int rows;
    int cols;
};
}

extern "C" void sub_140bf6990(Matrix* m /* src: GUESS (high) */) {
    int col = 0;  // src: GUESS (medium) column counter, advances once per column
    int cols = m->cols;
    int row_vecs = (m->rows + 3) >> 2;  // src: GUESS (medium) rows packed four per __m128
    __m128 one = kVec4_1;  // src: GUESS (medium) constant 1.0 vector
    __m128* dst = m->data;  // src: GUESS (medium) write cursor over the padded storage
    if (cols > 0) {
        ptrdiff_t lane_idx = 0;  // src: GUESS (low) cycles through the four-entry table
        do {
            int target_vec = col >> 2;  // src: GUESS (medium) vector holding the diagonal
            for (int i = 0; i < row_vecs; ++i, ++dst) {
                __m128 val;  // src: GUESS (medium) value written to this vector
                if (i == target_vec) {
                    val = _mm_sub_ps(one, _mm_and_ps(Table_SetIdentityMatrixPadded[lane_idx & 3], one));
                } else {
                    val = _mm_setzero_ps();
                }
                *dst = val;
            }
            ++col;
            ++lane_idx;
        } while (col < cols);
    }
}
