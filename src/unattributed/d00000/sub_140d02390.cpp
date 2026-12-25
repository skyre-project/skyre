// name: Matrix4x4_TransposeInPlace  // src: GUESS (confidence: high) (builds an identity 4x4 on the stack, fills it with the transpose of *m, copies it back; called from Scaleform render code at 0x1411884f0)
// Returns in eax the raw bits of the last element read (m[3][3]); the caller at 0x1411884f0 passes that value on.
#include <xmmintrin.h>

extern "C" unsigned long long sub_140d02390(unsigned int* m /* src: GUESS (high) */) {
    // 4x4 float matrix as raw bits, starts as identity (1.0f = 0x3f800000)
    __declspec(align(16)) unsigned int transposed[16];  // src: GUESS (medium)
    transposed[0] = 0x3f800000u;
    transposed[1] = 0;
    transposed[2] = 0;
    transposed[3] = 0;
    transposed[4] = 0;
    transposed[6] = 0;
    transposed[7] = 0;
    transposed[8] = 0;
    transposed[9] = 0;
    transposed[11] = 0;
    transposed[12] = 0;
    transposed[13] = 0;
    transposed[14] = 0;
    transposed[5] = 0x3f800000u;
    transposed[10] = 0x3f800000u;
    transposed[15] = 0x3f800000u;
    unsigned int last = 0;  // src: GUESS (high) (value returned to caller)
    // scatter source rows into columns of the transposed matrix
    for (long long row = 0; row < 4; ++row) {  // src: GUESS (medium)
        transposed[row] = m[row * 4];
        transposed[row + 4] = m[row * 4 + 1];
        transposed[row + 8] = m[row * 4 + 2];
        last = m[row * 4 + 3];
        transposed[row + 12] = last;
    }
    // copy the result back over the input matrix
    _mm_storeu_ps((float*)m, _mm_load_ps((float*)transposed));
    _mm_storeu_ps((float*)m + 4, _mm_load_ps((float*)transposed + 4));
    _mm_storeu_ps((float*)m + 8, _mm_load_ps((float*)transposed + 8));
    _mm_storeu_ps((float*)m + 12, _mm_load_ps((float*)transposed + 12));
    return last;
}
