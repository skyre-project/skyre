// PathBuilderHide: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathBuilderHide.h
#include "types/PathBuilderHide.h"
#include "types/Struct_141204a20.h"
#include "types/Pathing.h"
#include "types/PathSmootherRayCastUseTrianglePath.h"
#include "types/NavMeshSearchHide.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140502ce0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140502ce0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140502ce0_data_el) == 0x20, "Struct_140502ce0_data_el layout");
}
namespace {
// Struct_140502ce0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140502ce0_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140502ce0_unk28_el) == 0x10, "Struct_140502ce0_unk28_el layout");
}
// Opaque_140502ce0_r1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140502ce0_r1;
// Opaque_140502ce0_r2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140502ce0_r2;
namespace {
// Struct_140502ce0_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140502ce0_a1::unk00; class not known)
struct Struct_140502ce0_a1_unk00 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140502ce0_a1_unk00) == 0x18, "Struct_140502ce0_a1_unk00 layout");
}
namespace {
// Struct_140502ce0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140502ce0_a1 {
    Struct_140502ce0_a1_unk00* pPos;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140502ce0_a1) == 0x8, "Struct_140502ce0_a1 layout");
}
namespace {
// Struct_140502ce0_mesh: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSNavmesh, field names from there)
struct Struct_140502ce0_mesh {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10
    unsigned char _pad_18[0x10];
    Struct_140502ce0_unk28_el* triangles;  // 28
};
static_assert(sizeof(Struct_140502ce0_mesh) == 0x30, "Struct_140502ce0_mesh layout");
}
extern "C" void* DAT_1431ec8d8;
extern "C" float DAT_141824804;
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];
namespace {
struct ScrapArray {
    void* unk0;
    void* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
}
extern "C" NavMeshSearchHide* NavMeshSearchHide_ctor(void* self, void* a2, void* a3, void* a4);  // 1404ede20
extern "C" void NavMeshSearchHide_dtor(void** a);  // 1404edeb0
extern "C" bool NavMeshSearchHide_BuildNodePath(void* self, void* a2, void* outRes, void* contactArray);  // 1404eded0
extern "C" unsigned BSPathingSolution_AddVirtualPathingNode(char* a1, float* pos, void* a3);  // 1404fae40
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);  // 1411b6f20
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" bool BSPathing_RunWaterAndLedgeSplitPath(void* a1, void* request, void* a3, void* smoother, void* a5, void* a6, void* a7, void* a8);  // 1411bee50
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* self);  // 1411c1260
extern "C" void ReleasePathingReadLock(void* p1);  // 1411c1290
extern "C" void* BSPathingRequest_GetSmoothingParameters(void* self, void* outRecord);  // 1411cbfd0
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, char* b, char* c);  // 1411d7bc0
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" PathSmootherRayCastUseTrianglePath* PathSmootherRayCastUseTrianglePath_ctor(void* self, void* source, void* seed);  // 14120ac40
extern "C" void* PathSmootherRayCastUseTrianglePath_dtor(void** self);  // 14120adc0
// 14120adc0
namespace {

struct RefObject {
    void (**vtbl)(RefObject*, uint32_t);
    volatile long refCount;
};

struct RefPtr {
    RefObject* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                p->vtbl[0](p, 1);
            }
        }
    }
};

struct Scope48 {
    char buf[16];
    __forceinline Scope48() { ExpiredNavmeshesAutoReadLock_ctor(buf); }
    __forceinline ~Scope48() { ReleasePathingReadLock(buf); }
};

struct BSTArrayBase {
    uint32_t size;
    uint32_t pad;
    __forceinline BSTArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~BSTArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct BSScrapArrayAllocator {
    void* unk0;
    Struct_140502ce0_data_el* data;
    uint32_t cap;
    uint32_t pad;
    __forceinline BSScrapArrayAllocator() : unk0(nullptr), data(nullptr), cap(0) {}
    __forceinline ~BSScrapArrayAllocator() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
        }
    }
};

struct ScrapArr : BSScrapArrayAllocator, BSTArrayBase {
    __forceinline ScrapArr() : BSScrapArrayAllocator(), BSTArrayBase() {}
    __forceinline ~ScrapArr() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray*)this);
            size = 0;
        }
        data = nullptr;
    }
};

struct AllocFunctor {
    void** vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~AllocFunctor() { vtbl = vtbl_1417e1408; }
};

__forceinline void ReserveScrap(ScrapArr& arr, uint32_t count, uint32_t elemSize) {
    arr.size = 0;
    AllocFunctor func(&arr);
    BSTArrayBase_InitialReserve(&arr.size, &func.vtbl, count, elemSize);
}

struct Obj47 {
    void* buf[72];
    __forceinline Obj47(void* a2, void* a3, void* a4) {
        NavMeshSearchHide_ctor(buf, a2, a3, a4);
    }
    __forceinline ~Obj47() {
        NavMeshSearchHide_dtor(buf);
    }
};

struct Obj46 {
    void* buf[10];
    __forceinline Obj46(void* a2, void* a3) {
        PathSmootherRayCastUseTrianglePath_ctor(buf, a2, a3);
    }
    __forceinline ~Obj46() {
        PathSmootherRayCastUseTrianglePath_dtor(buf);
    }
};

struct PathNode {
    char* mesh;
    uint16_t tri;
    uint16_t padA[3];
    uint64_t unk10;
    uint32_t unk18;
    uint32_t pad1C;
};

