// name: hkp3AxisSweep::addObjectBatch  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x7 of hkpBroadPhase; Havok's name for it; CommonLib: AddObjectBatch)
// sub_140c082c0: hkp3AxisSweep::addObjectBatch -- quantize the new AABBs into the three axis endpoint lists, collect
// overlaps with existing objects (x-sweep bitfield + yz test), merge the new endpoints, radix-sort new/hit nodes by
// x and report the new pairs (a4 = new-pairs array). Reviewed against the retail asm.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c082c0_nodes_el_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c082c0_nodes_el_b {
    unsigned char _pad_0[0x8];
    unsigned short minXIndex;               // 08  src: GUESS (medium)
    unsigned short maxXIndex;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0xC];          // 0C
};
}

namespace {
// Struct_140c082c0_src: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c082c0_src {
    unsigned char _pad_0[0x10];
    unsigned char aabbMax[0x8];  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140c082c0_p0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c082c0_p0 {
    unsigned char _pad_0[0x2];
    unsigned short nodeIndex;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140c082c0_p0_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c082c0_p0_b {
    unsigned char _pad_0[0x2];
    unsigned short nodeIndex;  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140c082c0_ax1Base_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c082c0_ax1Base_el {
    unsigned char endPoint[0x4];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140c082c0_nodes_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140c082c0_nodes_el {
    unsigned char _pad_0[0x8];
    unsigned short minXIndex;               // 08  src: GUESS (medium)
    unsigned short maxXIndex;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0xC];          // 0C
};
}

namespace {
// Struct_140c082c0_sortedNew_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c082c0_sortedNew_el {
    unsigned char bounds[0x8];           // 00  src: GUESS (low)
    unsigned short minXIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];          // 0A
};
}

namespace {
// Struct_140c082c0_sortedHits_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c082c0_sortedHits_el {
    unsigned char bounds[0x8];           // 00  src: GUESS (low)
    unsigned short minXIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0xE];          // 0A
};
}

namespace {
// Struct_140c082c0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c082c0_p_2 {
    unsigned char _pad_0[0x4];
    unsigned char nextEndPoint[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c082c0_p_2) == 0x8, "Struct_140c082c0_p_2 layout");
}

namespace {
// Struct_140c082c0_np_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c082c0_np_2 {
    unsigned char _pad_0[0xC];
    unsigned char thirdHandleFlags[0x18];          // 0C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk24[0x4];           // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c082c0_np_2) == 0x28, "Struct_140c082c0_np_2 layout");
}

namespace {
// Struct_140c082c0_ax1Base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c082c0_ax1Base {
    unsigned char _pad_0[0x4];
    unsigned char firstEndPoint[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c082c0_ax1Base) == 0x8, "Struct_140c082c0_ax1Base layout");
}

namespace {
// Struct_140c082c0_ax2Base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c082c0_ax2Base {
    unsigned char _pad_0[0x4];
    unsigned char firstEndPoint[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c082c0_ax2Base) == 0x8, "Struct_140c082c0_ax2Base layout");
}

namespace {
// Struct_140c082c0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c082c0_data_el {
    unsigned char bounds[0x8];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short minXIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    void* handleRef;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c082c0_data_el) == 0x18, "Struct_140c082c0_data_el layout");
}

namespace {
// Struct_140c082c0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c082c0_a1 {
    unsigned char _pad_0[0xB0];
    unsigned char nodes[0x8];           // B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int nodeCount;                          // B8  src: GUESS (medium)
    unsigned char _pad_BC[0x4];
    unsigned char axisX[0x10];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char axisY[0x10];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char axisZ[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int markerCount;                          // F0  src: GUESS (medium)
    int markerCountLog;                          // F4  src: GUESS (low)
    char* markers;                        // F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c082c0_a1) == 0x100, "Struct_140c082c0_a1 layout");
}

namespace {
// Struct_140c082c0_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c082c0_data {
    unsigned char _pad_0[0x4];
    unsigned char firstEndPoint[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c082c0_data) == 0x8, "Struct_140c082c0_data layout");
}

namespace {
// Struct_140c082c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c082c0_p {
    unsigned char _pad_0[0x2];
    unsigned short nodeIndex;  // 02  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned short minXIndex;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c082c0_p) == 0xA, "Struct_140c082c0_p layout");
}

