// hkpConvexVerticesShape: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpConvexVerticesShape.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with hkpConvexVerticesShape.cpp.
#include "types/hkpConvexVerticesConnectivity.h"
#include "types/hkpConvexVerticesShape.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140c3bd50_tls: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3bd50_tls {
    unsigned char _pad_0[0x10];
    int slabSize;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    char* current;                        // 18  src: GUESS (medium)
    unsigned char slabEnd[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* firstNonLifoEnd;                        // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3bd50_tls) == 0x30, "Struct_140c3bd50_tls layout");
}
namespace {
// Struct_140c3bd50_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3bd50_self {
    unsigned char _pad_0[0x60];
    int unk60;  // 60
    unsigned char _pad_64[0x14];
    void* unk78;                        // 78
    int unk80;                          // 80
    unsigned char _pad_84[0x4];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_140c3bd50_self) == 0x90, "Struct_140c3bd50_self layout");
}
namespace {
struct Lifo;
struct Arena;

struct LocalVec4Array {
    __m128* data;
    int size;
    int capacityAndFlags;
    __m128* localMemory;
    int initialCapacity;
    int pad;
};

struct Connectivity {
    char pad0[0x10];
    uint16_t* vertexIds;
    uint64_t pad18;
    uint8_t* numVerticesPerFace;
    int numFaces;
};
}
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);
extern "C" __int64 hkArrayBase_hkVector4f_insertAt(void* self, void* alloc, int index, void* src, int numElems);
extern "C" __m128 DAT_1419ba490;
extern "C" __m128 DAT_1419ba4a0;
extern "C" __m128 DAT_1419ba4b0;
extern "C" void* DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;

