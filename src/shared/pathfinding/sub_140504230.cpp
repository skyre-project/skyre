// name: PathBuilderSafeStraightLine::BuildPathToSafeStraightLine  // src: LE_MAP (?BuildPathToSafeStraightLine@PathBuilderSafeStraightLine@@YA_NABV?$BSTSmartPointer@VPathingRequestSafeStraightLine@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140504230: pathfinding navmesh triangle query and path setup
#include "types/Struct_141204a20.h"
#include "polymorphic_object.h"
#include "types/Pathing.h"
#include "types/NavMeshSearchSLPoint.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140504230_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140504230_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x18];
};
static_assert(sizeof(Struct_140504230_data_el) == 0x20, "Struct_140504230_data_el layout");
}

namespace {
// Struct_140504230_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140504230_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_140504230_unk28_el) == 0x10, "Struct_140504230_unk28_el layout");
}

namespace {
// Struct_140504230_outPath: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140504230_outPath {
    void* solution;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140504230_outPath) == 0x8, "Struct_140504230_outPath layout");
}

namespace {
// Struct_140504230_mesh: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of BSNavmesh, field names from there)
struct Struct_140504230_mesh {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10
    unsigned char _pad_18[0x10];
    Struct_140504230_unk28_el* triangles;  // 28
};
static_assert(sizeof(Struct_140504230_mesh) == 0x30, "Struct_140504230_mesh layout");
}

struct ScrapArray {
    void* unk0;
    Struct_140504230_data_el* data;
    unsigned int unk10;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

extern "C" NavMeshSearchSLPoint* NavMeshSearchSLPoint_ctor(void* self, float* arRequest, void* arHighLevelSolution, void* arBadNodeArray);  // 1404f1170
extern "C" void NavMeshSearchSLPoint_dtor(void** a);  // 1404f1230
extern "C" unsigned char NavMeshSearchSLPoint_BuildPathToSafeStraightLine(char* self, long long a2, long long a3, long long navmeshPathResult, long long edges);  // 1404f13f0
extern "C" unsigned BSPathingSolution_AddVirtualPathingNode(char* a1, float* pos, void* a3);  // 1404fae40
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);  // 1411b6f20
extern "C" unsigned char BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" unsigned char BSPathing_PathSmoother_SplitWaterAndLedges(void* self, void* owner, void* a3, void* a4, void* a5, void* a6, void* a7);  // 1411becf0
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* self);  // 1411c1260
extern "C" void ReleasePathingReadLock(...);  // 1411c1290
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, char* b, char* c);  // 1411d7bc0
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_141824804;
extern "C" void* DAT_1431ec8d8;

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct NavLoc {
    char* mesh;
    unsigned short tri;
    unsigned short padA;
    unsigned int padC;
    long long unk10;
    int unk18;
    int pad1C;
};

struct ScrapAllocScope {
    char buf[16];
    __forceinline ScrapAllocScope() {
        ExpiredNavmeshesAutoReadLock_ctor(this);
    }
    __forceinline ~ScrapAllocScope() {
        ReleasePathingReadLock(this);
    }
};

struct IAllocFunctor {
    void* vtbl;
    __forceinline ~IAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScrapAllocFunctor : IAllocFunctor {
    void* alloc;
    __forceinline ScrapAllocFunctor(void* a) {
        vtbl = vtbl_1417efb40;
        alloc = a;
    }
};

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.unk0 = 0;
        arr.data = 0;
        arr.unk10 = 0;
        BSTArrayBase_ctor((char*)&arr.size);
    }
    __forceinline void reserve(unsigned int cap, unsigned int elemSize) {
        arr.size = 0;
        ScrapAllocFunctor func(&arr);
        BSTArrayBase_InitialReserve(&arr.size, (void***)&func, cap, elemSize);
    }
    __forceinline ~ScrapArrayGuard() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct PathFinderGuard {
    void* data[72];
    __forceinline PathFinderGuard(float* a2, void* a3, void* a4) {
        NavMeshSearchSLPoint_ctor(data, a2, a3, a4);
    }
    __forceinline ~PathFinderGuard() {
        NavMeshSearchSLPoint_dtor(data);
    }
};

