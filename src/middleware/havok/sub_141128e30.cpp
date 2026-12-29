// name: hkgpConvexCut_IntersectPlanes  // src: GUESS (confidence: low) (cuts the line of two planes with the others and adds the end points to an array)
// sub_141128e30: intersects planes in a3 against ray/planes (a4, a5) and appends 32-byte results to a7
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Item32 {
    __m128 a;
    __m128 b;
};

struct PlaneArr {
    __m128* data;
    int32_t count;
    int32_t cap;
};
}  // namespace

struct ArrData {
    Item32* data;
    int32_t size;
    uint32_t cap;
};

extern "C" void* DAT_1420bce08;
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" int IntersectPlanes(PlaneArr* planes, int a2, int a3, int a4, Item32* out);  // 141128a70

extern "C" char* sub_141128e30(char* a1, __m128* a2, PlaneArr* planes /* src: GUESS (medium) */, int a4, int a5, __m128* a6, ArrData* a7) {
    char res = 0;
    float minVal = 3.40282e38f;
    int i = 0;
    if (planes->count > 0) {
        int64_t offset = 0;
        do {
            if (i != a4 && i != a5) {
                __m128 v13 = _mm_mul_ps(*(__m128*)((char*)planes->data + offset), *a2);
                __m128 shuf1 = _mm_shuffle_ps(v13, v13, 0x55);
                __m128 sum1 = _mm_add_ss(shuf1, v13);
                __m128 shuf2 = _mm_shuffle_ps(v13, v13, 0xAA);
                __m128 dot3 = _mm_add_ss(shuf2, sum1);
                volatile float dot3_spilled;
                _mm_store_ss((float*)&dot3_spilled, dot3);
                float v14 = dot3_spilled;

                if (v14 > 1.0e-8f) {
                    ((int32_t*)a6)[3] = 0x3F800000;
                    float v15 = fabsf(v14);
                    __m128 v16 = _mm_mul_ps(*(__m128*)((char*)planes->data + offset), *a6);
                    __m128 v17 = _mm_add_ps(_mm_shuffle_ps(v16, v16, 0x4E), v16);
                    __m128 dot4 = _mm_add_ps(_mm_shuffle_ps(v17, v17, 0xB1), v17);
                    volatile float dot4_spilled;
                    _mm_store_ss((float*)&dot4_spilled, dot4);
                    float v18 = -dot4_spilled / v15;

                    if (v18 < minVal + 1.0e-4f) {
                        Item32 temp;
                        if (IntersectPlanes(planes, a4, a5, i, &temp) == 0) {
                            res = 1;
                            if (fabsf(v18 - minVal) < 1.0e-4f) {
                                if ((uint32_t)a7->size == (a7->cap & 0x3FFFFFFFu)) {
                                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, a7, 0x20);
                                }
                                Item32* dst = a7->data + a7->size;
                                if (dst) {
                                    *dst = temp;
                                }
                            } else {
                                bool emptyCap = (a7->cap & 0x3FFFFFFFu) == 0;
                                a7->size = 0;
                                if (emptyCap) {
                                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, a7, 0x20);
                                }
                                Item32* dst = a7->data + a7->size;
                                if (dst) {
                                    *dst = temp;
                                }
                                minVal = v18;
                            }
                            ++a7->size;
                        }
                    }
                }
            }
            ++i;
            offset += 0x10;
        } while (i < planes->count);
    }
    *a1 = res;
    return a1;
}
