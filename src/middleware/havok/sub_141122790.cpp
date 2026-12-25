// name: hkFourTransposedPoints_PackArray  // src: GUESS (confidence: medium) (packs vectors in groups of four, transposed, the last group filled up)
// Pack hkArray<hkVector4> into hkArray<hkFourTransposedPoints>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData;

namespace {

struct HkArrayVec4 {
    const __m128* data;
    int size;
    int capacityAndFlags;
};

struct HkFourTransposedPoints {
    __m128 vertices[3];
};

struct HkArrayFourTransposed {
    HkFourTransposedPoints* data;
    int size;
    int capacityAndFlags;
};

__forceinline void SetTransposed(HkFourTransposedPoints* dst, const __m128* b) {
    dst->vertices[0] = _mm_set_ps(b[3].m128_f32[0], b[2].m128_f32[0], b[1].m128_f32[0], b[0].m128_f32[0]);
    dst->vertices[1] = _mm_set_ps(b[3].m128_f32[1], b[2].m128_f32[1], b[1].m128_f32[1], b[0].m128_f32[1]);
    dst->vertices[2] = _mm_set_ps(b[3].m128_f32[2], b[2].m128_f32[2], b[1].m128_f32[2], b[0].m128_f32[2]);
}

}  // namespace

extern "C" __m128 DAT_1419ba670;
extern "C" void* DAT_1420bce08;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0

extern "C" void sub_141122790(const HkArrayVec4* src, HkArrayFourTransposed* dst) {
    int c = 0;
    int oldSize = dst->size;
    int addSize = (src->size + 3) >> 2;
    int cap = dst->capacityAndFlags & 0x3FFFFFFF;
    __m128 buf[4];
    buf[0] = kVec4_Zero_copy2;
    buf[1] = kVec4_Zero_copy2;
    buf[2] = kVec4_Zero_copy2;
    buf[3] = kVec4_Zero_copy2;

    int needed = oldSize + addSize;
    if (cap < needed) {
        if (needed < 2 * cap)
            needed = 2 * cap;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, (ArrData*)dst, needed, 0x30);
    }
    dst->size += addSize;

    HkFourTransposedPoints* out = dst->data + oldSize;
    for (int i = 0; i < src->size; ++i) {
        buf[c++] = src->data[i];
        if (c == 4) {
            c = 0;
            SetTransposed(out, buf);
            ++out;
        }
    }
    if (c != 0) {
        for (int j = c; j < 4; ++j) {
            buf[j] = buf[0];
        }
        SetTransposed(out, buf);
    }
}
