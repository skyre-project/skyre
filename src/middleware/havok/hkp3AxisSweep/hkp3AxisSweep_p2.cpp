// hkp3AxisSweep: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkp3AxisSweep.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with hkp3AxisSweep.cpp.
#include "types/hkp3AxisSweep.h"
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140c0e710_marker: the fields this code uses; src: SHAPE (class not known)
struct Struct_140c0e710_marker {
    unsigned char _pad_0[0x8];
    unsigned short* nodeIds;              // 08  src: GUESS (medium)
    int nodeIdCount;                          // 10  src: GUESS (medium)
};
}
namespace {
// Struct_140c0e710_m128_u64_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0e710_m128_u64_el {
    unsigned char marker[0x18];  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_140c0e710_m128_u64_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0e710_m128_u64_el_b {
    unsigned char node[0x18];  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_140c0e710_m128_u64_el_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c0e710_m128_u64_el_c {
    unsigned char endPoint[0x4];  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_140c0e710_pNode_b: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140c0e710_pNode_b {
    unsigned char _pad_0[0x4];
    unsigned int firstMinYz;                 // 04  src: GUESS (medium)
    unsigned int firstMaxYz;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8];
    signed char firstHandleFlags;  // 14  src: GUESS (low)
    unsigned char _pad_15[0x7];
    unsigned int secondMinYz;                 // 1C  src: GUESS (medium)
    unsigned int secondMaxYz;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x8];
    signed char secondHandleFlags;  // 2C  src: GUESS (low)
    unsigned char _pad_2D[0x7];
    unsigned int thirdMinYz;  // 34  src: GUESS (medium)
};
}
namespace {
// Struct_140c0e710_endpoint: the fields this code uses; src: SHAPE (class not known)
struct Struct_140c0e710_endpoint {
    unsigned short position;               // 00  src: GUESS (medium)
    unsigned short nodeIndex;               // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0e710_endpoint) == 0x4, "Struct_140c0e710_endpoint layout");
}
namespace {
// Struct_140c0e710_nodes: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0e710_nodes {
    unsigned char _pad_0[0x34];
    unsigned char groupAnchor[0x4];  // 34  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c0e710_nodes) == 0x38, "Struct_140c0e710_nodes layout");
}
namespace {
// Struct_140c0e710_yBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0e710_yBase {
    unsigned char _pad_0[0x4];
    unsigned char firstEndPoint[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c0e710_yBase) == 0x8, "Struct_140c0e710_yBase layout");
}
namespace {
// Struct_140c0e710_zBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0e710_zBase {
    unsigned char _pad_0[0x4];
    unsigned char firstEndPoint[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c0e710_zBase) == 0x8, "Struct_140c0e710_zBase layout");
}
namespace {
// Struct_140c0e710_pZero: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c0e710_pZero {
    unsigned char _pad_0[0x10];
    unsigned char nextQuad[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c0e710_pZero) == 0x18, "Struct_140c0e710_pZero layout");
}
namespace {
// Struct_140c0e710_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c0e710_p {
    unsigned char _pad_0[0x2];
    unsigned short nodeIndex;  // 02  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c0e710_p) == 0x4, "Struct_140c0e710_p layout");
}
namespace {
// Struct_140c0e710_pNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c0e710_pNode {
    unsigned char _pad_0[0xC];
    signed char thirdHandleFlags;  // +0C  src: GUESS (low)
    unsigned char _pad_D[0x7];
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x8];
    signed char unk24;  // 24
};
static_assert(sizeof(Struct_140c0e710_pNode) == 0x28, "Struct_140c0e710_pNode layout");
}
// Opaque_140c0e710_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c0e710_mem;
namespace {
// Struct_140c0e710_nodeBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c0e710_nodeBase {
    unsigned char _pad_0[0x8];
    unsigned short minXIndex;               // 08  src: GUESS (medium)
    unsigned short maxXIndex;               // 0A  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140c0e710_nodeBase) == 0x10, "Struct_140c0e710_nodeBase layout");
}
namespace {
struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};
}
extern "C" void* DAT_1420bce00;
extern "C" __m128 DAT_1420c6f10;
extern "C" __m128 DAT_1420c6f40;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);
extern "C" unsigned char* hkp3AxisSweep_LowerBoundEndpoint(void* arr, void* begin, void* end, unsigned int val);
extern "C" void hkp3AxisSweep_calcAabbCacheInternal(void* self, ArrData* arr, long long out);

