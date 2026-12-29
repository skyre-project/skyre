// name: hkGeometryUtils::removeDuplicateTriangles_Sorted  // src: GUESS (confidence: medium) (turns each triangle so that its lowest vertex is first, sorts them and drops the equal ones)
// sub_14110e160: deduplicate triangle index quads (cyclic vertex permutations) in an hkArray
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14110e160_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110e160_unk10_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14110e160_unk10_el) == 0x10, "Struct_14110e160_unk10_el layout");
}

namespace {
// Struct_14110e160_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14110e160_DAT_1420bce00 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14110e160_DAT_1420bce00) == 0x28, "Struct_14110e160_DAT_1420bce00 layout");
}

namespace {
// Struct_14110e160_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14110e160_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
};
static_assert(sizeof(Struct_14110e160_a1) == 0x20, "Struct_14110e160_a1 layout");
}

namespace {
struct ArrData {
    char* data;
    int size;
    int capacityAndFlags;
};

struct TriQuad {
    int v0;
    int v1;
    int v2;
    int v3;
};

struct SortEntry {
    uint64_t hash;
    int origIdx;
    int pad;
};
}

extern "C" void** DAT_1420bce00;
extern "C" void** DAT_1420bce08;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned long long sub_1411111b0(char* a);
extern "C" void hkAlgorithm_quickSortRecursive_111e0(char* records, int first, int last, unsigned char compare);  // 1411111e0
extern "C" void hkAlgorithm_quickSortRecursive_141112f0(char* a1, int a2, int a3, unsigned char a4);  // 1411112f0

