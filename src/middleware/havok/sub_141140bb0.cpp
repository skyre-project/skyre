// name: hkgpMesh::explodeParts  // src: LE_MAP (?explodeParts@hkgpMesh@@QBEHAAV?$hkArray@PAVhkgpMesh@@UhkContainerHeapAllocator@@@@_N11W4eHollows@1@@Z, matched by the vtables it references: TreeTreeCollector@?$hkAabbTreeQueryUtils@UhkAabbTreeAabb@hkA...)
// sub_141140bb0: splits connected components, builds sub-geometries, resolves containment/overlaps, and optionally sorts/scales
#include "types/hkgpMesh.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_1411437e0.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/Struct_141152400.h"
#include "global_names.h"  // global names

namespace {
// Struct_141140bb0_fPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141140bb0_fPtr {
    unsigned char _pad_0[0x28];
    unsigned char edgeLinks[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_141140bb0_newFace: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141140bb0_newFace {
    unsigned char _pad_0[0x10];
    unsigned long long vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned long long edgeLinks;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_141140bb0_newFace) == 0x30, "Struct_141140bb0_newFace layout");
}

namespace {
// Struct_141140bb0_mem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141140bb0_mem {
    unsigned char _pad_0[0x8];
    unsigned short allocSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141140bb0_mem) == 0xA, "Struct_141140bb0_mem layout");
}

namespace {
// Struct_141140bb0_n: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141140bb0_n {
    unsigned char _pad_0[0x20];
    unsigned char position[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141140bb0_n) == 0x28, "Struct_141140bb0_n layout");
}

namespace {
// Struct_141140bb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141140bb0_unk00 {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_141140bb0_unk00) == 0x28, "Struct_141140bb0_unk00 layout");
}

namespace {
// Struct_141140bb0_ePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141140bb0_ePtr {
    unsigned char _pad_0[0x50];
    int componentIndex;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_141140bb0_ePtr) == 0x54, "Struct_141140bb0_ePtr layout");
}

namespace {
// Struct_141140bb0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141140bb0_obj {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_141140bb0_obj) == 0x48, "Struct_141140bb0_obj layout");
}

namespace {
// Struct_141140bb0_objA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141140bb0_objA {
    char* unk00;  // 00
    unsigned char _pad_8[0x10];
    Struct_141140bb0_n* vertices;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x10];
    void* triangles;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    unsigned char aabbTree[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141140bb0_objA) == 0x58, "Struct_141140bb0_objA layout");
}

namespace {
// Struct_141140bb0_objB: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141140bb0_objB {
    unsigned char _pad_0[0x18];
    Struct_141140bb0_n* vertices;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x30];
    unsigned char aabbTree[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141140bb0_objB) == 0x58, "Struct_141140bb0_objB layout");
}

namespace {
// Struct_141140bb0_fA_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141140bb0_fA::unk10; class not known)
struct Struct_141140bb0_fA_unk10 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141140bb0_fA_unk10) == 0x28, "Struct_141140bb0_fA_unk10 layout");
}

namespace {
// Struct_141140bb0_fA_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141140bb0_fA::unk18; class not known)
struct Struct_141140bb0_fA_unk18 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141140bb0_fA_unk18) == 0x28, "Struct_141140bb0_fA_unk18 layout");
}

namespace {
// Struct_141140bb0_fA_unk20: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141140bb0_fA::unk20; class not known)
struct Struct_141140bb0_fA_unk20 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141140bb0_fA_unk20) == 0x28, "Struct_141140bb0_fA_unk20 layout");
}

namespace {
// Struct_141140bb0_fA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141140bb0_fA {
    unsigned char _pad_0[0x10];
    Struct_141140bb0_fA_unk10* vertexA;   // 10  src: GUESS (medium)
    Struct_141140bb0_fA_unk18* vertexB;   // 18  src: GUESS (medium)
    Struct_141140bb0_fA_unk20* vertexC;   // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_141140bb0_fA) == 0x28, "Struct_141140bb0_fA layout");
}

namespace {
// Struct_141140bb0_face: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141140bb0_face {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x20];
    unsigned char edgeLinks[0x28];  // +28  src: GUESS (medium)
    int compIndex;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_141140bb0_face) == 0x58, "Struct_141140bb0_face layout");
}

namespace {
// Struct_141140bb0_pairBase_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141140bb0_pairBase::unk08; class not known)
struct Struct_141140bb0_pairBase_unk08 {
    unsigned char _pad_0[0x20];
    Struct_141140bb0_fA* unk20;  // 20
};
static_assert(sizeof(Struct_141140bb0_pairBase_unk08) == 0x28, "Struct_141140bb0_pairBase_unk08 layout");
}

