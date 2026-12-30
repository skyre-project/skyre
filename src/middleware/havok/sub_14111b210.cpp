// name: hkGeomConvexHullBuilder::mergeHulls  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.263, 4 matched callees agree; declared static hkResult hkGeomConvexHullBuilder::mergeHulls(hkGeomConvexHullTolerances const &,hkGeomHull &,hkGeomHull &,hkGeomHull &))
// sub_14111b210: Havok convex geometry / collision solver routine
#include "types/Struct_14111b210.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14111b210_a6_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14111b210_a6_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14111b210_nextList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14111b210_nextList {
    unsigned char _pad_0[0x10];
    unsigned char inlineStorage[0x270];         // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char blockEnd[0x8];          // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14111b210_nextList) == 0x288, "Struct_14111b210_nextList layout");
}

namespace {
// Struct_14111b210_DAT_1420bce08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14111b210_DAT_1420bce08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14111b210_DAT_1420bce08) == 0x28, "Struct_14111b210_DAT_1420bce08 layout");
}

namespace {
// Struct_14111b210_blk: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14111b210_blk {
    unsigned char _pad_0[0x280];
    unsigned char blockEnd[0x8];  // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14111b210_blk) == 0x288, "Struct_14111b210_blk layout");
}

namespace {
// Struct_14111b210_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14111b210_a2 {
    unsigned long long vertices;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int vertexCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14111b210_a2) == 0x18, "Struct_14111b210_a2 layout");
}

namespace {
// Struct_14111b210_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14111b210_a3 {
    unsigned long long vertices;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int vertexCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14111b210_a3) == 0x18, "Struct_14111b210_a3 layout");
}

namespace {

struct Lifo {
    void* v0;
    void* v1;
    int slabSize;
    int pad;
    char* cur;
    char* end;
    void* firstNonLifo;
};

struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct RefSlot {
    void* data;
    int size;
    int capAndFlags;
    char storage[0x400];
};

struct InplaceArr32_1 {
    void* data;
    int size;
    int capAndFlags;
    char storage[0x20];
};

struct InplaceArrPtr_64 {
    ArrData** data;
    int size;
    int capAndFlags;
    ArrData* storage[64];
};

struct InplaceArr24_128 {
    void* data;
    int size;
    int capAndFlags;
    char storage[0xC00];
};

struct EdgeEntry {
    uint16_t* p0;
    uint16_t* p1;
    uint16_t** p2;
    uint16_t flags;
    uint16_t pad[3];
};

}  // namespace