namespace {
// Struct_140c082c0_data_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c082c0_data_2 {
    unsigned char _pad_0[0x34];
    unsigned char groupAnchor[0x4];  // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c082c0_data_2) == 0x38, "Struct_140c082c0_data_2 layout");
}

namespace {
// Struct_140c082c0_np: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_140c082c0_np {
    unsigned char _pad_0[0x14];
    unsigned int minYz;                 // 14  src: GUESS (medium)
    unsigned int maxYz;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x44];
};
static_assert(sizeof(Struct_140c082c0_np) == 0x60, "Struct_140c082c0_np layout");
}

namespace {
// Struct_140c082c0_axIter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c082c0_axIter {
    unsigned char _pad_0[0x10];
    unsigned char nextAxis[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c082c0_axIter) == 0x18, "Struct_140c082c0_axIter layout");
}

namespace {
// Struct_140c082c0_dst: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c082c0_dst {
    unsigned char _pad_0[0x10];
    unsigned long long handleRef;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c082c0_dst) == 0x18, "Struct_140c082c0_dst layout");
}

namespace {
// Struct_140c082c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c082c0_a2 {
    void* handles;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c082c0_a2) == 0x10, "Struct_140c082c0_a2 layout");
}

namespace {
// Struct_140c082c0_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c082c0_elem {
    unsigned char _pad_0[0x4];
    unsigned short maxYIndex;               // 04  src: GUESS (low)
    unsigned short maxZIndex;               // 06  src: GUESS (low)
};
static_assert(sizeof(Struct_140c082c0_elem) == 0x8, "Struct_140c082c0_elem layout");
}

namespace {
// Struct_140c082c0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c082c0_entry {
    unsigned short refId;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x6];
    void* nodeIds;                        // 08  src: GUESS (medium)
    int nodeIdCount;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140c082c0_entry) == 0x18, "Struct_140c082c0_entry layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
}

extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;
extern "C" void** DAT_1420bce00;
extern "C" void** DAT_1420bce08;
extern "C" __m128 DAT_1420c6f10;
extern "C" __m128 DAT_1420c6f40;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" long long hkContainerTempAllocator_Allocator_bufAlloc(long long a1, long long reqNumBytesInOut);  // 140aa3b00
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" long long hkp3AxisSweep_collide1Axis_10610(long long self, char* nodes, unsigned long long numNodes, void* pairs);  // 140c10610
extern "C" __int64 hkp3AxisSweep_hkpBpAxis_mergeInsert(ArrData* self, char* nodeBase, int axis, char* newEndPoints, int numNewEndPoints);  // 140c10af0
extern "C" char* hkp3AxisSweep_LowerBoundEndpoint(void* context, char* begin, char* end, unsigned short key);  // 140c10c60
extern "C" void hkAlgorithm_quickSortRecursive_12350(char* points, int first, int last, unsigned char less);  // 140c12350
extern "C" void hkp3AxisSweep_mergeNewEndPointsX(ArrData* axis, char* nodes, unsigned long long newSize, char* added, int numAdded);  // 140c121a0
extern "C" void hkp3AxisSweep_mergeNewEndPointsY(ArrData* axis, char* nodes, unsigned long long newSize, char* added, int numAdded);  // 140c11fc0
extern "C" void hkp3AxisSweep_mergeNewEndPointsZ(ArrData* axis, char* nodes, unsigned long long newSize, char* added, int numAdded);  // 140c120b0
extern "C" void hkRadixSort_sort16(void* data, int numObjects, void* buffer);  // 140c53cd0
extern "C" void hkp3AxisSweep_collide1Axis_102c0(void* self, char* a2, int a3, char* a4, int a5, int a6, void* a7);  // 140c102c0

namespace {
typedef char*(__fastcall* AllocFn)(void***, int*);
typedef void(__fastcall* FreeFn)(void***, void*, unsigned int);

__forceinline char* hkAlloc(void*** alloc, int* bytesIo) {
    return ((AllocFn)((*alloc)[3]))(alloc, bytesIo);
}

__forceinline void hkFree(void*** alloc, void* p, unsigned int bytes) {
    ((FreeFn)((*alloc)[4]))(alloc, p, bytes);
}
}

