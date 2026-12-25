// name: hkMatrixNm::setMul  // src: HAVOK_SDK (declared in hkMatrixNm.h; product of two matrices)
// sub_140bf7c80: SIMD matrix-matrix multiplication
#include <intrin.h>
#include <stdint.h>

extern "C" void sub_140bf6b10(char* a, char* b, char* c);

namespace {
struct Mat {
    __m128* data;
    uint64_t pad08;
    int rows;
    int cols;
};
}

extern "C" void sub_140bf7c80(Mat* a1, const Mat* a2, const Mat* a3) {
    sub_140bf6b10((char*)a1, (char*)(uintptr_t)(unsigned int)a2->rows, (char*)(uintptr_t)(unsigned int)a3->cols);
    int col = 0;
    int kRows = a3->rows;
    const __m128* bCol = a3->data;
    __m128* dst = a1->data;
    int bColVecs = (kRows + 3) >> 2;
    int kVecs = kRows >> 2;
    int rem = kRows & 3;
    int aRowVecs = (a2->rows + 3) >> 2;
    if (a3->cols > 0) {
        intptr_t aStride = aRowVecs;
        do {
            if (aRowVecs > 0) {
                for (int r = 0; r < aRowVecs; ++r) {
                    const __m128* v = bCol;
                    const __m128* m = a2->data + r;
                    __m128 sum = _mm_setzero_ps();
                    for (int k = 0; k < kVecs; ++k) {
                        __m128 vc = *v++;
                        __m128 p0 = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0x00), *m);
                        m += aStride;
                        __m128 p1 = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0x55), *m);
                        m += aStride;
                        __m128 p2 = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0xAA), *m);
                        m += aStride;
                        __m128 p3 = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0xFF), *m);
                        m += aStride;
                        sum = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_add_ps(sum, p0), p1), p2), p3);
                    }
                    if (rem != 0) {
                        __m128 vc = *v;
                        switch (rem) {
                        case 3:
                            sum = _mm_add_ps(sum, _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0xAA), m[2 * aStride]));
                        case 2:
                            sum = _mm_add_ps(sum, _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0x55), m[aStride]));
                        case 1:
                            sum = _mm_add_ps(sum, _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0x00), *m));
                            break;
                        }
                    }
                    *dst++ = sum;
                }
            }
            bCol += bColVecs;
            ++col;
        } while (col < a3->cols);
    }
}