// sub_140c0e710  name: hkp3AxisSweep::calcAabbCache  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x1c of hkpBroadPhase; Havok's name for it; CommonLib: CalcAabbCache2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_140c0e710: hkp3AxisSweep AABB overlap query
void hkp3AxisSweep::calcAabbCache_140c0e710(void* a2__p, long long collector /* src: GUESS (medium) */) {
    SKD_FN(140c0e710);
    __m128* self = (__m128*)this;
    __m128* bounds = (__m128*)a2__p;
    int count = self[11].m128_i32[2];
    int sz = 0;
    ArrData arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capacityAndFlags = 0x80000000;

    if (count > 0) {
        hkArrayUtil_reserve((void***)&hkContainerTempAllocator_s_alloc, &arr, count, 8);
        sz = arr.size;
    }

    int numBits = self[11].m128_i32[2];
    int numWords = (numBits >> 5) + 8;
    unsigned int* bitfield;
    if (numWords == 0) {
        bitfield = nullptr;
    } else {
        int allocBytes = numWords * 4;
        void** vtbl = (void**)hkContainerTempAllocator_s_alloc;
        Opaque_140c0e710_mem* mem = (Opaque_140c0e710_mem*)((void* (*)(void*, int*))((const hkMemoryAllocator_vtbl*)vtbl)->bufAlloc)(&hkContainerTempAllocator_s_alloc, &allocBytes);  // class: GUESS (confidence: medium) (read, not recorded)
        sz = arr.size;
        bitfield = (unsigned int*)mem;
        numWords = allocBytes / 4;
    }

    unsigned int bitCap = 0x80000000;
    if (numWords != 0)
        bitCap = numWords;

    int numQwords = numBits >> 7;
    __m128 zero = _mm_setzero_ps();
    __m128* pZero = (__m128*)bitfield;
    if (numQwords >= 0) {
        do {
            __m128* cur = pZero;
            pZero = (__m128*)((Struct_140c0e710_pZero*)pZero)->nextQuad;
            --numQwords;
            *cur = zero;
        } while (numQwords >= 0);
        sz = arr.size;
    }

    __m128 minV = _mm_add_ps(
        _mm_max_ps(
            _mm_min_ps(_mm_mul_ps(_mm_add_ps(self[5], bounds[0]), self[7]), hkp3AxisSweep_MaxVal),
            zero),
        g_hkp3AxisSweep_vector);
    __m128i minI = _mm_castps_si128(minV);
    unsigned int minX_raw = (unsigned int)_mm_cvtsi128_si32(minI) >> 7;
    unsigned int minY_raw = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(minI, 4)) >> 7;
    unsigned int minZ_raw = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(minI, 8)) >> 7;

    unsigned int packedLo = (unsigned short)minX_raw | ((unsigned int)(unsigned short)minY_raw << 16);
    unsigned int packedHi = (unsigned short)minZ_raw;

    unsigned int minY = (unsigned short)minY_raw & 0xFFFE;
    unsigned int minX = packedLo & 0xFFFE;
    unsigned int minZ = packedHi & 0xFFFE;

    __m128 maxV = _mm_add_ps(
        _mm_max_ps(
            _mm_min_ps(_mm_mul_ps(_mm_add_ps(self[6], bounds[1]), self[7]), hkp3AxisSweep_MaxVal),
            zero),
        g_hkp3AxisSweep_vector);
    __m128i maxI = _mm_castps_si128(maxV);
    unsigned int maxX_raw = (unsigned int)_mm_cvtsi128_si32(maxI) >> 7;
    unsigned int maxY_raw = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(maxI, 4)) >> 7;
    unsigned int maxZ_raw = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(maxI, 8)) >> 7;

    unsigned int maxX = (unsigned short)maxX_raw | 1;
    unsigned short* pAxisX = (unsigned short*)(self[12].m128_u64[0] + 4);
    unsigned int maxY = (unsigned short)maxY_raw | 1;
    unsigned int maxZ = (unsigned short)maxZ_raw | 1;

    if (self[15].m128_i32[0] != 0) {
        int idx = (int)minX >> (16 - self[15].m128_i32[1]);
        if (idx > 0) {
            unsigned short* marker = (unsigned short*)&((Struct_140c0e710_m128_u64_el*)self[15].m128_u64[1])[(idx - 1)];
            int m0 = *marker;
            bitfield[m0 >> 5] ^= 1 << (m0 & 0x1F);
            int mCount = ((Struct_140c0e710_marker*)marker)->nodeIdCount - 1;
            unsigned short* mList = ((Struct_140c0e710_marker*)marker)->nodeIds;
            if (mCount >= 0) {
                do {
                    int mVal = *mList++;
                    bitfield[mVal >> 5] ^= 1 << (mVal & 0x1F);
                    --mCount;
                } while (mCount >= 0);
            }
            Struct_140c0e710_nodeBase* nodeBase = (Struct_140c0e710_nodeBase*)&((Struct_140c0e710_m128_u64_el_b*)self[11].m128_u64[0])[(*marker)];
            unsigned char* xBase = (unsigned char*)self[12].m128_u64[0];
            unsigned char* xEnd = (unsigned char*)&((unsigned(*))xBase)[nodeBase->maxXIndex];
            for (Struct_140c0e710_p* p = (Struct_140c0e710_p*)&((unsigned*)xBase)[(nodeBase->minXIndex + 1)]; (unsigned char*)p < xEnd; ++p) {
                if ((*(unsigned char*)p & 1) == 0) {
                    int b = p->nodeIndex;
                    bitfield[b >> 5] &= ~(1 << (b & 0x1F));
                }
            }
            sz = arr.size;
            pAxisX = (unsigned short*)&((Struct_140c0e710_m128_u64_el_c*)self[12].m128_u64[0])[(nodeBase->minXIndex + 1)];
        }
    }

    if (*pAxisX < minX) {
        do {
            int b = pAxisX[1];
            pAxisX += 2;
            bitfield[b >> 5] ^= 1 << (b & 0x1F);
        } while (*pAxisX < minX);
        sz = arr.size;
    }

    unsigned int curX = *pAxisX;
    if (curX < maxX) {
        do {
            if ((curX & 1) == 0) {
                int b = pAxisX[1];
                bitfield[b >> 5] ^= 1 << (b & 0x1F);
            }
            curX = pAxisX[2];
            pAxisX += 2;
        } while (curX < maxX);
        sz = arr.size;
    }

    Struct_140c0e710_yBase* yBase = (Struct_140c0e710_yBase*)self[13].m128_u64[0];
    unsigned char* yEnd = (unsigned char*)((Struct_140c0e710_endpoint*)yBase + self[13].m128_i32[2]);
    unsigned short yMinIdx = (hkp3AxisSweep_LowerBoundEndpoint(&self[13], &yBase->firstEndPoint, yEnd - 8, (unsigned short)minY) - (unsigned char*)yBase) >> 2;
    unsigned short yMaxIdx = ((hkp3AxisSweep_LowerBoundEndpoint(&self[13], &yBase->firstEndPoint, yEnd - 8, (unsigned short)maxY) - 4) - (unsigned char*)yBase) >> 2;

    Struct_140c0e710_zBase* zBase = (Struct_140c0e710_zBase*)self[14].m128_u64[0];
    unsigned char* zEnd = (unsigned char*)((Struct_140c0e710_endpoint*)zBase + self[14].m128_i32[2]);
    unsigned short zMinIdx = (hkp3AxisSweep_LowerBoundEndpoint(&self[14], &zBase->firstEndPoint, zEnd - 8, (unsigned short)minZ) - (unsigned char*)zBase) >> 2;
    unsigned short zMaxIdx = ((hkp3AxisSweep_LowerBoundEndpoint(&self[14], &zBase->firstEndPoint, zEnd - 8, (unsigned short)maxZ) - 4) - (unsigned char*)zBase) >> 2;

    packedLo = yMinIdx | ((unsigned int)zMinIdx << 16);
    packedHi = yMaxIdx | ((unsigned int)zMaxIdx << 16);

    Struct_140c0e710_nodes* nodes = (Struct_140c0e710_nodes*)self[11].m128_u64[0];
    unsigned int* pWord = bitfield;
    unsigned int* pWordEnd = bitfield + ((self[11].m128_i32[2] >> 5) + 1);

    if (pWord < pWordEnd) {
        unsigned int maxYZ = packedHi;
        unsigned char* pNodeGroup = (unsigned char*)&nodes->groupAnchor;
        unsigned int minYZ = packedLo;
        do {
            unsigned int w = *pWord;
            if (w != 0) {
                unsigned char* pNode = pNodeGroup;
                do {
                    if ((w & 0xF) != 0) {
                        if ((w & 1) != 0 && (((maxYZ - ((Struct_140c0e710_pNode_b*)pNode)[-1].firstMinYz) | (((Struct_140c0e710_pNode_b*)pNode)[-1].firstMaxYz - minYZ)) & 0x80008000) == 0 && (*(char*)&((Struct_140c0e710_pNode_b*)pNode)[-1].firstHandleFlags & 1) == 0) {
                            *((void**)arr.data + sz) = pNode - 0x34;
                            sz = arr.size + 1;
                            arr.size = sz;
                        }
                        if ((w & 2) != 0 && (((maxYZ - ((Struct_140c0e710_pNode_b*)pNode)[-1].secondMinYz) | (((Struct_140c0e710_pNode_b*)pNode)[-1].secondMaxYz - minYZ)) & 0x80008000) == 0 && (*(char*)&((Struct_140c0e710_pNode_b*)pNode)[-1].secondHandleFlags & 1) == 0) {
                            *((void**)arr.data + sz) = pNode - 0x1C;
                            sz = arr.size + 1;
                            arr.size = sz;
                        }
                        if ((w & 4) != 0 && (((maxYZ - ((Struct_140c0e710_pNode_b*)pNode)[-1].thirdMinYz) | (*(unsigned int*)(pNode)-minYZ)) & 0x80008000) == 0 && (((Struct_140c0e710_pNode*)pNode)->thirdHandleFlags & 1) == 0) {
                            *((void**)arr.data + sz) = pNode - 0x04;
                            sz = arr.size + 1;
                            arr.size = sz;
                        }
                        if ((w & 8) != 0 && (((maxYZ - ((Struct_140c0e710_pNode*)pNode)->unk14) | (((Struct_140c0e710_pNode*)pNode)->unk18 - minYZ)) & 0x80008000) == 0 && (((Struct_140c0e710_pNode*)pNode)->unk24 & 1) == 0) {
                            *((void**)arr.data + sz) = (char*)&((Struct_140c0e710_pNode*)pNode)->unk14;
                            sz = arr.size + 1;
                            arr.size = sz;
                        }
                    }
                    pNode += 0x60;
                    w >>= 4;
                } while (w != 0);
            }
            pNodeGroup += 0x300;
            ++pWord;
        } while (pWord < pWordEnd);
    }

    if ((int)bitCap >= 0) {
        void** vtbl = (void**)hkContainerTempAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned int))((const hkMemoryAllocator_vtbl*)vtbl)->bufFree)(&hkContainerTempAllocator_s_alloc, bitfield, (bitCap & 0x3FFFFFFF) << 2);  // class: GUESS (confidence: medium) (read, not recorded)
    }

    hkp3AxisSweep_calcAabbCacheInternal(self, &arr, collector);

    int cap = arr.capacityAndFlags;
    arr.size = 0;
    if (cap >= 0) {
        void** vtbl = (void**)hkContainerTempAllocator_s_alloc;
        ((void (*)(void*, void*, unsigned int))((const hkMemoryAllocator_vtbl*)vtbl)->bufFree)(&hkContainerTempAllocator_s_alloc, arr.data, (cap & 0x3FFFFFFF) << 3);  // class: GUESS (confidence: medium) (read, not recorded)
    }
}
