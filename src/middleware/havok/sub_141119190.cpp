// name: hkGeomConvexHullBuilder::removeDuplicateVertices  // src: GUESS (confidence: medium) (drops vertices nearer than a threshold to the one before, in a sorted array)
// sub_141119190: deduplicate sorted vertex array within squared distance threshold
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"

namespace {
struct ArrData {
    __m128* data;
    int size;
    int capAndFlags;
};

extern "C" void** DAT_1420bce08;
extern "C" float DAT_141b5bdd0;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

}  // namespace
extern "C" void sub_141119190(float weldTolerance /* src: GUESS (medium) */, ArrData* vertArr /* src: GUESS (medium) */, int* outCount /* src: GUESS (medium) */) {
    int rem = vertArr->size - 1;
    __m128* readPtr = vertArr->data;
    __m128* writePtr = readPtr;
    volatile float distTmp;

    if (rem >= 0) {
        float eps = kFloat_0p01_copy3;
        __m128* prevPtr = readPtr - 1;
        do {
            __m128* base = vertArr->data;
            __m128* scan = prevPtr;
            if ((uintptr_t)prevPtr >= (uintptr_t)base) {
                while ((*(const float*)readPtr - eps) <= *(const float*)scan) {
                    __m128 diff = _mm_sub_ps(*scan, *readPtr);
                    __m128 sq = _mm_mul_ps(diff, diff);
                    __m128 y = _mm_shuffle_ps(sq, sq, 0x55);
                    y = _mm_add_ss(y, sq);
                    sq = _mm_shuffle_ps(sq, sq, 0xAA);
                    sq = _mm_add_ss(sq, y);
                    distTmp = _mm_cvtss_f32(sq);
                    if (distTmp < weldTolerance) {
                        int k = rem - 1;
                        if (k >= 0) {
                            __m128 refPt = *scan;
                            do {
                                __m128 d2 = _mm_sub_ps(refPt, readPtr[1]);
                                d2 = _mm_mul_ps(d2, d2);
                                __m128 y2 = _mm_shuffle_ps(d2, d2, 0x55);
                                y2 = _mm_add_ss(y2, d2);
                                d2 = _mm_shuffle_ps(d2, d2, 0xAA);
                                d2 = _mm_add_ss(d2, y2);
                                distTmp = _mm_cvtss_f32(d2);
                                if (distTmp >= weldTolerance)
                                    break;
                                ++readPtr;
                                --rem;
                                --k;
                            } while (k >= 0);
                        }
                        goto next_iter;
                    }
                    --scan;
                    if ((uintptr_t)scan < (uintptr_t)base)
                        break;
                }
            }
            {
                __m128 v = *readPtr;
                __m128* dst = writePtr;
                ++writePtr;
                ++prevPtr;
                *dst = v;
            }
        next_iter:
            ++readPtr;
            --rem;
        } while (rem >= 0);
    }

    int newCount = ((intptr_t)writePtr - (intptr_t)vertArr->data) >> 4;
    *outCount = newCount;
    int cap = vertArr->capAndFlags & 0x3FFFFFFF;
    if (cap < newCount) {
        int dbl = cap * 2;
        int req = newCount;
        if (newCount < dbl)
            req = dbl;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, vertArr, req, 0x10);
    }
    vertArr->size = newCount;
}
