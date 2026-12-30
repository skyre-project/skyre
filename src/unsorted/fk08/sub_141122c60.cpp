// name: hkGeometryProcessing::generateUniformDistribution  // src: LE_MAP (?generateUniformDistribution@hkGeometryProcessing@@SA_NABUhkGeometry@@HAAV?$hkArray@VhkVector4@@UhkContainerHeapAllocator@@@@HHPBU?$IFunction@VhkVector4@@M@1@@Z, matched by the vtables it references: ?$ConstFunction@U?$IFunction@VhkVector4@@M@hkGeometryProcess...)
// sub_141122c60: Havok hkGeometryProcessing centroid relaxation over hkAabbTree
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_141122c60_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141122c60_p {
    unsigned char _pad_0[0xC];
    float weight;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141122c60_p) == 0x10, "Struct_141122c60_p layout");
}

namespace {
// Struct_141122c60_bestNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141122c60_bestNode {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_141122c60_bestNode) == 0x28, "Struct_141122c60_bestNode layout");
}

// Opaque_141122c60_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141122c60_a1;

// Opaque_141122c60_a6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141122c60_a6;

namespace {
// Struct_141122c60_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141122c60_a3 {
    void* points;                        // 00  src: GUESS (medium)
    int startIndex;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_141122c60_a3) == 0x10, "Struct_141122c60_a3 layout");
}

namespace {
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};

struct __declspec(align(16)) Visitor {
    void* vtbl;
    void* pad08;
    __m128 point;
    int bestDist;
    int pad24;
    int pad28;
    int pad2c;
    Struct_141122c60_bestNode* bestNode;
    long long pad38;
};

struct __declspec(align(16)) AabbPair {
    __m128 minVal;
    __m128 maxVal;
};

struct AabbTree {
    void* vtbl;
    long long f08;
    long long f10;
    long long f18;
    ArrData nodes;
    ArrData leaves;
    char pad40[0x40];
};

__forceinline void hkFreeArr(void*** alloc, ArrData* arr, int elemShift) {
    int cap = arr->capAndFlags;
    arr->size = 0;
    if (cap >= 0) {
        unsigned int bytes = (unsigned int)(cap & 0x3FFFFFFF) << elemShift;
        (*(void(__fastcall**)(void***, void*, unsigned int))((char*)*alloc + 0x20))(alloc, arr->data, bytes);
    }
    arr->data = 0;
    arr->capAndFlags = 0x80000000;
}
}  // namespace

extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_14333ae28;
extern "C" int DAT_14333ae20;
extern "C" void* DAT_14333ae18;
extern "C" char vtbl_141a98510[];
extern "C" char vtbl_141a98478[];
extern "C" char vtbl_141a984a0[];
extern "C" char vtbl_141a984b8[];
extern "C" char DAT_14325a850[];
extern "C" void** DAT_1420bce08;
extern "C" __m128 DAT_1419bb0f0;
extern "C" float DAT_141b5be28;

extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned char hkgpMesh_sampleInside(void* mesh, unsigned int count, void* points, int* random);  // 141123b20
extern "C" void hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_dtor(char* a1);  // 141123d50
extern "C" void hkAabbTree_ctor(void* self);  // 141130ec0
extern "C" void* hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_build(char* self, char* volumes, long long* userDatas, int numLeaves, ArrData* leavesOut);  // 1411331d0
extern "C" long long hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear(char* self);  // 141134eb0
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_updateLeaf(void* self, unsigned int leaf, void* aabb);  // 141138700
extern "C" void hkAabbTree_getClosestPoint_3d7e0(char* a1, __m128* a2, Visitor* a3);  // 14113d7e0
extern "C" void* hkgpMesh_ctor(void* mesh);  // 14113fef0
extern "C" void** hkgpMesh_dtor_3ffc0(char* self);  // 14113ffc0
extern "C" void hkgpMesh_buildTriangleTree(char* mesh, float padScale);  // 141143cd0
extern "C" void hkgpMesh_appendFromGeometry_Transform(void* self, void* geometry, void* transform, int material, char unk5, char unk6);  // 1411442a0
extern "C" void hkgpMesh_computeVertexNormals(void* self);  // 141146490
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void sub_1417b5240();