// sub_140c3bd50  name: hkpConvexVerticesShape::sortPlanes  // src: LE_MAP (?sortPlanes@hkpConvexVerticesShape@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 17.7, gap 6.4)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c3bd50: reorders hkpConvexVerticesShape plane equations to match connectivity face normals
void hkpConvexVerticesShape::sortPlanes() {
    SKD_FN(140c3bd50);
    int curCount = this->planeEquations.size;
    int faceIdx = 0;
    int tempCap = 0x80000000u;
    volatile int savedCap = tempCap;
    __m128* tempPlanes = nullptr;

    if (curCount > 0) {
        int reqBytes = curCount << 4;
        void** allocObj = &hkContainerHeapAllocator_s_alloc;
        void* (*bufAlloc)(void*, int*) = *(void* (**)(void*, int*))((char*)*allocObj + 0x18);
        tempPlanes = (__m128*)bufAlloc(allocObj, &reqBytes);
        tempCap = reqBytes / 16;
        savedCap = tempCap;
    }

    int64_t numRemaining = this->planeEquations.size;
    s64 copyCount = numRemaining;
    if ((int)numRemaining > 0) {
        __m128* dst = tempPlanes;
        intptr_t diff = (intptr_t)this->planeEquations.data - (intptr_t)tempPlanes;
        do {
            *dst = *(__m128*)((char*)dst + diff);
            ++dst;
            --copyCount;
        } while (copyCount);
    }

    int numVerts = this->numVertices;
    this->planeEquations.size = 0;

    LocalVec4Array verts;
    verts.data = nullptr;
    verts.size = 0;
    verts.capacityAndFlags = 0x80000000u;
    verts.initialCapacity = numVerts;

    __m128* lifoMem;
    if (numVerts) {
        Struct_140c3bd50_tls* tls = (Struct_140c3bd50_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* cur = tls->current;
        int allocBytes = ((numVerts << 4) + 0x7F) & ~0x7F;
        char* next = cur + allocBytes;
        if (allocBytes > tls->slabSize || (uintptr_t)next > *(uintptr_t*)tls->slabEnd) {
            lifoMem = (__m128*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, allocBytes);
        } else {
            tls->current = next;
            lifoMem = (__m128*)cur;
        }
    } else {
        lifoMem = nullptr;
    }

    verts.data = lifoMem;
    verts.capacityAndFlags = numVerts | 0x80000000u;
    verts.localMemory = lifoMem;

    this->getOriginalVertices((char*)&verts);

    hkpConvexVerticesConnectivity* conn = this->connectivity;
    if (conn->numVerticesPerFace.size > 0) {
        s64 faceByteIdx = 0;
        int vtxBase = 0;
        do {
            if (!(int)numRemaining)
                break;
            hkpConvexVerticesConnectivity* c = this->connectivity;
            unsigned int nfv = c->numVerticesPerFace.items[faceByteIdx];
            if ((int)nfv >= 3) {
                uint16_t* vIds = c->vertexIndices.items;
                unsigned int i0 = vIds[vtxBase];
                int idx1 = vtxBase + 1;
                int idx2 = vtxBase + 2;
                vtxBase += nfv;
                unsigned int i1 = vIds[idx1];
                unsigned int i2 = vIds[idx2];

                __m128* vtxData = verts.data;
                __m128 faceOrigin = vtxData[i0];
                __m128 d1 = _mm_sub_ps(vtxData[i1], faceOrigin);
                __m128 d2 = _mm_sub_ps(vtxData[i2], faceOrigin);

                __m128 cross = _mm_sub_ps(
                    _mm_mul_ps(_mm_shuffle_ps(d2, d2, 0xD2), _mm_shuffle_ps(d1, d1, 0xC9)),
                    _mm_mul_ps(_mm_shuffle_ps(d2, d2, 0xC9), _mm_shuffle_ps(d1, d1, 0xD2)));

                __m128 sq = _mm_mul_ps(cross, cross);
                __m128 sumXY = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
                __m128 sumXYZ = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), sumXY);
                __m128 lenSq = _mm_shuffle_ps(sumXYZ, sumXYZ, 0x00);

                __m128 diffEps = _mm_sub_ps(kVec4_Zero, lenSq);
                if ((_mm_movemask_ps(_mm_shuffle_ps(diffEps, diffEps, 0x00)) & 1) != 0) {
                    __m128 three = kVec4_3;
                    __m128 rsqrt = _mm_rsqrt_ps(lenSq);
                    int bestIdx32 = 0;
                    s64 bestIdx64 = 0;
                    int curIdx32 = 1;
                    s64 curIdx64 = 1;

                    __m128 nr = _mm_mul_ps(
                        _mm_sub_ps(three, _mm_mul_ps(_mm_mul_ps(lenSq, rsqrt), rsqrt)),
                        _mm_mul_ps(rsqrt, hkQuadRealHalf));
                    __m128 normal = _mm_mul_ps(cross, _mm_shuffle_ps(nr, nr, 0x00));

                    __m128 prod0 = _mm_mul_ps(tempPlanes[0], normal);
                    __m128 dot0 = _mm_add_ss(
                        _mm_shuffle_ps(prod0, prod0, 0xAA),
                        _mm_add_ss(_mm_shuffle_ps(prod0, prod0, 0x55), prod0));

                    volatile float dotSpill;
                    _mm_store_ss((float*)&dotSpill, dot0);
                    float bestDot = dotSpill;

                    if ((int)numRemaining > 1) {
                        __m128* pPlane = tempPlanes + 1;
                        do {
                            __m128 prod = _mm_mul_ps(*pPlane, normal);
                            __m128 dot = _mm_add_ss(
                                _mm_shuffle_ps(prod, prod, 0xAA),
                                _mm_add_ss(_mm_shuffle_ps(prod, prod, 0x55), prod));
                            _mm_store_ss((float*)&dotSpill, dot);
                            float curDot = dotSpill;
                            if (curDot > bestDot) {
                                bestDot = curDot;
                                bestIdx32 = curIdx32;
                                bestIdx64 = curIdx64;
                            }
                            ++curIdx32;
                            ++curIdx64;
                            ++pPlane;
                        } while (curIdx32 < (int)numRemaining);
                    }

                    int outIdx = this->planeEquations.size;
                    __m128 chosen = tempPlanes[bestIdx64];
                    uint64_t* chosenPtr = (uint64_t*)&tempPlanes[bestIdx64];
                    numRemaining = (int)numRemaining - 1;
                    *(__m128*)((char*)this->planeEquations.data + ((int64_t)outIdx << 4)) = chosen;
                    this->planeEquations.size = outIdx + 1;

                    if ((int)numRemaining != bestIdx32) {
                        s64 qwords = 2;
                        intptr_t tailDiff = (char*)&tempPlanes[(int)numRemaining] - (char*)chosenPtr;
                        do {
                            *chosenPtr = *(uint64_t*)((char*)chosenPtr + tailDiff);
                            ++chosenPtr;
                            --qwords;
                        } while (qwords);
                    }
                } else {
                    int outIdx = this->planeEquations.size;
                    *(__m128*)((char*)this->planeEquations.data + ((int64_t)outIdx << 4)) = tempPlanes[0];
                    this->planeEquations.size = outIdx + 1;
                }
            }
            ++faceIdx;
            ++faceByteIdx;
        } while (faceIdx < ((Connectivity*)this->connectivity)->numFaces);
        tempCap = savedCap;
    }

    if ((int)numRemaining > 0) {
        hkArrayBase_hkVector4f_insertAt(&this->planeEquations.data, &hkContainerHeapAllocator_s_alloc, this->planeEquations.size, tempPlanes, numRemaining);
    }

    int vSize = verts.size;
    char* localMem = (char*)verts.localMemory;
    if (localMem == (char*)verts.data)
        vSize = 0;
    verts.size = vSize;

    int releaseBytes = ((verts.initialCapacity << 4) + 0x7F) & ~0x7F;
    Struct_140c3bd50_tls* tls = (Struct_140c3bd50_tls*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedBytes = (releaseBytes + 0xF) & ~0xF;
    if (releaseBytes > tls->slabSize ||
        localMem + alignedBytes != tls->current ||
        tls->firstNonLifoEnd == localMem) {
        hkLifoAllocator_slowBlockFree((Arena*)tls, localMem, alignedBytes);
    } else {
        tls->current = localMem;
    }

    verts.size = 0;
    if (verts.capacityAndFlags >= 0) {
        void** allocObj = &hkContainerHeapAllocator_s_alloc;
        void (*bufDealloc)(void*, void*, int) = *(void (**)(void*, void*, int))((char*)*allocObj + 0x20);
        bufDealloc(allocObj, verts.data, (verts.capacityAndFlags & 0x3FFFFFFF) << 4);
    }
    verts.data = nullptr;
    verts.capacityAndFlags = 0x80000000u;

    if (tempCap >= 0) {
        void** allocObj = &hkContainerHeapAllocator_s_alloc;
        void (*bufDealloc)(void*, void*, int) = *(void (**)(void*, void*, int))((char*)*allocObj + 0x20);
        bufDealloc(allocObj, tempPlanes, (tempCap & 0x3FFFFFFF) << 4);
    }
}