extern "C" void sub_14110e160(Struct_14110e160_a1* a1) {
    int count = a1->unk18;
    int newCount = count;
    int allocCount = count;
    SortEntry* entries;
    int reqBytes;
    int tmpBytes;

    if (count) {
        reqBytes = count * 16;
        entries = (SortEntry*)(*(void*(__fastcall**)(void***, int*))((Struct_14110e160_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk18)(&hkContainerTempAllocator_s_alloc, &reqBytes);
        allocCount = reqBytes / 16;
    } else {
        entries = nullptr;
    }

    int entriesCap = 0x80000000;
    if (allocCount)
        entriesCap = allocCount;

    int i = 0;
    if (a1->unk18 > 0) {
        do {
            TriQuad* src = (TriQuad*)((Struct_14110e160_unk10_el*)a1->unk10)[(int64_t)i].unk00;
            TriQuad q = *src;
            int a = q.v0;
            int b = q.v1;
            q.v0 = a;
            if (a > b) {
                int t = a;
                a = q.v1;
                q.v0 = a;
                q.v1 = t;
                b = t;
            }
            int c = q.v2;
            if (a > c) {
                q.v0 = c;
                c = a;
                q.v2 = a;
            }
            if (b > c) {
                q.v1 = c;
                q.v2 = b;
            }
            uint64_t h = sub_1411111b0((char*)&q);
            entries[i].origIdx = i;
            entries[i].hash = h;
            ++i;
        } while (i < a1->unk18);
    }

    if (newCount > 1)
        hkAlgorithm_quickSortRecursive_141112f0((char*)entries, 0, newCount - 1, tmpBytes);

    int cur = newCount - 1;
    int64_t rem = cur;
    if (rem >= 1) {
        SortEntry* curEntry = entries + cur;
        do {
            uint64_t curHash = curEntry->hash;
            int prevIdx = cur - 1;
            int dupIdx = -1;
            tmpBytes = prevIdx;
            int j = prevIdx;
            if (cur >= 1) {
                SortEntry* prevEntry = curEntry - 1;
                do {
                    if (curHash != prevEntry->hash)
                        break;
                    int* t1 = (int*)((Struct_14110e160_unk10_el*)a1->unk10)[(int64_t)curEntry->origIdx].unk00;
                    int* t2 = (int*)((Struct_14110e160_unk10_el*)a1->unk10)[(int64_t)prevEntry->origIdx].unk00;
                    int u0 = t1[0];
                    int v0 = t2[0];
                    if (u0 != v0 || t1[1] != t2[1] || t1[2] != t2[2]) {
                        int v1 = t2[1];
                        if ((u0 != v1 || t1[1] != t2[2] || t1[2] != v0) &&
                            (u0 != t2[2] || t1[1] != v0 || t1[2] != v1)) {
                            break;
                        }
                    }
                    dupIdx = j;
                    --prevEntry;
                    --j;
                } while (j >= 0);

                if (dupIdx != -1) {
                    --newCount;
                    if (newCount != cur) {
                        *curEntry = entries[newCount];
                    }
                }
                prevIdx = tmpBytes;
            }
            --curEntry;
            cur = prevIdx;
            --rem;
        } while (rem);
    }

    if (newCount > 1)
        hkAlgorithm_quickSortRecursive_111e0((char*)entries, 0, newCount - 1, tmpBytes);

    ArrData tempArr;
    tempArr.data = nullptr;
    tempArr.size = 0;
    tempArr.capacityAndFlags = 0x80000000;

    if (newCount > 0) {
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &tempArr, newCount, 16);
        int sz = tempArr.size;
        if (newCount > 0) {
            int* pIdx = &entries[0].origIdx;
            uint64_t cnt = (unsigned int)newCount;
            do {
                __m128i* srcQuad = (__m128i*)((Struct_14110e160_unk10_el*)a1->unk10)[(int64_t)(*pIdx)].unk00;
                if (sz == (tempArr.capacityAndFlags & 0x3FFFFFFF)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &tempArr, 16);
                    sz = tempArr.size;
                }
                pIdx += 4;
                ((__m128i*)tempArr.data)[(int64_t)sz] = _mm_loadu_si128(srcQuad);
                sz = ++tempArr.size;
                --cnt;
            } while (cnt);
        }
    }

    int finalSize = tempArr.size;
    int oldCap = a1->unk1C;
    if ((oldCap & 0x3FFFFFFF) < finalSize) {
        if (oldCap >= 0) {
            (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_14110e160_DAT_1420bce00*)hkContainerHeapAllocator_s_alloc)->unk20)(
                &hkContainerHeapAllocator_s_alloc, a1->unk10, (oldCap & 0x3FFFFFFF) * 16);
            finalSize = tempArr.size;
        }
        tmpBytes = finalSize * 16;
        void* newBuf = (*(void*(__fastcall**)(void***, int*))((Struct_14110e160_DAT_1420bce00*)hkContainerHeapAllocator_s_alloc)->unk18)(&hkContainerHeapAllocator_s_alloc, &tmpBytes);
        finalSize = tempArr.size;
        a1->unk10 = newBuf;
        a1->unk1C = tmpBytes / 16;
    }

    __m128i* dst = (__m128i*)a1->unk10;
    a1->unk18 = finalSize;
    int64_t copyCnt = finalSize;
    if (finalSize > 0) {
        __m128i* src = (__m128i*)tempArr.data;
        do {
            ++dst;
            __m128i val = _mm_loadu_si128(src);
            ++src;
            _mm_storeu_si128(dst - 1, val);
            --copyCnt;
        } while (copyCnt);
    }

    tempArr.size = 0;
    if (tempArr.capacityAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_14110e160_DAT_1420bce00*)hkContainerHeapAllocator_s_alloc)->unk20)(
            &hkContainerHeapAllocator_s_alloc, tempArr.data, (tempArr.capacityAndFlags & 0x3FFFFFFF) * 16);
    }
    tempArr.data = nullptr;
    tempArr.capacityAndFlags = 0x80000000;

    if (entriesCap >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_14110e160_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->unk20)(
            &hkContainerTempAllocator_s_alloc, entries, (entriesCap & 0x3FFFFFFF) * 16);
    }
}