extern "C" unsigned char sub_141122c60(Opaque_141122c60_a1* sourceVerts /* src: GUESS (low) */, unsigned int pointTotal /* src: GUESS (low) */, Struct_141122c60_a3* pointSet /* src: GUESS (low) */, int maxIters /* src: GUESS (low) */, int seedValue /* src: GUESS (low) */, Opaque_141122c60_a6* weightFn /* src: GUESS (low) */) {
    float one = kFloat_1_copy10;
    if (hkGeometryProcessing_generateUniformDistribution_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&hkGeometryProcessing_generateUniformDistribution_guard);
        if (hkGeometryProcessing_generateUniformDistribution_guard == -1) {
            hkGeometryProcessing_generateUniformDistribution_static_int = 0x3F800000;
            g_hkGeometryProcessing_IFunction_hkVector4_float = vtbl_141a98510;
            crt_atexit(sub_1417b5240);
            crt_Init_thread_footer(&hkGeometryProcessing_generateUniformDistribution_guard);
        }
    }

    void* fnObj = &g_hkGeometryProcessing_IFunction_hkVector4_float;
    int seed[2];
    seed[0] = seedValue;
    seed[1] = seedValue;
    if (weightFn) {
        fnObj = weightFn;
    }

    __declspec(align(16)) char sampler[0x1B0];
    hkgpMesh_ctor(sampler);
    hkgpMesh_appendFromGeometry_Transform(sampler, sourceVerts, hkTransformIdentity, -1, 0, 1);
    hkgpMesh_computeVertexNormals(sampler);
    hkgpMesh_buildTriangleTree(sampler, 0.0f);

    intptr_t startIdx = pointSet->startIndex;
    if (!hkgpMesh_sampleInside(sampler, pointTotal, pointSet, seed)) {
        hkgpMesh_dtor_3ffc0(sampler);
        return 0;
    }

    if (maxIters <= 0) {
        hkgpMesh_dtor_3ffc0(sampler);
        return 1;
    }

    __m128* basePts = (__m128*)((char*)pointSet->points + (startIdx << 4));
    ArrData arrIds;
    arrIds.data = 0;
    arrIds.size = 0;
    arrIds.capAndFlags = 0x80000000;

    AabbTree tree;
    hkAabbTree_ctor(&tree);

    int cap = arrIds.capAndFlags & 0x3FFFFFFF;
    if (cap < (int)pointTotal) {
        int want = cap * 2;
        if ((int)pointTotal >= want) {
            want = pointTotal;
        }
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arrIds, want, 4);
    }
    arrIds.size = pointTotal;

    ArrData arrBoxes;
    arrBoxes.data = 0;
    arrBoxes.size = 0;
    arrBoxes.capAndFlags = 0x80000000;

    ArrData arrPtrs;
    arrPtrs.data = 0;
    arrPtrs.size = 0;
    arrPtrs.capAndFlags = 0x80000000;

    if ((int)pointTotal > 0) {
        __m128* p = basePts;
        __m128* pArg = basePts;
        __m128 zero = _mm_setzero_ps();
        intptr_t rem = (int)pointTotal;
        do {
            __m128 v = *p;
            __m128 hi = _mm_and_ps(_mm_add_ps(v, zero), kMask_FFF0_copy2);
            __m128 lo = _mm_and_ps(_mm_sub_ps(v, zero), kMask_FFF0_copy2);
            if (arrBoxes.size == (arrBoxes.capAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arrBoxes, 0x20);
            }
            AabbPair* dst = (AabbPair*)((char*)arrBoxes.data + ((intptr_t)arrBoxes.size << 5));
            if (dst) {
                dst->minVal = lo;
                dst->maxVal = hi;
            }
            arrBoxes.size++;

            if (arrPtrs.size == (arrPtrs.capAndFlags & 0x3FFFFFFF)) {
                hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, &arrPtrs, 8);
            }
            ((__m128**)arrPtrs.data)[arrPtrs.size] = pArg;
            arrPtrs.size++;

            float w = (*(float(__fastcall**)(void*, __m128*))(*(char**)fnObj + 8))(fnObj, pArg);
            pArg++;
            __m128 wv = _mm_set_ss(w);
            __m128 scaled = _mm_mul_ps(_mm_shuffle_ps(wv, wv, 0), *p);
            *p = scaled;
            ((Struct_141122c60_p*)p)->weight = w;
            p++;
        } while (--rem);
    }

    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_build((char*)&tree, (char*)arrBoxes.data, (long long*)arrPtrs.data, arrBoxes.size, &arrIds);

    ArrData arrSamples;
    arrSamples.data = 0;
    arrSamples.size = 0;
    arrSamples.capAndFlags = 0x80000000;

    int sampleCount = 0x100;
    int twice = (int)pointTotal * 2;
    if (twice >= 0x100) {
        sampleCount = 0x2000;
        if (twice <= 0x2000) {
            sampleCount = twice;
        }
    }
    if (sampleCount > 0) {
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &arrSamples, sampleCount, 0x10);
    }

    int iter = 0;
    if (maxIters > 0) {
        while (1) {
            arrSamples.size = 0;
            if (!hkgpMesh_sampleInside(sampler, sampleCount, &arrSamples, seed)) {
                hkFreeArr(&hkContainerHeapAllocator_s_alloc, &arrSamples, 4);
                hkFreeArr(&hkContainerHeapAllocator_s_alloc, &arrPtrs, 3);
                hkFreeArr(&hkContainerHeapAllocator_s_alloc, &arrBoxes, 5);
                tree.vtbl = vtbl_141a98478;
                hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear((char*)&tree);
                hkAabbTreeNodeManager_hkAabbTreeData_hkAabbTreeAabb_u32_dtor((char*)&tree.nodes);
                arrIds.size = 0;
                if (arrIds.capAndFlags >= 0) {
                    unsigned int bytes = (unsigned int)(arrIds.capAndFlags & 0x3FFFFFFF) << 2;
                    (*(void(__fastcall**)(void***, void*, unsigned int))((char*)*hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, arrIds.data, bytes);
                }
                hkgpMesh_dtor_3ffc0(sampler);
                return 0;
            }

            for (int i = 0; i < arrSamples.size; ++i) {
                Visitor vis;
                vis.vtbl = vtbl_141a984a0;
                __m128* sPtr = (__m128*)((char*)arrSamples.data + ((intptr_t)i << 4));
                vis.point = *sPtr;
                vis.bestDist = 0x7F7FFFEE;
                vis.vtbl = vtbl_141a984b8;
                vis.bestNode = 0;
                hkAabbTree_getClosestPoint_3d7e0((char*)&tree, sPtr, &vis);
                if (vis.bestNode) {
                    __m128* accum = (__m128*)vis.bestNode->unk20;
                    __m128* curS = (__m128*)((char*)arrSamples.data + ((intptr_t)i << 4));
                    float w = (*(float(__fastcall**)(void*, __m128*))(*(char**)fnObj + 8))(fnObj, curS);
                    __m128 wv = _mm_set_ss(w);
                    __m128* elem = (__m128*)((char*)arrSamples.data + ((intptr_t)i << 4));
                    *elem = _mm_mul_ps(_mm_shuffle_ps(wv, wv, 0), *elem);
                    *(float*)((char*)arrSamples.data + ((intptr_t)i << 4) + 0xC) = w;
                    __m128 sum = _mm_add_ps(*(__m128*)((char*)arrSamples.data + ((intptr_t)i << 4)), *accum);
                    *accum = sum;
                }
            }

            if ((int)pointTotal > 0) {
                __m128* p = basePts;
                __m128* pArg = basePts;
                __m128 zero = _mm_setzero_ps();
                intptr_t idOff = 0;
                intptr_t rem = (int)pointTotal;
                do {
                    float invW = one / ((Struct_141122c60_p*)p)->weight;
                    __m128 iv = _mm_set_ss(invW);
                    __m128 norm = _mm_mul_ps(_mm_shuffle_ps(iv, iv, 0), *p);
                    *p = norm;
                    AabbPair box;
                    box.minVal = _mm_and_ps(_mm_sub_ps(norm, zero), kMask_FFF0_copy2);
                    box.maxVal = _mm_and_ps(_mm_add_ps(norm, zero), kMask_FFF0_copy2);
                    unsigned int id = *(unsigned int*)((char*)arrIds.data + idOff);
                    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_updateLeaf(&tree, id, &box);
                    float w = (*(float(__fastcall**)(void*, __m128*))(*(char**)fnObj + 8))(fnObj, pArg);
                    pArg++;
                    idOff += 4;
                    __m128 wv = _mm_set_ss(w);
                    *p = _mm_mul_ps(_mm_shuffle_ps(wv, wv, 0), *p);
                    ((Struct_141122c60_p*)p)->weight = w;
                    p++;
                } while (--rem);
            }

            ++iter;
            if (iter >= maxIters) {
                break;
            }
        }
    }

    hkFreeArr(&hkContainerHeapAllocator_s_alloc, &arrSamples, 4);
    hkFreeArr(&hkContainerHeapAllocator_s_alloc, &arrPtrs, 3);
    hkFreeArr(&hkContainerHeapAllocator_s_alloc, &arrBoxes, 5);
    tree.vtbl = vtbl_141a98478;
    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_clear((char*)&tree);
    hkFreeArr(&hkContainerHeapAllocator_s_alloc, &tree.leaves, 2);

    int nodeCap = tree.nodes.capAndFlags;
    tree.nodes.size = 0;
    if (nodeCap >= 0) {
        unsigned int bytes = (unsigned int)((nodeCap & 0x3FFFFFFF) * 3) << 4;
        (*(void(__fastcall**)(void***, void*, unsigned int))((char*)*hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, tree.nodes.data, bytes);
    }
    tree.nodes.data = 0;
    tree.nodes.capAndFlags = 0x80000000;

    arrIds.size = 0;
    if (arrIds.capAndFlags >= 0) {
        unsigned int bytes = (unsigned int)(arrIds.capAndFlags & 0x3FFFFFFF) << 2;
        (*(void(__fastcall**)(void***, void*, unsigned int))((char*)*hkContainerHeapAllocator_s_alloc + 0x20))(&hkContainerHeapAllocator_s_alloc, arrIds.data, bytes);
    }

    hkgpMesh_dtor_3ffc0(sampler);
    return 1;
}