extern "C" float DAT_141814558;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be60;
extern "C" void*** DAT_1420bce08;
// FIX: DAT_1420bce08 is the Havok allocator OBJECT (its first qword is the
// vtable). Retail passes its ADDRESS as `this` (lea rcx,[0x1420bce08]) and calls [vtable+slot]; this file passed
// the vtable stored in it as `this` and read the slot as *(*DAT + 4) (one dereference too deep: retail mov rax,[0x1420bce08]; call [rax+0x20]).
extern "C" unsigned int DAT_14325a844;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* ptr, int n0);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" char* sub_14111bc50(void* out, float collinearTolerance, void* hullA, void* hullB, void* merged);
extern "C" void hkGeomConvexHullBuilder_getCommonTangent(void* meshA, void* meshB, void* pairOut, __m128* direction);  // 14111c0e0
extern "C" void hkGeomConvexHullBuilder_findWeightedNeighbours(void* tolerances, void* hullCtx, void* tangentPlane, short pivotVert, void* edgeRec, void* tangentStart, void* tangentEnd, RefSlot* neighboursOut);  // 14111c4f0
extern "C" void sub_14111cb00(Struct_14111b210* tolerances, void* vertices, void* referenceNormal, short refVert, void* pairPtr, void* segmentEnd, void* segmentStart, RefSlot* slotA, RefSlot* slotB);
extern "C" void sub_14111ce80(void* parameters, void* line, RefSlot* neighboursA, RefSlot* neighboursB, void* lines);
extern "C" void* hkGeomConvexHullBuilder_findWrapping(void* hullA, void* hullB, void* lines, void* wrapping);  // 14111d170
extern "C" void hkGeomConvexHullBuilder_createMergedHull(void* hullA, void* hullB, void* wrapping, void* merged);  // 14111da30
extern "C" void EdgeEntryLess();  // 14111f770
extern "C" void hkAlgorithm_quickSortRecursive_EdgeEntry(void* data, int low, unsigned int high, void* cmp);  // 14111f790

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_14111b210(Struct_14111b210* tolerances /* src: GUESS (medium) */, Struct_14111b210_a2* hullA /* src: GUESS (medium) */, Struct_14111b210_a3* hullB /* src: GUESS (medium) */, uint64_t* keyOut /* src: GUESS (low) */) {
    int iter = 0;
    *keyOut = hullA->vertices;
    if (*sub_14111bc50(&iter, tolerances->unk08, hullA, hullB, keyOut))
        return 0;

    uint64_t baseVerts = hullA->vertices;
    unsigned int result = 1;

    InplaceArr32_1 initArr;
    initArr.data = initArr.storage;
    initArr.size = 1;
    initArr.capAndFlags = 0x80000001;

    __m128 baseAxis;
    hkGeomConvexHullBuilder_getCommonTangent(hullA, hullB, initArr.storage, &baseAxis);

    ArrData* curList = (ArrData*)&initArr;
    __m128 savedAxis = baseAxis;
    float tol = tolerances->unk20;
    int limit = hullA->vertexCount + 2 + hullB->vertexCount;

    InplaceArrPtr_64 allocList;
    allocList.data = allocList.storage;
    allocList.size = 0;
    allocList.capAndFlags = 0x80000040;

    InplaceArr24_128 outArr;
    outArr.data = outArr.storage;
    outArr.size = 0;
    outArr.capAndFlags = 0x80000080;

    int stepParams[4];
    *(float*)&stepParams[0] = tol;
    stepParams[2] = 3 * limit;

    __m128 curAxis = savedAxis;
    iter = 0;

    if (3 * limit > 0) {
        const float eps = kFloat_1em6_copy2;
        while (true) {
            if (iter > limit) {
                tol *= kFloat_1p1;
                *(float*)&stepParams[0] = tol;
                if (tol > kFloat_1_copy10)
                    ++limit;
            }

            Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            ArrData* nextList = (ArrData*)lifo->cur;
            char* nextCur = (char*)((Struct_14111b210_nextList*)nextList)->blockEnd;
            if (lifo->slabSize < 0x280 || nextCur > lifo->end)
                nextList = (ArrData*)hkLifoAllocator_allocateFromNewSlab(lifo, 0x280);
            else
                lifo->cur = nextCur;

            if (nextList) {
                nextList->size = 0;
                nextList->data = ((Struct_14111b210_nextList*)nextList)->inlineStorage;
                nextList->capAndFlags = 0x80000010;
            }

            if (allocList.size == (allocList.capAndFlags & 0x3FFFFFFF))
                hkArrayUtil_reserveMore((void***)(&hkContainerHeapAllocator_s_alloc), (ArrData*)&allocList, 8);

            allocList.data[allocList.size++] = nextList;

            if (curList->size > 0) {
                int idx = 0;
                int offset = 0;
                do {
                    EdgeEntry* entry = (EdgeEntry*)((char*)curList->data + offset);

                    RefSlot slotA;
                    slotA.size = 0;
                    slotA.data = slotA.storage;
                    slotA.capAndFlags = 0x80000040;

                    RefSlot slotB;
                    slotB.size = 0;
                    slotB.data = slotB.storage;
                    slotB.capAndFlags = 0x80000040;

                    uint16_t* vertIdxA = entry->p0;
                    uint16_t* vertIdxB = entry->p1;
                    uint16_t** extraIdxs = entry->p2;

                    char* v0Ptr = (char*)&((Struct_14111b210_a6_el*)baseVerts)[(*vertIdxA)];
                    char* v1Ptr = (char*)&((Struct_14111b210_a6_el*)baseVerts)[(*vertIdxB)];

                    __m128 dirArg;
                    if (extraIdxs) {
                        __m128* origin = (__m128*)&((Struct_14111b210_a6_el*)baseVerts)[(*extraIdxs[0])];
                        __m128* other = (__m128*)v0Ptr;
                        if ((char*)origin == v0Ptr)
                            other = (__m128*)v1Ptr;

                        __m128 target = *(__m128*)&((Struct_14111b210_a6_el*)baseVerts)[(*extraIdxs[1])].unk00[0];
                        __m128 d0 = _mm_sub_ps(target, *origin);
                        __m128 d1 = _mm_sub_ps(*other, *origin);

                        __m128 zero = _mm_setzero_ps();
                        __m128 three = _mm_set_ss(kFloat_3_copy2);
                        __m128 half = _mm_set_ss(kFloat_0p5_copy3);

                        __m128 d0Sq = _mm_mul_ps(d0, d0);
                        __m128 d0LenSq = _mm_add_ss(_mm_shuffle_ps(d0Sq, d0Sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(d0Sq, d0Sq, 0x55), d0Sq));
                        d0LenSq = _mm_shuffle_ps(d0LenSq, d0LenSq, 0);
                        __m128 r0 = _mm_rsqrt_ss(d0LenSq);
                        __m128 m0 = _mm_cmpeq_ss(d0LenSq, zero);
                        __m128 s0 = _mm_mul_ss(_mm_mul_ss(half, r0), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(d0LenSq, r0), r0)));
                        s0 = _mm_andnot_ps(m0, s0);
                        d0 = _mm_mul_ps(d0, _mm_shuffle_ps(s0, s0, 0));

                        __m128 d1Sq = _mm_mul_ps(d1, d1);
                        __m128 d1LenSq = _mm_add_ss(_mm_shuffle_ps(d1Sq, d1Sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(d1Sq, d1Sq, 0x55), d1Sq));
                        __m128 d0_d2 = _mm_shuffle_ps(d0, d0, 0xD2);
                        __m128 d0_c9 = _mm_shuffle_ps(d0, d0, 0xC9);
                        d1LenSq = _mm_shuffle_ps(d1LenSq, d1LenSq, 0);
                        __m128 r1 = _mm_rsqrt_ss(d1LenSq);
                        __m128 m1 = _mm_cmpeq_ss(d1LenSq, zero);
                        __m128 s1 = _mm_mul_ss(_mm_mul_ss(half, r1), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(d1LenSq, r1), r1)));
                        s1 = _mm_andnot_ps(m1, s1);
                        d1 = _mm_mul_ps(d1, _mm_shuffle_ps(s1, s1, 0));

                        __m128 cross = _mm_sub_ps(
                            _mm_mul_ps(_mm_shuffle_ps(d1, d1, 0xD2), d0_c9),
                            _mm_mul_ps(_mm_shuffle_ps(d1, d1, 0xC9), d0_d2));
                        __m128 cSq = _mm_mul_ps(cross, cross);
                        float cLenSq = _mm_add_ss(_mm_shuffle_ps(cSq, cSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(cSq, cSq, 0x55), cSq)).m128_f32[0];

                        if (cLenSq < eps) {
                            __m128 d2 = _mm_sub_ps(*other, target);
                            __m128 d2Sq = _mm_mul_ps(d2, d2);
                            __m128 d2LenSq = _mm_add_ss(_mm_shuffle_ps(d2Sq, d2Sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(d2Sq, d2Sq, 0x55), d2Sq));
                            d2LenSq = _mm_shuffle_ps(d2LenSq, d2LenSq, 0);
                            __m128 r2 = _mm_rsqrt_ss(d2LenSq);
                            __m128 m2 = _mm_cmpeq_ss(d2LenSq, zero);
                            __m128 s2 = _mm_mul_ss(_mm_mul_ss(half, r2), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(d2LenSq, r2), r2)));
                            s2 = _mm_andnot_ps(m2, s2);
                            d2 = _mm_mul_ps(d2, _mm_shuffle_ps(s2, s2, 0));

                            cross = _mm_sub_ps(
                                _mm_mul_ps(_mm_shuffle_ps(d2, d2, 0xD2), d0_c9),
                                _mm_mul_ps(_mm_shuffle_ps(d2, d2, 0xC9), d0_d2));
                            __m128 c2Sq = _mm_mul_ps(cross, cross);
                            float c2LenSq = _mm_add_ss(_mm_shuffle_ps(c2Sq, c2Sq, 0xAA), _mm_add_ss(_mm_shuffle_ps(c2Sq, c2Sq, 0x55), c2Sq)).m128_f32[0];

                            if (c2LenSq < eps) {
                                __m128 sum = _mm_add_ps(d2, d0);
                                __m128 diff = _mm_sub_ps(d0, d2);
                                __m128 diffSq = _mm_mul_ps(diff, diff);
                                float diffLenSq = _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0x55), diffSq)).m128_f32[0];
                                __m128 sumSq = _mm_mul_ps(sum, sum);
                                float sumLenSq = _mm_add_ss(_mm_shuffle_ps(sumSq, sumSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(sumSq, sumSq, 0x55), sumSq)).m128_f32[0];

                                if (diffLenSq < eps || sumLenSq < eps) {
                                    cross = curAxis;
                                } else {
                                    __m128 sLen = _mm_add_ss(_mm_shuffle_ps(sumSq, sumSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(sumSq, sumSq, 0x55), sumSq));
                                    sLen = _mm_shuffle_ps(sLen, sLen, 0);
                                    __m128 rs = _mm_rsqrt_ss(sLen);
                                    __m128 ms = _mm_cmpeq_ss(sLen, zero);
                                    __m128 ss = _mm_mul_ss(_mm_mul_ss(half, rs), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(sLen, rs), rs)));
                                    ss = _mm_andnot_ps(ms, ss);
                                    sum = _mm_mul_ps(sum, _mm_shuffle_ps(ss, ss, 0));

                                    __m128 dfLen = _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(diffSq, diffSq, 0x55), diffSq));
                                    dfLen = _mm_shuffle_ps(dfLen, dfLen, 0);
                                    __m128 rdf = _mm_rsqrt_ss(dfLen);
                                    __m128 mdf = _mm_cmpeq_ss(dfLen, zero);
                                    __m128 sdf = _mm_mul_ss(_mm_mul_ss(half, rdf), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(dfLen, rdf), rdf)));
                                    sdf = _mm_andnot_ps(mdf, sdf);
                                    diff = _mm_mul_ps(diff, _mm_shuffle_ps(sdf, sdf, 0));

                                    cross = _mm_sub_ps(
                                        _mm_mul_ps(_mm_shuffle_ps(diff, diff, 0xC9), _mm_shuffle_ps(sum, sum, 0xD2)),
                                        _mm_mul_ps(_mm_shuffle_ps(diff, diff, 0xD2), _mm_shuffle_ps(sum, sum, 0xC9)));
                                }
                            }
                        }

                        savedAxis = baseAxis;
                        __m128 fnSq = _mm_mul_ps(cross, cross);
                        __m128 fnLenSq = _mm_add_ss(_mm_shuffle_ps(fnSq, fnSq, 0xAA), _mm_add_ss(_mm_shuffle_ps(fnSq, fnSq, 0x55), fnSq));
                        fnLenSq = _mm_shuffle_ps(fnLenSq, fnLenSq, 0);
                        __m128 rf = _mm_rsqrt_ss(fnLenSq);
                        __m128 mf = _mm_cmpeq_ss(fnLenSq, zero);
                        __m128 sf = _mm_mul_ss(_mm_mul_ss(half, rf), _mm_sub_ss(three, _mm_mul_ss(_mm_mul_ss(fnLenSq, rf), rf)));
                        sf = _mm_andnot_ps(mf, sf);
                        curAxis = _mm_mul_ps(cross, _mm_shuffle_ps(sf, sf, 0));
                        dirArg = curAxis;
                    } else {
                        curAxis = savedAxis;
                        dirArg = savedAxis;
                    }

                    hkGeomConvexHullBuilder_findWeightedNeighbours(tolerances, hullA, &dirArg, entry->flags, vertIdxA, v0Ptr, v1Ptr, &slotA);
                    hkGeomConvexHullBuilder_findWeightedNeighbours(tolerances, hullB, &dirArg, entry->flags, entry->p1, v0Ptr, v1Ptr, &slotB);
                    sub_14111cb00(tolerances, (void*)hullB->vertices, &dirArg, entry->flags, entry, v0Ptr, v1Ptr, &slotA, &slotB);
                    sub_14111ce80(stepParams, entry, &slotA, &slotB, nextList);

                    slotB.size = 0;
                    if (slotB.capAndFlags >= 0) {
                        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_14111b210_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                            (decltype(hkContainerHeapAllocator_s_alloc))&hkContainerHeapAllocator_s_alloc,
                            slotB.data,
                            (slotB.capAndFlags & 0x3FFFFFFF) << 4);
                    }
                    slotB.data = nullptr;
                    slotB.capAndFlags = 0x80000000;

                    slotA.size = 0;
                    if (slotA.capAndFlags >= 0) {
                        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_14111b210_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                            (decltype(hkContainerHeapAllocator_s_alloc))&hkContainerHeapAllocator_s_alloc,
                            slotA.data,
                            (slotA.capAndFlags & 0x3FFFFFFF) << 4);
                    }

                    ++idx;
                    offset += 0x20;
                } while (idx < curList->size);
            }

            int nextCount = nextList->size;
            curList = nextList;
            if (nextCount > 1)
                hkAlgorithm_quickSortRecursive_EdgeEntry(nextList->data, 0, nextCount - 1, (void*)&EdgeEntryLess);

            hkGeomConvexHullBuilder_findWrapping(hullA, hullB, nextList, &outArr);
            if (outArr.size != 0)
                break;

            ++iter;
        }
    }

    for (int64_t i = (int64_t)allocList.size - 1; i >= 0; --i) {
        ArrData* item = allocList.data[i];
        int cap = item->capAndFlags;
        item->size = 0;
        if (cap >= 0) {
            (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_14111b210_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                (decltype(hkContainerHeapAllocator_s_alloc))&hkContainerHeapAllocator_s_alloc,
                item->data,
                (cap & 0x3FFFFFFF) << 5);
        }
        item->data = nullptr;
        item->capAndFlags = 0x80000000;

        ArrData* blk = allocList.data[i];
        Lifo* lifo = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        if (lifo->slabSize < 0x280 || (char*)((Struct_14111b210_blk*)blk)->blockEnd != lifo->cur || lifo->firstNonLifo == blk)
            hkLifoAllocator_slowBlockFree(lifo, blk, 0x280);
        else
            lifo->cur = (char*)blk;
    }

    allocList.size = 0;
    if (outArr.size != 0) {
        hkGeomConvexHullBuilder_createMergedHull(hullA, hullB, &outArr, keyOut);
        result = 0;
    }

    outArr.size = 0;
    if (outArr.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_14111b210_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            (decltype(hkContainerHeapAllocator_s_alloc))&hkContainerHeapAllocator_s_alloc,
            outArr.data,
            24U * (outArr.capAndFlags & 0x3FFFFFFFU));
    }
    outArr.data = nullptr;
    outArr.capAndFlags = 0x80000000;

    allocList.size = 0;
    if (allocList.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_14111b210_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            (decltype(hkContainerHeapAllocator_s_alloc))&hkContainerHeapAllocator_s_alloc,
            allocList.data,
            (allocList.capAndFlags & 0x3FFFFFFF) << 3);
    }
    allocList.data = nullptr;
    allocList.capAndFlags = 0x80000000;

    initArr.size = 0;
    if (initArr.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((Struct_14111b210_DAT_1420bce08*)hkContainerHeapAllocator_s_alloc)->unk20)(
            (decltype(hkContainerHeapAllocator_s_alloc))&hkContainerHeapAllocator_s_alloc,
            initArr.data,
            (initArr.capAndFlags & 0x3FFFFFFF) << 5);
    }

    return result;
}