struct Elem32 {
    Struct_140502ce0_mesh* mesh;
    uint16_t tri;
    uint16_t pad[11];
};

}

// sub_140502ce0  name: PathBuilderHide::BuildHidePath  // src: LE_MAP (?BuildHidePath@PathBuilderHide@@YA_NABV?$BSTSmartPointer@VPathingRequestHide@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140502ce0: navmesh pathfinding query and triangle center computation
// static
bool PathBuilderHide::BuildHidePath(void* a1__p, void* a2__p) {
    SKD_FN(140502ce0);
    Struct_140502ce0_a1* pathRequest = (Struct_140502ce0_a1*)a1__p;
    Struct_140502ce0_a1* pathSolution = (Struct_140502ce0_a1*)a2__p;
    bool res = false;
    // sub_1411b6f20 is BSPathingLocation::GetNavMeshAndTriangle
    if (BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)&pathRequest->pPos->unk10)) {
        RefPtr meshRef;  // src: GUESS (medium) navmesh ref from triangle lookup
        uint16_t triIndex = 0xFFFF;  // src: GUESS (medium) triangle index out-param
        if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)&pathRequest->pPos->unk10, &meshRef.p, &triIndex)) {
            PathNode startNode;  // src: GUESS (medium) start location for the query
            startNode.unk10 = 0;
            startNode.unk18 = 0;
            startNode.mesh = (char*)meshRef.p;
            startNode.tri = triIndex;

            float* pPos = (float*)pathRequest->pPos;
            float startPos[4];  // src: GUESS (medium) start position copied from location
            startPos[0] = pPos[4];
            startPos[1] = pPos[5];
            startPos[2] = pPos[6];

            Scope48 scopeBuf;  // src: GUESS (low) scratch buffer, freed on scope exit
            ScrapArr navList;  // src: GUESS (low) filled by singleton virtual call

            Pathing* navSingleton = (Pathing*)BSPathing_pInstance;  // src: GUESS (low) global nav singleton
            navSingleton->GetAllLoadedNavmeshes2((long long)&navList);

            ScrapArr ctxBuf;  // src: GUESS (low) backing storage for ctxObj
            Obj47 ctxObj((char*)pathRequest->pPos, &navList, &ctxBuf);  // src: GUESS (low) query context

            ScrapArr pathElems;  // src: GUESS (medium) result elements, stride 0x20
            ReserveScrap(pathElems, 0x20, 0x20);

            ScrapArr pathAux;  // src: GUESS (low) auxiliary result array, stride 0x18
            ReserveScrap(pathAux, 0x20, 0x18);

            if (NavMeshSearchHide_BuildNodePath(&ctxObj, &startNode, &pathElems, &pathAux)) {
                Elem32* elem = (Elem32*)(pathElems.data)[(uint32_t)(pathElems.size - 1)].unk00;
                Struct_140502ce0_mesh* mesh = elem->mesh;
                uint16_t* triPtr = (uint16_t*)(mesh->triangles)[elem->tri].unk00;

                // Triangle center: average of the three vertices
                float* verts0 = (float*)mesh->vertices;
                size_t idx0 = 3ULL * triPtr[0];
                float endPos[4];  // src: GUESS (medium) triangle center accumulator
                endPos[0] = verts0[idx0];
                endPos[1] = verts0[idx0 + 1];
                endPos[2] = verts0[idx0 + 2];

                float* verts1 = (float*)mesh->vertices;
                size_t idx1 = 3ULL * triPtr[1];
                endPos[0] += verts1[idx1];
                endPos[1] += verts1[idx1 + 1];
                endPos[2] += verts1[idx1 + 2];

                float* verts2 = (float*)mesh->vertices;
                size_t idx2 = 3ULL * triPtr[2];
                endPos[0] += verts2[idx2];
                endPos[1] += verts2[idx2 + 1];
                float heightC = verts2[idx2 + 2];

                float scale = kFloat_0p333333;
                endPos[0] *= scale;
                endPos[1] *= scale;
                endPos[2] = (heightC + endPos[2]) * scale;

                Struct_141204a20* out1 = (Struct_141204a20*)pathSolution->pPos;
                Opaque_140502ce0_r1* startNavInfo = (Opaque_140502ce0_r1*)BSNavmesh_QNavmeshInfo(startNode.mesh);
                BSPathingSolution_AddVirtualPathingNode((char*)out1, startPos, startNavInfo);

                Struct_141204a20* out2 = (Struct_141204a20*)pathSolution->pPos;
                Opaque_140502ce0_r2* endNavInfo = (Opaque_140502ce0_r2*)BSNavmesh_QNavmeshInfo((char*)mesh);
                BSPathingSolution_AddVirtualPathingNode((char*)out2, endPos, endNavInfo);

                BSPathingSolution_SetLoadedVirtualNodeIndices((char*)pathSolution->pPos, nullptr, (char*)1);

                u64 navInfo;  // src: GUESS (low) out-param from sub_1411cbfd0
                BSPathingRequest_GetSmoothingParameters(pathRequest->pPos, &navInfo);

                Obj46 ctxAux(&pathElems, &navInfo);  // src: GUESS (low) auxiliary query context
                res = BSPathing_RunWaterAndLedgeSplitPath(BSPathing_pInstance, pathRequest->pPos, pathSolution->pPos, &ctxAux, startPos, endPos, &pathElems, &pathAux);
            }
        }
    }
    return res;
}
