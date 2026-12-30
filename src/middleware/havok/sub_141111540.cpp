// name: hkGeometryUtils::weldVertices_AxisSweep  // src: GUESS (confidence: medium) (joins vertices nearer than a threshold, found by a sweep along one axis, and writes the index map)
// sub_141111540: welds nearby vertices within threshold a4 using 1-axis AABB sort
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

namespace {
struct Aabb {
    __m128 min;
    __m128 max;
};

struct IntAabb {
    unsigned int min[3];
    int index;
    unsigned int max[3];
    unsigned int pad;
};
}  // namespace

extern "C" void* DAT_1420bce08;
extern "C" float DAT_141b5be14;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufAlloc(void* a1, void* reqNumBytesInOut);  // 140aa3c50
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkAabbUtil_convertAabbToUint32(void* outIntAabb, const Aabb* aabb, unsigned int key);  // 140ca0d00
extern "C" void hk1AxisSweep_sortAabbs(void* aabbs, int count);  // 140ca1330

extern "C" void sub_141111540(const ArrData* verts /* src: GUESS (medium) */, ArrData* uniqueVerts /* src: GUESS (medium) */, ArrData* remapTable /* src: GUESS (medium) */, float tolerance /* src: GUESS (medium) */) {
    intptr_t numVerts = verts->size;
    int cap = remapTable->capAndFlags & 0x3FFFFFFF;
    if (cap < (int)numVerts) {
        int doubleCap = 2 * cap;
        int newCap = numVerts;
        if ((int)numVerts < doubleCap)
            newCap = doubleCap;
        hkArrayUtil_reserve((void***)&hkContainerHeapAllocator_s_alloc, remapTable, newCap, 4);
    }
    int allocCount = (int)numVerts + 4;
    remapTable->size = numVerts;
    int idx = 0;
    IntAabb* sortedAabbs;
    if (allocCount == 0) {
        sortedAabbs = nullptr;
    } else {
        int allocBytes = allocCount << 5;
        void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
        sortedAabbs = (IntAabb*)((void*(__fastcall*)(void*, int*))vtbl[3])(&hkContainerHeapAllocator_s_alloc, &allocBytes);
        allocCount = allocBytes / 32;
    }

    unsigned int finalCap = 0x80000000;
    if (allocCount != 0)
        finalCap = allocCount;

    intptr_t count = numVerts;
    int savedCap = finalCap;

    __m128 halfTol = _mm_set_ss(tolerance * kFloat_0p5_copy3);
    halfTol = _mm_shuffle_ps(halfTol, halfTol, 0);

    Aabb aabb;
    if ((int)numVerts > 0) {
        const char* vertsPtr = (const char*)verts->data;
        intptr_t offset = 0;
        intptr_t rem = numVerts;
        do {
            const __m128* vPtr = (const __m128*)((const char*)verts->data + offset);
            aabb.min = _mm_sub_ps(*vPtr, halfTol);
            aabb.max = _mm_add_ps(*vPtr, halfTol);
            hkAabbUtil_convertAabbToUint32(&sortedAabbs[idx], &aabb, idx);
            ++idx;
            offset += 16;
            --rem;
        } while (rem != 0);
        count = numVerts;
    }

    __m128 lastMax = aabb.max;
    __m128* sentinel = (__m128*)&sortedAabbs[count];
    *(unsigned int*)&aabb.min = 0xFFFFFFFF;
    __m128 lastMin = aabb.min;
    _mm_storeu_ps((float*)&sentinel[0], lastMin);
    _mm_storeu_ps((float*)&sentinel[1], lastMax);
    _mm_storeu_ps((float*)&sentinel[2], lastMin);
    _mm_storeu_ps((float*)&sentinel[3], lastMax);
    _mm_storeu_ps((float*)&sentinel[4], lastMin);
    _mm_storeu_ps((float*)&sentinel[5], lastMax);
    _mm_storeu_ps((float*)&sentinel[6], lastMin);
    _mm_storeu_ps((float*)&sentinel[7], lastMax);

    hk1AxisSweep_sortAabbs(sortedAabbs, numVerts);

    float tolSq = tolerance * tolerance;
    if (count > 0) {
        intptr_t nextIdx = 1;
        int* curIdxPtr = &sortedAabbs[0].index;
        intptr_t outerRem = count;
        do {
            intptr_t vIdx = *curIdxPtr;
            if ((int)vIdx != -1) {
                intptr_t origIdx = vIdx;
                __m128 vPos = *((const __m128*)verts->data + vIdx);
                int outIdx = uniqueVerts->size;
                *((int*)remapTable->data + origIdx) = outIdx;
                if (uniqueVerts->size == (uniqueVerts->capAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore((void***)&hkContainerHeapAllocator_s_alloc, uniqueVerts, 16);
                }
                intptr_t innerIdx = nextIdx;
                *((__m128*)uniqueVerts->data + uniqueVerts->size) = vPos;
                uniqueVerts->size++;
                if (nextIdx < count) {
                    int* otherIdxPtr = curIdxPtr + 8;
                    do {
                        unsigned int curMaxX = curIdxPtr[1];
                        unsigned int otherMinX = otherIdxPtr[-3];
                        if (otherMinX > curMaxX)
                            break;
                        intptr_t otherVIdx = *otherIdxPtr;
                        if ((int)otherVIdx != -1) {
                            volatile float threshSq = tolSq;
                            __m128 diff = _mm_sub_ps(vPos, *((const __m128*)verts->data + otherVIdx));
                            __m128 diffSq = _mm_mul_ps(diff, diff);
                            __m128 y = _mm_shuffle_ps(diffSq, diffSq, 0x55);
                            __m128 xy = _mm_add_ss(y, diffSq);
                            __m128 z = _mm_shuffle_ps(diffSq, diffSq, 0xAA);
                            __m128 distSqVec = _mm_add_ss(z, xy);
                            volatile float distSq = _mm_cvtss_f32(distSqVec);
                            if (distSq <= threshSq) {
                                int* remap = (int*)remapTable->data;
                                remap[otherVIdx] = remap[origIdx];
                                *otherIdxPtr = -1;
                            }
                        }
                        ++innerIdx;
                        otherIdxPtr += 8;
                    } while (innerIdx < count);
                }
            }
            ++nextIdx;
            curIdxPtr += 8;
            --outerRem;
        } while (outerRem != 0);
    }

    if (savedCap >= 0) {
        void** vtbl = (void**)hkContainerHeapAllocator_s_alloc;
        ((void(__fastcall*)(void*, void*, unsigned int))vtbl[4])(
            &hkContainerHeapAllocator_s_alloc, sortedAabbs, (savedCap & 0x3FFFFFFF) << 5);
    }
}
