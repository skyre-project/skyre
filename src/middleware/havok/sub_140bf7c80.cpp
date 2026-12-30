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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140bf7c80(Mat* product /* src: GUESS (medium) */, const Mat* leftMat /* src: GUESS (medium) */, const Mat* rightMat /* src: GUESS (medium) */) {
    sub_140bf6b10((char*)product, (char*)(uintptr_t)(unsigned int)leftMat->rows, (char*)(uintptr_t)(unsigned int)rightMat->cols);
    int col = 0;
    int kRows = rightMat->rows;
    const __m128* bCol = rightMat->data;
    __m128* dst = product->data;
    int bColVecs = (kRows + 3) >> 2;
    int kVecs = kRows >> 2;
    int rem = kRows & 3;
    int aRowVecs = (leftMat->rows + 3) >> 2;
    if (rightMat->cols > 0) {
        intptr_t aStride = aRowVecs;
        do {
            if (aRowVecs > 0) {
                for (int r = 0; r < aRowVecs; ++r) {
                    const __m128* v = bCol;
                    const __m128* m = leftMat->data + r;
                    __m128 sum = _mm_setzero_ps();
                    for (int k = 0; k < kVecs; ++k) {
                        __m128 vc = *v++;
                        __m128 partA = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0x00), *m);
                        m += aStride;
                        __m128 partB = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0x55), *m);
                        m += aStride;
                        __m128 partC = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0xAA), *m);
                        m += aStride;
                        __m128 partD = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0xFF), *m);
                        m += aStride;
                        sum = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_add_ps(sum, partA), partB), partC), partD);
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
        } while (col < rightMat->cols);
    }
}
