// name: hkMatrixNm::multiply  // src: HAVOK_SDK (declared in hkMatrixNm.h; matrix times vector)
// sub_140bf7250: SIMD matrix-vector multiply into packed float vector
#include <intrin.h>
#include <stdint.h>

extern "C" void hkVectorN_setSizeAndZeroLast(char* self, int size);  // 140c46d10

namespace {
struct Mat {
    __m128* data;
    uint64_t pad08;
    int rows;
    int cols;
};

struct Vec {
    __m128* data;
    int size;
};
}

extern "C" void sub_140bf7250(const Mat* a1, const Vec* a2, Vec* a3) {
    if (a1->rows != a3->size) {
        hkVectorN_setSizeAndZeroLast((char*)a3, a1->rows);
    }
    int rem = a1->cols & 3;
    __m128* dst = a3->data;
    int rowVecs = (a1->rows + 3) >> 2;
    int colVecs = a1->cols >> 2;
    if (rowVecs > 0) {
        intptr_t stride = rowVecs;
        for (int r = 0; r < rowVecs; ++r) {
            __m128 sum = _mm_setzero_ps();
            const __m128* v = a2->data;
            const __m128* m = a1->data + r;
            for (int c = 0; c < colVecs; ++c) {
                __m128 vc = *v++;
                __m128 p0 = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0x00), *m);
                m += stride;
                __m128 p1 = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0x55), *m);
                m += stride;
                __m128 p2 = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0xAA), *m);
                m += stride;
                __m128 p3 = _mm_mul_ps(_mm_shuffle_ps(vc, vc, 0xFF), *m);
                m += stride;
                sum = _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_add_ps(sum, p0), p1), p2), p3);
            }
            switch (rem) {
            case 3:
                sum = _mm_add_ps(sum, _mm_mul_ps(_mm_shuffle_ps(*v, *v, 0xAA), m[2 * stride]));
            case 2:
                sum = _mm_add_ps(sum, _mm_mul_ps(_mm_shuffle_ps(*v, *v, 0x55), m[stride]));
            case 1:
                sum = _mm_add_ps(sum, _mm_mul_ps(_mm_shuffle_ps(*v, *v, 0x00), *m));
                break;
            }
            *dst++ = sum;
        }
    }
}