struct Opaque_140c082c0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" void sub_140c082c0(__m128* a1, Struct_140c082c0_a2* a2, int* a3, Opaque_140c082c0_a4* pairs /* src: GUESS (medium) */) {
    if (a3[2] < 1)
        return;

    int count = a2->count;
    int oldSize = ((Struct_140c082c0_a1*)a1)->nodeCount;
    int count2 = count * 2;
    int hitCount = 0;

    int cap0_num = count2;
    char* buf0;
    if (count2) {
        int bytes0 = count2 * 4;
        buf0 = hkAlloc(&hkContainerTempAllocator_s_alloc, &bytes0);
        cap0_num = bytes0 / 4;
    } else {
        buf0 = nullptr;
    }
    int cap0 = cap0_num ? cap0_num : (int)0x80000000;

    int cap1_num = count2;
    char* buf1;
    if (count2) {
        int bytes1 = count2 * 4;
        buf1 = hkAlloc(&hkContainerTempAllocator_s_alloc, &bytes1);
        cap1_num = bytes1 / 4;
    } else {
        buf1 = nullptr;
    }
    int cap1 = cap1_num ? cap1_num : (int)0x80000000;

    int cap2_num = count2;
    char* buf2;
    if (count2) {
        int bytes2 = count2 * 4;
        buf2 = hkAlloc(&hkContainerTempAllocator_s_alloc, &bytes2);
        cap2_num = bytes2 / 4;
    } else {
        buf2 = nullptr;
    }
    int cap2 = cap2_num ? cap2_num : (int)0x80000000;

    ArrData hitArr;
    hitArr.data = nullptr;
    hitArr.size = 0;
    hitArr.capAndFlags = (int)0x80000000;
    if (oldSize > 0) {
        hkArrayUtil_reserve(&hkContainerTempAllocator_s_alloc, &hitArr, oldSize, 8);
        hitCount = hitArr.size;
    }

    ArrData* mainArr = (ArrData*)((Struct_140c082c0_a1*)a1)->nodes;
    int req = mainArr->size + count;
    int curCap = mainArr->capAndFlags & 0x3FFFFFFF;
    if (curCap < req) {
        int dbl = curCap * 2;
        if (req < dbl)
            req = dbl;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, mainArr, req, 0x18);
        hitCount = hitArr.size;
    }
    mainArr->size += count;

    __m128 minB = kVec4_3p40282e38;
    __m128 maxB = kVec4_Neg3p40282e38;
    __m128 addC = g_hkp3AxisSweep_vector;

    char* bufs[3];
    bufs[0] = buf0;
    bufs[1] = buf1;
    bufs[2] = buf2;

    if (count > 0) {
        uint16_t* p0 = (uint16_t*)(buf0 + 4);
        int idx = oldSize;
        ptrdiff_t d1 = buf1 - buf0;
        ptrdiff_t d2 = buf2 - buf0;
        size_t off = 0;

        int64_t rem = count;
        __m128 zero = _mm_setzero_ps();
        do {
            char* src = *(char**)a3;
            __m128 lo = *(__m128*)(src + off);
            __m128 hi = *(__m128*)&((Struct_140c082c0_src*)((char*)src + off))->aabbMax[0];
            minB = _mm_min_ps(minB, lo);
            maxB = _mm_max_ps(maxB, hi);

            __m128 vMin = _mm_add_ps(_mm_max_ps(_mm_min_ps(_mm_mul_ps(_mm_add_ps(lo, a1[5]), a1[7]), hkp3AxisSweep_MaxVal), zero), addC);
            __m128i iMin = _mm_castps_si128(vMin);
            uint32_t minX = (uint32_t)_mm_cvtsi128_si32(iMin) >> 7;
            uint32_t minY = (uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(iMin, 4)) >> 7;
            uint32_t minZ = (uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(iMin, 8)) >> 7;

            uint32_t qMinX = (uint16_t)minX & 0xFFFE;
            uint32_t qMinY = (uint16_t)minY & 0xFFFE;
            uint32_t qMinZ = (uint16_t)minZ & 0xFFFE;

            __m128 vMax = _mm_add_ps(_mm_max_ps(_mm_min_ps(_mm_mul_ps(_mm_add_ps(hi, a1[6]), a1[7]), hkp3AxisSweep_MaxVal), zero), addC);
            __m128i iMax = _mm_castps_si128(vMax);
            uint32_t qMaxX = (uint16_t)((uint32_t)_mm_cvtsi128_si32(iMax) >> 7) | 1;
            uint32_t qMaxY = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(iMax, 4)) >> 7) | 1;
            uint32_t qMaxZ = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(iMax, 8)) >> 7) | 1;

            int* objPtr = ((int**)a2->handles)[idx - oldSize];  // handles[i]
            *(int**)&((Struct_140c082c0_data_el*)mainArr->data)[(int64_t)idx].handleRef = objPtr;
            *objPtr = idx;

            p0[-2] = (uint16_t)qMinX;
            p0[0] = (uint16_t)qMaxX;
            p0[-1] = (uint16_t)idx;
            p0[1] = (uint16_t)idx;

            *(uint16_t*)((char*)p0 + d1 - 4) = (uint16_t)qMinY;
            *(uint16_t*)((char*)p0 + d1) = (uint16_t)qMaxY;
            *(uint16_t*)((char*)p0 + d1 - 2) = (uint16_t)idx;
            *(uint16_t*)&((Struct_140c082c0_p0*)((char*)p0 + d1))->nodeIndex = (uint16_t)idx;

            *(uint16_t*)((char*)p0 + d2 - 4) = (uint16_t)qMinZ;
            *(uint16_t*)((char*)p0 + d2 - 2) = (uint16_t)idx;
            *(uint16_t*)&((Struct_140c082c0_p0_b*)((char*)p0 + d2))->nodeIndex = (uint16_t)idx;
            idx++;
            *(uint16_t*)((char*)p0 + d2) = (uint16_t)qMaxZ;

            off += 0x20;
            p0 += 4;
            --rem;
        } while (rem);
        hitCount = hitArr.size;
    }

    mainArr->size = oldSize;
    int curSize = ((Struct_140c082c0_a1*)a1)->nodeCount;
    int bitWords = (curSize >> 5) + 8;
    uint32_t* bitmask;
    if (bitWords) {
        int bitBytes = bitWords * 4;
        bitmask = (uint32_t*)hkAlloc(&hkContainerTempAllocator_s_alloc, &bitBytes);
        hitCount = hitArr.size;
        addC = g_hkp3AxisSweep_vector;
        bitWords = bitBytes / 4;
    } else {
        bitmask = nullptr;
    }
    int bitCap = bitWords ? bitWords : (int)0x80000000;
    int qwords = curSize >> 7;
    __m128 zero = _mm_setzero_ps();
    __m128* zp = (__m128*)bitmask;
    if (qwords >= 0) {
        do {
            *zp++ = zero;
            --qwords;
        } while (qwords >= 0);
        hitCount = hitArr.size;
    }

    ArrData* axis0 = (ArrData*)((Struct_140c082c0_a1*)a1)->axisX;
    __m128 bMin = _mm_add_ps(a1[5], minB);
    __m128 bMax = _mm_add_ps(a1[6], maxB);
    uint16_t* scanPtr = (uint16_t*)((Struct_140c082c0_data*)axis0->data)->firstEndPoint;

    __m128i ibMin = _mm_castps_si128(_mm_add_ps(_mm_max_ps(_mm_min_ps(_mm_mul_ps(bMin, a1[7]), hkp3AxisSweep_MaxVal), zero), addC));
    __m128i ibMax = _mm_castps_si128(_mm_add_ps(_mm_max_ps(_mm_min_ps(_mm_mul_ps(bMax, a1[7]), hkp3AxisSweep_MaxVal), zero), addC));

    uint32_t bMinX = ((uint32_t)_mm_cvtsi128_si32(ibMin) >> 7) & 0xFFFE;
    uint32_t bMinY = ((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(ibMin, 4)) >> 7) & 0xFFFE;
    uint32_t bMinZ = ((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(ibMin, 8)) >> 7) & 0xFFFE;

    uint32_t bMaxX = (uint16_t)((uint32_t)_mm_cvtsi128_si32(ibMax) >> 7) | 1;
    uint32_t bMaxY = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(ibMax, 4)) >> 7) | 1;
    uint32_t bMaxZ = (uint16_t)((uint32_t)_mm_cvtsi128_si32(_mm_srli_si128(ibMax, 8)) >> 7) | 1;

    if (((Struct_140c082c0_a1*)a1)->markerCount != 0) {
        int shift = 16 - ((Struct_140c082c0_a1*)a1)->markerCountLog;
        int cell = (int)bMinX >> shift;
        if (cell > 0) {
            char* grid = ((Struct_140c082c0_a1*)a1)->markers;
            Struct_140c082c0_entry* entry = &((Struct_140c082c0_entry*)grid)[(int64_t)(cell - 1)];
            int id0 = entry->refId;
            bitmask[id0 >> 5] ^= 1u << (id0 & 0x1F);
            int n = entry->nodeIdCount - 1;
            for (uint16_t* p = (uint16_t*)entry->nodeIds; n >= 0; --n) {
                int id = *p++;
                bitmask[id >> 5] ^= 1u << (id & 0x1F);
            }
            uint16_t refId = entry->refId;
            char* nodes = (char*)mainArr->data;
            char* axData = (char*)axis0->data;
            char* endP = (char*)&((Struct_140c082c0_ax1Base_el*)axData)[(size_t)*(uint16_t*)&((Struct_140c082c0_nodes_el_b*)nodes)[(size_t)refId].maxXIndex];
            for (Struct_140c082c0_p* p = (Struct_140c082c0_p*)&((Struct_140c082c0_ax1Base_el*)axData)[(int64_t)((int)*(uint16_t*)&((Struct_140c082c0_nodes_el_b*)nodes)[(size_t)refId].minXIndex + 1)]; (char*)p < endP; p = (Struct_140c082c0_p*)((Struct_140c082c0_p_2*)p)->nextEndPoint) {
                if ((*(char*)p & 1) == 0) {
                    int id = *(uint16_t*)&p->nodeIndex;
                    bitmask[id >> 5] &= ~(1u << (id & 0x1F));
                }
            }
            hitCount = hitArr.size;
            scanPtr = (uint16_t*)((char*)&((unsigned int*)axis0->data)[(int64_t)((int)*(uint16_t*)&((Struct_140c082c0_nodes_el*)nodes)[(size_t)refId].minXIndex + 1)]);
        }
    }

    if (*scanPtr < bMinX) {
        do {
            int id = scanPtr[1];
            scanPtr += 2;
            bitmask[id >> 5] ^= 1u << (id & 0x1F);
        } while (*scanPtr < bMinX);
        hitCount = hitArr.size;
    }

    uint32_t v = *scanPtr;
    if (v < bMaxX) {
        do {
            if ((v & 1) == 0) {
                int id = scanPtr[1];
                bitmask[id >> 5] ^= 1u << (id & 0x1F);
            }
            v = scanPtr[2];
            scanPtr += 2;
        } while (v < bMaxX);
        hitCount = hitArr.size;
    }

    ArrData* axis1 = (ArrData*)((Struct_140c082c0_a1*)a1)->axisY;
    Struct_140c082c0_ax1Base* ax1Base = (Struct_140c082c0_ax1Base*)axis1->data;
    char* ax1End = (char*)&((Struct_140c082c0_ax1Base_el*)ax1Base)[(int64_t)axis1->size];
    uint16_t rMinY = (uint16_t)((hkp3AxisSweep_LowerBoundEndpoint(axis1, (char*)&ax1Base->firstEndPoint, ax1End - 8, (uint16_t)bMinY) - (char*)ax1Base) >> 2);
    uint16_t rMaxY = (uint16_t)((hkp3AxisSweep_LowerBoundEndpoint(axis1, (char*)&ax1Base->firstEndPoint, ax1End - 8, (uint16_t)bMaxY) - 4 - (char*)ax1Base) >> 2);

    ArrData* axis2 = (ArrData*)((Struct_140c082c0_a1*)a1)->axisZ;
    Struct_140c082c0_ax2Base* ax2Base = (Struct_140c082c0_ax2Base*)axis2->data;
    char* ax2End = (char*)&((Struct_140c082c0_ax1Base_el*)ax2Base)[(int64_t)axis2->size];
    uint16_t rMinZ = (uint16_t)((hkp3AxisSweep_LowerBoundEndpoint(axis2, (char*)&ax2Base->firstEndPoint, ax2End - 8, (uint16_t)bMinZ) - (char*)ax2Base) >> 2);
    uint16_t rMaxZ = (uint16_t)((hkp3AxisSweep_LowerBoundEndpoint(axis2, (char*)&ax2Base->firstEndPoint, ax2End - 8, (uint16_t)bMaxZ) - 4 - (char*)ax2Base) >> 2);

    uint32_t minYZ = (uint32_t)rMinY | ((uint32_t)rMinZ << 16);
    uint32_t maxYZ = (uint32_t)rMaxY | ((uint32_t)rMaxZ << 16);

    uint32_t* bmCur = bitmask;
    uint32_t* bmEnd = bitmask + ((((Struct_140c082c0_a1*)a1)->nodeCount >> 5) + 1);
    char* nodeBlock = (char*)((Struct_140c082c0_data_2*)mainArr->data)->groupAnchor;
    if (bmCur < bmEnd) {
        do {
            uint32_t bits = *bmCur;
            if (bits) {
                Struct_140c082c0_np* np = (Struct_140c082c0_np*)nodeBlock;
                do {
                    if (bits & 0xF) {
                        if ((bits & 1) && (((maxYZ - *(uint32_t*)((char*)np - 0x34)) | (*(uint32_t*)((char*)np - 0x30) - minYZ)) & 0x80008000u) == 0 && (*((char*)np - 0x24) & 1) == 0) {
                            ((char**)hitArr.data)[hitCount] = (char*)np - 0x34;
                            hitCount = ++hitArr.size;
                        }
                        if ((bits & 2) && (((maxYZ - *(uint32_t*)((char*)np - 0x1C)) | (*(uint32_t*)((char*)np - 0x18) - minYZ)) & 0x80008000u) == 0 && (*((char*)np - 0xC) & 1) == 0) {
                            ((char**)hitArr.data)[hitCount] = (char*)np - 0x1C;
                            hitCount = ++hitArr.size;
                        }
                        if ((bits & 4) && (((maxYZ - *(uint32_t*)((char*)np - 4)) | (*(uint32_t*)np - minYZ)) & 0x80008000u) == 0 && (*((char*)((Struct_140c082c0_np_2*)np)->thirdHandleFlags) & 1) == 0) {
                            ((char**)hitArr.data)[hitCount] = (char*)np - 4;
                            hitCount = ++hitArr.size;
                        }
                        if ((bits & 8) && (((maxYZ - *(uint32_t*)&np->minYz) | (*(uint32_t*)&np->maxYz - minYZ)) & 0x80008000u) == 0 && (*((char*)((Struct_140c082c0_np_2*)np)->unk24) & 1) == 0) {
                            ((char**)hitArr.data)[hitCount] = (char*)&np->minYz;
                            hitCount = ++hitArr.size;
                        }
                    }
                    ++np;
                    bits >>= 4;
                } while (bits);
            }
            nodeBlock += 0x300;
            ++bmCur;
        } while (bmCur < bmEnd);
    }

    if (bitCap >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, bitmask, (bitCap & 0x3FFFFFFFu) * 4);

    int req2 = mainArr->size + count;
    int curCap2 = mainArr->capAndFlags & 0x3FFFFFFF;
    if (curCap2 < req2) {
        int dbl = curCap2 * 2;
        if (req2 < dbl)
            req2 = dbl;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, mainArr, req2, 0x18);
    }
    mainArr->size += count;
    char* mainData = (char*)mainArr->data;

    for (int k = 0; k < 3; ++k) {
        if (count2 > 1)
            hkAlgorithm_quickSortRecursive_12350(bufs[k], 0, count2 - 1, (uint8_t)count);
    }

    int outRes[3];
    ArrData* axIter = axis0;
    for (int k = 0; k < 3; ++k) {
        outRes[k] = (int)hkp3AxisSweep_hkpBpAxis_mergeInsert(axIter, mainData, k, bufs[k], count2);
        axIter = (ArrData*)((Struct_140c082c0_axIter*)axIter)->nextAxis;
    }

    hkp3AxisSweep_mergeNewEndPointsX(axis0, mainData, (unsigned)outRes[0], buf0, count2);
    hkp3AxisSweep_mergeNewEndPointsY(axis1, mainData, (unsigned)outRes[1], buf1, count2);
    hkp3AxisSweep_mergeNewEndPointsZ(axis2, mainData, (unsigned)outRes[2], buf2, count2);

    int gridCnt = ((Struct_140c082c0_a1*)a1)->markerCount;
    if (gridCnt > 0) {
        size_t off = 0;
        for (int i = 0; i < gridCnt; ++i, off += 0x18) {
            uint16_t id = *(uint16_t*)(((Struct_140c082c0_a1*)a1)->markers + off);
            Struct_140c082c0_elem* elem = (Struct_140c082c0_elem*)((char*)((Struct_140c082c0_data_el*)mainArr->data)[(size_t)id].bounds);
            elem->maxYIndex += (uint16_t)count2;
            elem->maxZIndex += (uint16_t)count2;
        }
    }

    int newAllocCnt = count + 1;
    char* sortedNew;
    if (newAllocCnt) {
        int bytes = newAllocCnt * 0x18;
        sortedNew = hkAlloc(&hkContainerTempAllocator_s_alloc, &bytes);
        newAllocCnt = bytes / 0x18;
    } else {
        sortedNew = nullptr;
    }
    int sortedNewCap = newAllocCnt ? newAllocCnt : (int)0x80000000;

    int sortLen = count + 4;
    int k1Cnt = sortLen;
    uint16_t* keys1;
    if (sortLen) {
        int bytes = sortLen * 4;
        keys1 = (uint16_t*)hkAlloc(&hkContainerTempAllocator_s_alloc, &bytes);
        k1Cnt = bytes / 4;
    } else {
        keys1 = nullptr;
    }
    int keys1Cap = k1Cnt ? k1Cnt : (int)0x80000000;

    int k2Cnt = sortLen;
    uint16_t* keys2;
    if (sortLen) {
        int bytes = sortLen * 4;
        keys2 = (uint16_t*)hkAlloc(&hkContainerTempAllocator_s_alloc, &bytes);
        k2Cnt = bytes / 4;
    } else {
        keys2 = nullptr;
    }
    int keys2Cap = k2Cnt ? k2Cnt : (int)0x80000000;

    for (int i = 0; i < count; ++i) {
        keys1[i * 2 + 1] = (uint16_t)(oldSize + i);
        keys1[i * 2] = *(uint16_t*)&((Struct_140c082c0_data_el*)mainArr->data)[(int64_t)(oldSize + i)].minXIndex;
    }
    keys1[count * 2] = 0xFFFF;
    keys1[(count + 1) * 2] = 0xFFFF;
    keys1[(count + 2) * 2] = 0xFFFF;
    hkRadixSort_sort16(keys1, (count + 3) & ~3, keys2);

    for (int i = 0; i < count; ++i) {
        uint16_t idx = keys1[i * 2 + 1];
        Struct_140c082c0_dst* src = (Struct_140c082c0_dst*)((Struct_140c082c0_data_el*)mainArr->data)[(size_t)idx].bounds;
        Struct_140c082c0_dst* dst = (Struct_140c082c0_dst*)&((Struct_140c082c0_sortedNew_el*)sortedNew)[(size_t)i];
        *(__m128i*)dst = _mm_loadu_si128((const __m128i*)src);
        *(uint64_t*)&dst->handleRef = *(uint64_t*)&src->handleRef;
    }
    *(uint16_t*)&((Struct_140c082c0_sortedNew_el*)sortedNew)[(int64_t)count].minXIndex = 0xFFFF;

    if (keys2Cap >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, keys2, (keys2Cap & 0x3FFFFFFFu) * 4);
    if (keys1Cap >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, keys1, (keys1Cap & 0x3FFFFFFFu) * 4);

    int hCount = hitArr.size;
    int hitAllocCnt = hCount + 1;
    char* sortedHits;
    if (hitAllocCnt) {
        int bytes = hitAllocCnt * 0x18;
        sortedHits = hkAlloc(&hkContainerTempAllocator_s_alloc, &bytes);
        hitAllocCnt = bytes / 0x18;
    } else {
        sortedHits = nullptr;
    }
    int sortedHitsCap = hitAllocCnt ? hitAllocCnt : (int)0x80000000;

    int hSortLen = hCount + 4;
    int hk1Cnt = hSortLen;
    uint16_t* hKeys1;
    if (hSortLen) {
        int bytes = hSortLen * 4;
        hKeys1 = (uint16_t*)hkAlloc(&hkContainerTempAllocator_s_alloc, &bytes);
        hk1Cnt = bytes / 4;
    } else {
        hKeys1 = nullptr;
    }
    int hKeys1Cap = hk1Cnt ? hk1Cnt : (int)0x80000000;

    int hk2Cnt = hSortLen;
    uint16_t* hKeys2;
    if (hSortLen) {
        int bytes = hSortLen * 4;
        hKeys2 = (uint16_t*)hkAlloc(&hkContainerTempAllocator_s_alloc, &bytes);
        hk2Cnt = bytes / 4;
    } else {
        hKeys2 = nullptr;
    }
    int hKeys2Cap = hk2Cnt ? hk2Cnt : (int)0x80000000;

    char* baseNodes = (char*)mainArr->data;
    for (int64_t i = 0; i < hCount; ++i) {
        Struct_140c082c0_p* p = (Struct_140c082c0_p*)((char**)hitArr.data)[i];
        hKeys1[i * 2 + 1] = (uint16_t)(((char*)p - baseNodes) / 0x18);
        hKeys1[i * 2] = *(uint16_t*)&p->minXIndex;
    }
    hKeys1[hCount * 2] = 0xFFFF;
    hKeys1[(hCount + 1) * 2] = 0xFFFF;
    hKeys1[(hCount + 2) * 2] = 0xFFFF;
    hkRadixSort_sort16(hKeys1, (hCount + 3) & ~3, hKeys2);

    for (int64_t i = 0; i < hCount; ++i) {
        uint16_t idx = hKeys1[i * 2 + 1];
        Struct_140c082c0_dst* src = (Struct_140c082c0_dst*)((Struct_140c082c0_data_el*)mainArr->data)[(size_t)idx].bounds;
        Struct_140c082c0_dst* dst = (Struct_140c082c0_dst*)&((Struct_140c082c0_sortedHits_el*)sortedHits)[(size_t)i];
        *(__m128i*)dst = _mm_loadu_si128((const __m128i*)src);
        *(uint64_t*)&dst->handleRef = *(uint64_t*)&src->handleRef;
    }
    *(uint16_t*)&((Struct_140c082c0_sortedHits_el*)sortedHits)[(int64_t)hCount].minXIndex = 0xFFFF;

    if (hKeys2Cap >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, hKeys2, (hKeys2Cap & 0x3FFFFFFFu) * 4);
    if (hKeys1Cap >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, hKeys1, (hKeys1Cap & 0x3FFFFFFFu) * 4);

    hkp3AxisSweep_collide1Axis_10610((long long)a1, sortedNew, (unsigned)count, pairs);
    hkp3AxisSweep_collide1Axis_102c0(a1, sortedNew, count, sortedHits, hCount, 0, pairs);

    if (sortedHitsCap >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, sortedHits, (sortedHitsCap & 0x3FFFFFFFu) * 0x18);
    if (sortedNewCap >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, sortedNew, (sortedNewCap & 0x3FFFFFFFu) * 0x18);

    hitArr.size = 0;
    if (hitArr.capAndFlags >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, hitArr.data, (hitArr.capAndFlags & 0x3FFFFFFFu) * 8);
    hitArr.data = nullptr;
    hitArr.capAndFlags = (int)0x80000000;

    if (cap2 >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, buf2, (cap2 & 0x3FFFFFFFu) * 4);
    if (cap1 >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, buf1, (cap1 & 0x3FFFFFFFu) * 4);
    if (cap0 >= 0)
        hkFree(&hkContainerTempAllocator_s_alloc, buf0, (cap0 & 0x3FFFFFFFu) * 4);
}