namespace {
// Struct_141140bb0_pairBase: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141140bb0_pairBase {
    Struct_141140bb0_unk00* leafA;           // 00  src: GUESS (medium)
    Struct_141140bb0_pairBase_unk08* leafB;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141140bb0_pairBase) == 0x10, "Struct_141140bb0_pairBase layout");
}

namespace {
struct ArrData {
    Struct_141140bb0_pairBase* data;
    int size;
    int capAndFlags;
};

struct Map {
    unsigned long long* elem;
    int numElems;
    int hashMod;
};

struct Alloc140aa66b0 {
    void** vftable;
};

struct __declspec(align(16)) QueryCtx {
    __m128 m0;
    __m128 m1;
    __m128 m2;
    __m128 m3;
    int f40;
    char hit;
    int f48;
    __m128 m50;
};

struct PairCollector {
    void* vftable;
    ArrData* arr;
};
}

extern "C" void** DAT_1420bce08;
extern "C" unsigned int DAT_14325a844;
extern "C" __m128 DAT_1419ba670;
extern "C" __m128 DAT_1419eb2f0;
extern "C" int DAT_14333ae40;
extern "C" __m128 DAT_14333ae30;
extern "C" void* vtbl_141a98dd0[];
extern "C" void* vtbl_141a98db8[];
extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" int hkgpMesh_countParts(hkgpMesh* self);
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void* m, void* alloc, int count);  // 140aa6d10
extern "C" unsigned long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* m, unsigned long long key, unsigned long long defVal);  // 140aa6960
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(char* self, unsigned long long key);  // 140aa6bb0
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void hkMapBase_dtor(void* m);  // 140aa6510
extern "C" void* hkgpMesh_ctor(void* mesh);  // 14113fef0
extern "C" Struct_141152400* hkgpAbstractMeshDefinitions_List_allocate_520d0(void* self, void* src);  // 1411520d0
extern "C" long long hkgpAbstractMeshDefinitions_List_allocate_52240(char* self, char* initialValue);  // 141152240
extern "C" void hkgpMesh_computeVertexNormals(void* self);  // 141146490
extern "C" void hkgpMesh_buildTriangleTree(char* mesh, float padScale);  // 141143cd0
extern "C" bool hkgpMesh_isClosedManifold(void* self);  // 141140160
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void hkgpMesh_locate(void* mesh, void* point, void* location, bool useTree);  // 141142d30
extern "C" void hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryTreeTree(void* treeA, void* treeB, void* collector);  // 14113f420
extern "C" int hkGeometryProcessing_checkTrianglesIntersection(__m128* a1, __m128* a2);  // 141120070
extern "C" char hkgpMesh_rebuildConvexHull(char* mesh);  // 141143b80
extern "C" float hkgpMesh_getConvexHullVolume(char* meshObj);  // 141143390
extern "C" void hkgpMesh_copyFrom(void* dest, void* source);  // 1411437e0
extern "C" void hkAlgorithm_quickSortRecursive_50530(void* arr, int low, int high, unsigned char flag);  // 141150530
extern "C" void hkgpMesh_simplify(void* self, void* tolerances);  // 141142140

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_141140bb0(hkgpMesh* mesh /* src: GUESS (low) */, ArrData* sets /* name src: FO4_PDB */, bool doSimplify /* name src: FO4_PDB */, bool doConvexHulls /* name src: FO4_PDB */, bool sort /* name src: FO4_PDB */, int hollowPolicy /* name src: FO4_PDB */) {
    int count = hkgpMesh_countParts(mesh);
    intptr_t numComp = count;
    int outCount = count;
    if (!count)
        return 0;

    int cap = sets->capAndFlags & 0x3FFFFFFF;
    intptr_t oldSize = sets->size;
    int req = oldSize + numComp;
    if (cap < req) {
        int dbl = cap * 2;
        if (req < dbl)
            req = dbl;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, sets, req, 8);
    }
    char** outBase = (char**)sets->data + oldSize;
    sets->size += (int)numComp;

    ArrData tempArr;
    tempArr.data = 0;
    tempArr.size = 0;
    tempArr.capAndFlags = 0x80000000;

    __m128 edgeMapStorage;
    Map* edgeMap = (Map*)&edgeMapStorage;
    edgeMap->elem = 0;
    edgeMap->numElems = 0;
    edgeMap->hashMod = -1;

    hkMapBase_unsigned_long_long_unsigned_long_long_reserve(edgeMap, &hkContainerHeapAllocator_s_alloc, mesh->faceCount * 3);

    int tempCap = tempArr.capAndFlags & 0x3FFFFFFF;
    if (tempCap < (int)numComp) {
        int dbl = tempCap * 2;
        int r8 = numComp;
        if (r8 < dbl)
            r8 = dbl;
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, &tempArr, r8, 8);
    }
    tempArr.size = numComp;

    for (intptr_t idx = 0; idx < numComp; ++idx) {
        outBase[idx] = 0;
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        void* mem = ((hkMemoryAllocator*)(tls[11]))->blockAlloc(0x10);
        Map* m = (Map*)mem;
        if (m) {
            m->elem = 0;
            m->numElems = 0;
            m->hashMod = -1;
        } else {
            m = 0;
        }
        ((Map**)tempArr.data)[idx] = m;
    }

    for (Struct_141140bb0_face* face = (Struct_141140bb0_face*)mesh->firstFace; face; face = (Struct_141140bb0_face*)face->next) {
        intptr_t compIdx = face->compIndex;
        if ((int)compIdx != -1) {
            if (!outBase[compIdx]) {
                void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                Struct_141140bb0_mem* mem = (Struct_141140bb0_mem*)(*(void*(__fastcall**)(void*, intptr_t))(*(char**)tls[11] + 8))(tls[11], 0x120);
                mem->allocSize = 0x120;
                Struct_141140bb0_obj* obj = (Struct_141140bb0_obj*)hkgpMesh_ctor(mem);
                outBase[compIdx] = (char*)obj;
                obj->unk40 = mesh->unk40;
            }
            Map* vmap = ((Map**)tempArr.data)[face->compIndex];
            Struct_141140bb0_newFace* newFace = (Struct_141140bb0_newFace*)hkgpAbstractMeshDefinitions_List_allocate_520d0(outBase[compIdx] + 0x28, face);
            unsigned long long* dstV = &newFace->vertices;
            intptr_t diff = (char*)face - (char*)newFace;
            for (intptr_t v = 0; v < 3; ++v) {
                unsigned long long srcV = *(unsigned long long*)((char*)dstV + diff);
                unsigned long long mappedV = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(vmap, srcV, 0);
                if (!mappedV) {
                    mappedV = hkgpAbstractMeshDefinitions_List_allocate_52240(outBase[compIdx] + 0x10, (char*)srcV);
                    hkMapBase_insert_a6a60(vmap, &hkContainerHeapAllocator_s_alloc, srcV, mappedV);
                }
                *dstV = mappedV;
                dstV[3] = 0;
                ++dstV;
            }
            unsigned long long* dstE = &newFace->edgeLinks;
            for (int e = 0; e < 3; ++e) {
                unsigned long long rawE = ((unsigned long long*)&face->edgeLinks[0])[e];
                unsigned long long eIdx = rawE & 3;
                Struct_141140bb0_ePtr* ePtr = (Struct_141140bb0_ePtr*)(rawE & ~3ULL);
                if (ePtr && ePtr->componentIndex == face->compIndex) {
                    unsigned long long key = (unsigned long long)ePtr + eIdx;
                    unsigned long long found = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(edgeMap, key, 0);
                    unsigned int fIdx = found & 3;
                    unsigned long long fPtr = found & ~3ULL;
                    if (fPtr) {
                        ((unsigned long long*)&newFace->edgeLinks)[e] = fPtr + fIdx;
                        ((unsigned long long*)&((Struct_141140bb0_fPtr*)fPtr)->edgeLinks[0])[(int)fIdx] = (unsigned long long)newFace + (unsigned int)e;
                        hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey((char*)edgeMap, key);
                    } else {
                        hkMapBase_insert_a6a60(edgeMap, &hkContainerHeapAllocator_s_alloc, (unsigned long long)face + (unsigned int)e, (unsigned long long)newFace + (unsigned int)e);
                        *dstE = key;
                    }
                }
                ++dstE;
            }
        }
    }

    for (intptr_t k = 0; k < numComp; ++k) {
        Map* m = ((Map**)tempArr.data)[k];
        if (m) {
            hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)m, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
            hkMapBase_dtor(m);
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            ((hkMemoryAllocator*)(tls[11]))->blockFree(m, 0x10);
        }
    }

    hkMapBase_clearAndDeallocate_a66b0((unsigned long long*)edgeMap, (Alloc140aa66b0*)&hkContainerHeapAllocator_s_alloc);
    hkMapBase_dtor(edgeMap);
    tempArr.size = 0;
    if (tempArr.capAndFlags >= 0) {
        (*(void(__fastcall**)(void***, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc[0] + 0x20))(
            &hkContainerHeapAllocator_s_alloc, tempArr.data, (tempArr.capAndFlags & 0x3FFFFFFF) << 3);
    }

    unsigned char sortFlag = doConvexHulls;
    if (hollowPolicy) {
        for (intptr_t m = 0; m < numComp; ++m) {
            hkgpMesh_computeVertexNormals(outBase[m]);
            hkgpMesh_buildTriangleTree(outBase[m], 0.0f);
        }

        for (intptr_t j = 0; j < numComp; ++j) {
            Struct_141140bb0_objA* objA = (Struct_141140bb0_objA*)outBase[j];
            if (!hkgpMesh_isClosedManifold(objA))
                continue;

            for (intptr_t p = 0; p < numComp; ++p) {
                Struct_141140bb0_objB* objB = (Struct_141140bb0_objB*)outBase[p];
                sortFlag = 1;
                if (p == j || !hkgpMesh_isClosedManifold(objB))
                    continue;

                QueryCtx qctx;
                for (Struct_141140bb0_n* n = objA->vertices; n; n = (Struct_141140bb0_n*)*(void**)n) {
                    qctx.m0 = kVec4_Zero_copy2;
                    qctx.m1 = kVec4_Zero_copy2;
                    qctx.m2 = kVec4_Zero_copy2;
                    qctx.f40 = 0x7F7FFFEE;
                    qctx.hit = 0;
                    qctx.f48 = 0;
                    if (hkgpMeshBase_Edge_null_guard > _Init_thread_epoch) {
                        crt_Init_thread_header(&hkgpMeshBase_Edge_null_guard);
                        if (hkgpMeshBase_Edge_null_guard == -1) {
                            *(unsigned long long*)&hkgpMeshBase_Edge_null_e = 0;
                            ((int*)&hkgpMeshBase_Edge_null_e)[2] = 0;
                            crt_Init_thread_footer(&hkgpMeshBase_Edge_null_guard);
                        }
                    }
                    qctx.m50 = hkgpMeshBase_Edge_null_e;
                    hkgpMesh_locate(objB, n->position, &qctx, true);
                    if (!qctx.hit)
                        goto next_p;
                }

                for (Struct_141140bb0_n* n = objB->vertices; n; n = (Struct_141140bb0_n*)*(void**)n) {
                    qctx.m0 = kVec4_Zero_copy2;
                    qctx.m1 = kVec4_Zero_copy2;
                    qctx.m2 = kVec4_Zero_copy2;
                    qctx.f40 = 0x7F7FFFEE;
                    qctx.hit = 0;
                    qctx.f48 = 0;
                    if (hkgpMeshBase_Edge_null_guard > _Init_thread_epoch) {
                        crt_Init_thread_header(&hkgpMeshBase_Edge_null_guard);
                        if (hkgpMeshBase_Edge_null_guard == -1) {
                            *(unsigned long long*)&hkgpMeshBase_Edge_null_e = 0;
                            ((int*)&hkgpMeshBase_Edge_null_e)[2] = 0;
                            crt_Init_thread_footer(&hkgpMeshBase_Edge_null_guard);
                        }
                    }
                    qctx.m50 = hkgpMeshBase_Edge_null_e;
                    hkgpMesh_locate(objA, n->position, &qctx, true);
                    if (!qctx.hit)
                        goto next_p;
                }

                for (Struct_1411437e0* f = (Struct_1411437e0*)objA->triangles; f; f = (Struct_1411437e0*)f->unk00) {
                    qctx.f40 = 0x7F7FFFEE;
                    qctx.hit = 0;
                    qctx.f48 = 0;
                    __m128 pointA = *(__m128*)((Struct_141140bb0_n*)f->unk10)->position;
                    edgeMapStorage = pointA;
                    __m128 pointPair = _mm_add_ps(pointA, *(__m128*)((Struct_141140bb0_n*)f->unk18)->position);
                    edgeMapStorage = pointPair;
                    __m128 pointFarC = *(__m128*)((Struct_141140bb0_n*)f->unk20)->position;
                    edgeMapStorage = _mm_mul_ps(_mm_add_ps(pointFarC, pointPair), kVec4_OneThird);
                    qctx.m0 = kVec4_Zero_copy2;
                    qctx.m1 = kVec4_Zero_copy2;
                    qctx.m2 = kVec4_Zero_copy2;
                    if (hkgpMeshBase_Edge_null_guard > _Init_thread_epoch) {
                        crt_Init_thread_header(&hkgpMeshBase_Edge_null_guard);
                        if (hkgpMeshBase_Edge_null_guard == -1) {
                            *(unsigned long long*)&hkgpMeshBase_Edge_null_e = 0;
                            ((int*)&hkgpMeshBase_Edge_null_e)[2] = 0;
                            crt_Init_thread_footer(&hkgpMeshBase_Edge_null_guard);
                        }
                    }
                    qctx.m50 = hkgpMeshBase_Edge_null_e;
                    hkgpMesh_locate(objB, &edgeMapStorage, &qctx, true);
                    if (!qctx.hit)
                        goto next_p;
                }

                {
                    tempArr.data = 0;
                    tempArr.size = 0;
                    tempArr.capAndFlags = 0x80000000;
                    PairCollector col;
                    col.vftable = vtbl_141a98dd0;
                    col.arr = &tempArr;
                    hkAabbTree_hkAabbTreeData_hkAabbTreeAabb_u32_queryTreeTree(&objA->aabbTree, &objB->aabbTree, &col);
                    col.vftable = vtbl_141a98db8;

                    bool noOverlap = true;
                    for (int pi = 0; pi < tempArr.size; ++pi) {
                        Struct_141140bb0_pairBase* pairBase = &tempArr.data[pi];
                        Struct_141140bb0_fA* fA = (Struct_141140bb0_fA*)*(void***)&pairBase->leafA->unk20;
                        Struct_141140bb0_fA* fB = pairBase->leafB->unk20;
                        qctx.m0 = *(__m128*)((Struct_141140bb0_n*)fA->vertexA)->position;
                        qctx.m1 = *(__m128*)((Struct_141140bb0_n*)fA->vertexB)->position;
                        qctx.m2 = *(__m128*)((Struct_141140bb0_n*)fA->vertexC)->position;
                        __m128 triB[3];
                        triB[0] = *(__m128*)((Struct_141140bb0_n*)fB->vertexA)->position;
                        triB[1] = *(__m128*)((Struct_141140bb0_n*)fB->vertexB)->position;
                        triB[2] = *(__m128*)((Struct_141140bb0_n*)fB->vertexC)->position;
                        if (hkGeometryProcessing_checkTrianglesIntersection(&qctx.m0, triB)) {
                            noOverlap = false;
                            break;
                        }
                    }

                    tempArr.size = 0;
                    if (tempArr.capAndFlags >= 0) {
                        (*(void(__fastcall**)(void***, void*, unsigned int))((char*)hkContainerHeapAllocator_s_alloc[0] + 0x20))(
                            &hkContainerHeapAllocator_s_alloc, tempArr.data, (tempArr.capAndFlags & 0x3FFFFFFF) << 4);
                    }
                    tempArr.data = 0;
                    tempArr.capAndFlags = 0x80000000;

                    if (!noOverlap)
                        goto next_p;
                }

                if (hollowPolicy == 2) {
                    hkgpMesh_rebuildConvexHull((char*)objB);
                    hkgpMesh_rebuildConvexHull((char*)objA);
                    float volA = hkgpMesh_getConvexHullVolume((char*)objA);
                    float volB = hkgpMesh_getConvexHullVolume((char*)objB);
                    if (volA > volB)
                        goto next_p;
                } else if (hollowPolicy == 1) {
                    hkgpMesh_copyFrom(objB, objA);
                    hkgpMesh_computeVertexNormals(objB);
                    hkgpMesh_buildTriangleTree((char*)objB, 0.0f);
                }

                (*(void(__fastcall**)(char*, int))(objA->unk00))((char*)objA, 1);
                --numComp;
                --outCount;
                {
                    char* lastObj = outBase[numComp];
                    char* curObj = outBase[j];
                    outBase[j] = lastObj;
                    outBase[numComp] = curObj;
                    int prevSz = sets->size;
                    sets->size = prevSz - 1;
                    int lastIdx = prevSz - 1;
                    int curSz = sets->size;
                    if (curSz != lastIdx) {
                        ((void**)sets->data)[lastIdx] = ((void**)sets->data)[curSz];
                    }
                }
                j = -1;
                break;

            next_p:;
            }
        }
    }

    if (sort && outCount > 1) {
        hkAlgorithm_quickSortRecursive_50530(outBase, 0, outCount - 1, sortFlag);
    }

    if (outCount > 0) {
        for (intptr_t idx = 0; idx < outCount; ++idx) {
            if (doSimplify) {
                unsigned int scaleParams[2] = {0x3F7FF972, 0x38D1B717};
                hkgpMesh_simplify(outBase[idx], scaleParams);
            }
            if (doConvexHulls) {
                hkgpMesh_rebuildConvexHull(outBase[idx]);
            }
        }
    }

    return outCount;
}
