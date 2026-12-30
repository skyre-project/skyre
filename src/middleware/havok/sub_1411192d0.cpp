// name: hkGeomConvexHullBuilder::compactVertices  // src: GUESS (confidence: medium) (drops the vertices marked with w = 0 and corrects the count)
// Compacts a float4 array in place (dropping elements with w==0), updates count, grows capacity if needed.
#include <intrin.h>
#include "global_names.h"  // global names

struct ArrF {
    float* data;
    int count;
    unsigned int cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrF* d, int count, int elemSize);  // 140aa36f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411192d0(ArrF* a) {
    int n = a->count - 1;
    float* src = a->data;
    float* dst = src;
    if (n >= 0) {
        int cnt = a->count;
        if (cnt >= 4) {
            unsigned long long q = (unsigned int)cnt >> 2;
            n -= 4 * (int)q;
            do {
                if (src[3] == 0.0f) {
                    _mm_store_ps(dst, _mm_load_ps(src));
                    dst += 4;
                }
                if (src[7] == 0.0f) {
                    _mm_store_ps(dst, _mm_load_ps(src + 4));
                    dst += 4;
                }
                if (src[11] == 0.0f) {
                    _mm_store_ps(dst, _mm_load_ps(src + 8));
                    dst += 4;
                }
                if (src[15] == 0.0f) {
                    _mm_store_ps(dst, _mm_load_ps(src + 12));
                    dst += 4;
                }
                src += 16;
                --q;
            } while (q);
        }
        for (; n >= 0; --n) {
            if (src[3] == 0.0f) {
                _mm_store_ps(dst, _mm_load_ps(src));
                dst += 4;
            }
            src += 4;
        }
    }
    long long nc = ((char*)dst - (char*)a->data) >> 4;
    int cap = a->cap & 0x3fffffffu;
    if (cap < (int)nc) {
        int doubleCap = 2 * cap;
        int reqCount = nc;
        if (reqCount < doubleCap) reqCount = doubleCap;
        hkArrayUtil_reserve((void***)hkContainerHeapAllocator_s_alloc, a, reqCount, 16);
    }
    a->count = nc;
}
