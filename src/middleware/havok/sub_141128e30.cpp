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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141128e30(char* outFlag /* src: GUESS (medium) */, __m128* probeDir /* src: GUESS (medium) */, PlaneArr* planes /* src: GUESS (medium) */, int planeA /* src: GUESS (medium) */, int planeB /* src: GUESS (medium) */, __m128* homogPoint /* src: GUESS (medium) */, ArrData* hitList /* src: GUESS (medium) */) {
    char res = 0;
    float minVal = 3.40282e38f;
    int i = 0;
    if (planes->count > 0) {
        int64_t offset = 0;
        do {
            if (i != planeA && i != planeB) {
                __m128 dotVec = _mm_mul_ps(*(__m128*)((char*)planes->data + offset), *probeDir);
                __m128 shuf1 = _mm_shuffle_ps(dotVec, dotVec, 0x55);
                __m128 sum1 = _mm_add_ss(shuf1, dotVec);
                __m128 shuf2 = _mm_shuffle_ps(dotVec, dotVec, 0xAA);
                __m128 dot3 = _mm_add_ss(shuf2, sum1);
                volatile float dot3_spilled;
                _mm_store_ss((float*)&dot3_spilled, dot3);
                float dotVal = dot3_spilled;

                if (dotVal > 1.0e-8f) {
                    ((int32_t*)homogPoint)[3] = 0x3F800000;
                    float absDot = fabsf(dotVal);
                    __m128 scaledPlane = _mm_mul_ps(*(__m128*)((char*)planes->data + offset), *homogPoint);
                    __m128 pairSum = _mm_add_ps(_mm_shuffle_ps(scaledPlane, scaledPlane, 0x4E), scaledPlane);
                    __m128 dot4 = _mm_add_ps(_mm_shuffle_ps(pairSum, pairSum, 0xB1), pairSum);
                    volatile float dot4_spilled;
                    _mm_store_ss((float*)&dot4_spilled, dot4);
                    float candT = -dot4_spilled / absDot;

                    if (candT < minVal + 1.0e-4f) {
                        Item32 temp;
                        if (IntersectPlanes(planes, planeA, planeB, i, &temp) == 0) {
                            res = 1;
                            if (fabsf(candT - minVal) < 1.0e-4f) {
                                if ((uint32_t)hitList->size == (hitList->cap & 0x3FFFFFFFu)) {
                                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, hitList, 0x20);
                                }
                                Item32* dst = hitList->data + hitList->size;
                                if (dst) {
                                    *dst = temp;
                                }
                            } else {
                                bool emptyCap = (hitList->cap & 0x3FFFFFFFu) == 0;
                                hitList->size = 0;
                                if (emptyCap) {
                                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, hitList, 0x20);
                                }
                                Item32* dst = hitList->data + hitList->size;
                                if (dst) {
                                    *dst = temp;
                                }
                                minVal = candT;
                            }
                            ++hitList->size;
                        }
                    }
                }
            }
            ++i;
            offset += 0x10;
        } while (i < planes->count);
    }
    *outFlag = res;
    return outFlag;
}