struct HitEntry {
    Struct_140504230_mesh* mesh;
    unsigned short idx;
    unsigned short padA[11];
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned char sub_140504230(float** query /* src: GUESS (medium) */, Struct_140504230_outPath* outPath /* src: GUESS (medium) */) {
    unsigned char pathFound = 0;  // src: GUESS (medium)
    if (BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)(*query + 4))) {
        RefObj* ref1 = nullptr;
        unsigned short tri1 = 0xFFFF;
        if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)(*query + 4), &ref1, &tri1)) {
            NavLoc loc1;
            loc1.unk10 = 0;
            loc1.unk18 = 0;
            loc1.mesh = (char*)ref1;
            loc1.tri = tri1;

            float* startPt = *query;  // src: GUESS (medium)
            float startPoint[4];
            startPoint[0] = startPt[4];
            startPoint[1] = startPt[5];
            startPoint[2] = startPt[6];

            if (BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)(startPt + 22))) {
                RefObj* ref2 = nullptr;
                unsigned short tri2 = 0xFFFF;
                if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)(*query + 22), &ref2, &tri2)) {
                    NavLoc loc2;
                    loc2.unk10 = 0;
                    loc2.unk18 = 0;
                    loc2.mesh = (char*)ref2;
                    loc2.tri = tri2;

                    ScrapAllocScope scope;
                    ScrapArrayGuard arr1;
                    ((Pathing*)BSPathing_pInstance)->GetAllLoadedNavmeshes2((long long)&arr1.arr);

                    ScrapArrayGuard arr2;
                    PathFinderGuard pf(*query, &arr1.arr, &arr2.arr);

                    ScrapArrayGuard arr3;
                    arr3.reserve(0x20, 0x20);

                    ScrapArrayGuard arr4;
                    arr4.reserve(0x20, 0x18);

                    if (NavMeshSearchSLPoint_BuildPathToSafeStraightLine((char*)pf.data, (long long)&loc1, (long long)&loc2, (long long)&arr3.arr, (long long)&arr4.arr)) {
                        HitEntry* hit = (HitEntry*)(arr3.arr.data)[(unsigned int)(arr3.arr.size - 1)].unk00;
                        Struct_140504230_mesh* mesh = hit->mesh;
                        unsigned short* triPtr = (unsigned short*)(mesh->triangles)[hit->idx].unk00;

                        float* verts0 = (float*)mesh->vertices;
                        size_t offsetA = 3ULL * triPtr[0];
                        float center[3];
                        float x = verts0[offsetA];
                        center[0] = x;
                        float y = verts0[offsetA + 1];
                        center[1] = y;
                        float z = verts0[offsetA + 2];
                        center[2] = z;

                        float* verts1 = (float*)mesh->vertices;
                        size_t offsetB = 3ULL * triPtr[1];
                        x += verts1[offsetB];
                        center[0] = x;
                        y += verts1[offsetB + 1];
                        center[1] = y;
                        z += verts1[offsetB + 2];
                        center[2] = z;

                        float* verts2 = (float*)mesh->vertices;
                        size_t offsetC = 3ULL * triPtr[2];
                        x += verts2[offsetC];
                        center[0] = x;
                        y += verts2[offsetC + 1];
                        center[1] = y;
                        float zCoordC = verts2[offsetC + 2];

                        float scale = kFloat_0p333333;
                        center[0] = x * scale;
                        center[1] = y * scale;
                        center[2] = (zCoordC + z) * scale;

                        Struct_141204a20* out1 = (Struct_141204a20*)outPath->solution;
                        unsigned long long navHandleA = BSNavmesh_QNavmeshInfo(loc1.mesh);
                        BSPathingSolution_AddVirtualPathingNode((char*)out1, startPoint, (void*)navHandleA);

                        Struct_141204a20* out2 = (Struct_141204a20*)outPath->solution;
                        unsigned long long navHandleB = BSNavmesh_QNavmeshInfo((char*)mesh);
                        BSPathingSolution_AddVirtualPathingNode((char*)out2, center, (void*)navHandleB);

                        BSPathingSolution_SetLoadedVirtualNodeIndices((char*)outPath->solution, nullptr, (char*)1);

                        pathFound = BSPathing_PathSmoother_SplitWaterAndLedges(BSPathing_pInstance, *query, outPath->solution, startPoint, center, &arr3.arr, &arr4.arr);  // src: GUESS (low)
                    }
                }
                if (ref2 && _InterlockedExchangeAdd(&ref2->refCount, -1) == 1) {
                    ((PolymorphicObject*)ref2)->DeletingDtor(1);
                }
            }
        }
        if (ref1 && _InterlockedExchangeAdd(&ref1->refCount, -1) == 1) {
            ((PolymorphicObject*)ref1)->DeletingDtor(1);
        }
    }
    return pathFound;  // src: GUESS (low)
}
