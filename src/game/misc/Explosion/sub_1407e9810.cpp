#include "array_element.h"
// name: quicksort_partition_records64  // src: GUESS (confidence: medium) (recursive partition of 64-byte records keyed by float at +0x1c)
#include <stddef.h>
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_hkLifoAllocator_cur_el: the fields this code uses; src: SHAPE (5 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el {
    unsigned char unk00[0x1C];          // 00
    float unk1C;                        // 1C
    unsigned char _pad_20[0x20];        // 20
};
}

namespace {
// Struct_1407e9810_recA: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e9810_recA {
    unsigned char _pad_0[0x20];
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    long long unk30;                    // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1407e9810_recA) == 0x40, "Struct_1407e9810_recA layout");
}

namespace {
// Struct_1407e9810_recB: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407e9810_recB {
    unsigned char _pad_0[0x20];
    long long unk20;                    // 20
    int unk28;                          // 28
    unsigned char _pad_2C[0x4];
    long long unk30;                    // 30
    unsigned int unk38;                 // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_1407e9810_recB) == 0x40, "Struct_1407e9810_recB layout");
}

extern "C" __int64 sub_1407e9810(char* items /* src: GUESS (medium) */, int lo /* src: GUESS (medium) */, int hi /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (low) */);

extern "C" __int64 sub_1407e9810(char* items /* src: GUESS (medium) */, int lo /* src: GUESS (medium) */, int hi /* src: GUESS (medium) */, unsigned char flags /* src: GUESS (low) */) {
    __int64 scratch = 0;  // src: GUESS (low)
    int segLo = lo;  // src: GUESS (medium)
    ptrdiff_t leftIdx = lo;  // src: GUESS (medium)
    __int64 segHi = hi;  // src: GUESS (medium)
    // Hoare-style partition; recurse on the left part and iterate on the right part
    for (;;) {
        __int64 rightIdx = segHi;  // src: GUESS (medium)
        int hiCount = segHi;  // src: GUESS (low)
        int loCount = segLo;  // src: GUESS (low)
        // pivot key is the float at +0x1c of the middle record
        float pivot = ARRAY_ELEMENT(Struct_hkLifoAllocator_cur_el, items, (((__int64)(segLo + (int)segHi)) >> 1))->unk1C;  // src: GUESS (medium)
        do {
            for (float* ptrI = (float*)&ARRAY_ELEMENT(Struct_hkLifoAllocator_cur_el, items, leftIdx)->unk1C; pivot > *ptrI; ++leftIdx) {  // src: GUESS (medium)
                ++loCount;
                ptrI += 0x10;
            }
            scratch = rightIdx << 6;
            for (float* ptrJ = (float*)&ARRAY_ELEMENT(Struct_hkLifoAllocator_cur_el, items, rightIdx)->unk1C; pivot < *ptrJ; --rightIdx) {  // src: GUESS (medium)
                --hiCount;
                ptrJ -= 0x10;
            }
            if (rightIdx < leftIdx)
                break;
            if (rightIdx != leftIdx) {
                __m128* recA = (__m128*)ARRAY_ELEMENT(Struct_hkLifoAllocator_cur_el, items, rightIdx);  // src: GUESS (medium)
                __m128* recB = (__m128*)ARRAY_ELEMENT(Struct_hkLifoAllocator_cur_el, items, leftIdx);  // src: GUESS (medium)
                __m128 tmpA0 = recA[0];  // src: GUESS (low)
                __m128 tmpA1 = recA[1];  // src: GUESS (low)
                __int64 tmpA2 = ((Struct_1407e9810_recA*)recA)->unk20;  // src: GUESS (low)
                int tmpA3 = ((Struct_1407e9810_recA*)recA)->unk28;  // src: GUESS (low)
                __int64 tmpA4 = ((Struct_1407e9810_recA*)recA)->unk30;  // src: GUESS (low)
                int tmpA5 = ((Struct_1407e9810_recA*)recA)->unk38;  // src: GUESS (low)
                recA[0] = recB[0];
                recA[1] = recB[1];
                ((Struct_1407e9810_recA*)recA)->unk20 = ((Struct_1407e9810_recB*)recB)->unk20;
                ((Struct_1407e9810_recA*)recA)->unk28 = ((Struct_1407e9810_recB*)recB)->unk28;
                ((Struct_1407e9810_recA*)recA)->unk30 = ((Struct_1407e9810_recB*)recB)->unk30;
                scratch = ((Struct_1407e9810_recB*)recB)->unk38;
                ((Struct_1407e9810_recA*)recA)->unk38 = scratch;
                recB[0] = tmpA0;
                recB[1] = tmpA1;
                ((Struct_1407e9810_recB*)recB)->unk20 = tmpA2;
                ((Struct_1407e9810_recB*)recB)->unk28 = tmpA3;
                ((Struct_1407e9810_recB*)recB)->unk30 = tmpA4;
                ((Struct_1407e9810_recB*)recB)->unk38 = tmpA5;
            }
            --hiCount;
            --rightIdx;
            ++loCount;
            ++leftIdx;
        } while (leftIdx <= rightIdx);
        if (segLo < hiCount)
            scratch = sub_1407e9810(items, segLo, hiCount, flags);  // src: GUESS (low)
        if (loCount >= (int)segHi)
            break;
        segLo = loCount;
    }
    return scratch;  // src: GUESS (low)
}
