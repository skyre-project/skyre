// name: UnpackQuantizedVertices  // src: GUESS (confidence: medium) (decodes 16-bit triplets, scales and offsets them, applies xf transform, writes a __m128 dynarray)
// Unpacks quantized 16-bit vertex triplets into 4-float SIMD vectors, scales, offsets, and transforms them into an output array.
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct ArrData {
    __m128* data;
    int size;
    int capAndFlags;
};

struct QuantizedVertices {
    __m128 offset;
    uint16_t* data;
    int count;
    int capAndFlags;
};
}

extern "C" void** DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void hkVector4_setTransformedPos_a7390(__m128* result, __m128* transform, __m128* point);  // 140aa7390

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1410e6910(QuantizedVertices* src, float scale, __m128* xf, ArrData* dst) {
    int numVerts = src->count / 3;
    int cap = dst->capAndFlags & 0x3FFFFFFF;
    if (cap < numVerts) {
        int newCap = cap * 2;
        if (numVerts >= newCap) {
            newCap = numVerts;
        }
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, dst, newCap, 16);
    }
    int i = 0;
    dst->size = numVerts;
    if (src->count > 0) {
        __m128 vScale = _mm_set_ss(scale);
        vScale = _mm_shuffle_ps(vScale, vScale, 0);
        do {
            uint16_t* p = src->data;
            __m128 x = _mm_cvtepi32_ps(_mm_cvtsi32_si128(p[i]));
            __m128 y = _mm_cvtepi32_ps(_mm_cvtsi32_si128(p[i + 1]));
            __m128 z = _mm_cvtepi32_ps(_mm_cvtsi32_si128(p[i + 2]));
            __m128 zero = _mm_setzero_ps();
            __m128 yPadded = _mm_unpacklo_ps(y, zero);
            __m128 xz = _mm_unpacklo_ps(x, z);
            __m128 xyz0 = _mm_unpacklo_ps(xz, yPadded);
            __m128 pt = _mm_add_ps(_mm_mul_ps(xyz0, vScale), src->offset);
            hkVector4_setTransformedPos_a7390(&pt, xf, &pt);
            int idx = i / 3;
            i += 3;
            dst->data[idx] = pt;
        } while (i < src->count);
    }
}
