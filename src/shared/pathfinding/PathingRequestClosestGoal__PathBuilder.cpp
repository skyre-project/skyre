// PathingRequestClosestGoal__PathBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathingRequestClosestGoal__PathBuilder.h
#include "types/PathingRequestClosestGoal__PathBuilder.h"
#include "types/Struct_1404f9830.h"
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include <intrin.h>
#include "bst_array_push.h"
#include "types/BSNavmesh.h"
#include "types/BSNavmeshSearch.h"
#include "types/BSNavmeshSearchFilters.h"
#include "types/BSPathingLockData.h"
#include "types/BSPathingRequest.h"
#include "types/Pathing.h"
struct BSPathingRequest;
struct MovementControllerAI;
struct PathingRequest;
namespace {
// Struct_1404f2b30_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f2b30_outRef {
    void* solution;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f2b30_outRef) == 0x8, "Struct_1404f2b30_outRef layout");
}
struct ScrapArray_1404f2b30 {
    void* unk0;
    char* data;
    unsigned int cap;
    unsigned int pad;
};
struct Rec {
    char data[0x2B];
    char flag;
    char tail[0x4];
};
extern "C" PathingRequest* PathingRequest_ctor_e3260(PathingRequest* self);  // 1404e3260
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingRequest_CopyTo(BSPathingRequest* src, BSPathingRequest* dst);  // 1411cbb10
extern "C" void* BSPathingSolution_ctor(void* self);  // 1411d7270
extern "C" void BSPathingSolution_dtor(MovementControllerAI* self);  // 1411d7300
extern "C" float BSPathingSolution_ComputeDetailedPathLength(void* self);  // 1411d8080
extern "C" long long BSPathingSolution_CopyTo(void* self, void* a2);  // 1411d9f40
extern "C" bool PathingRequestClosestGoal_PathBuilder_BuildPathToGoal(void* self, void* request, void* solution);  // 1404f2d70
extern "C" float DAT_1417ed6a8;
namespace {
struct ObjB0 {
    char buf[0xB0];
    __forceinline ObjB0() { BSPathingSolution_ctor(buf); }
    __forceinline ~ObjB0() { BSPathingSolution_dtor((MovementControllerAI*)buf); }
};

// retail object is 0x100 (rsp0-0x1f8..-0xf8): ctor sub_1404e3260 initialises all of it; its +0x58 is the navmesh
// location the loop below copies into (retail rsp0-0x1a0)
struct Obj58 {
    void* buf[11];
    Rec rec;
    char rest[0x100 - 0x58 - sizeof(Rec)];
    __forceinline Obj58() { PathingRequest_ctor_e3260((PathingRequest*)buf); }
    __forceinline ~Obj58() { PathingRequest_dtor((PathingRequest*)buf); }
};
static_assert(sizeof(Obj58) == 0x100, "retail size");

struct FunctorScope {
    void** vptr;
    ScrapArray_1404f2b30* alloc;
    __forceinline FunctorScope(ScrapArray_1404f2b30* a) : vptr(&(*(void**)&vtbl_1417efb40)), alloc(a) {}
    __forceinline ~FunctorScope() { vptr = &(*(void**)&vtbl_1417e1408); }
};

struct ScrapVec {
    ScrapArray_1404f2b30 alloc;
    unsigned int size;
    unsigned int pad;

    __forceinline ScrapVec(unsigned int count) {
        alloc.unk0 = 0;
        alloc.data = 0;
        alloc.cap = 0;
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
        size = 0;
        char ok;
        {
            FunctorScope func(&alloc);
            ok = ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&size, &func.vptr, count, 0xB0);
        }
        if (ok && count) {
            char* p = alloc.data;
            unsigned long long n = count;
            do {
                BSPathingSolution_ctor(p);
                p += 0xB0;
                --n;
            } while (n);
            size = count;
        }
    }

    __forceinline ~ScrapVec() {
        char* p = alloc.data;
        if (p) {
            if (size) {
                unsigned long long n = size;
                do {
                    BSPathingSolution_dtor((MovementControllerAI*)p);
                    p += 0xB0;
                    --n;
                } while (n);
            }
            BSScrapArrayAllocator_Deallocate(&alloc);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};
}
struct BSPathingSolution;
struct PathSmoother;
extern "C" Pathing* DAT_1431df208;
extern "C" PathSmoother* DAT_1431ec8d8;
extern "C" void sub_1404ee980(void* /*unused*/, void* avoidNodes);
extern "C" void PathBuilderFlight_AppendWaypoint(BSPathingSolution* self, const clib::BSPathingLocation* location);  // 1404f3a10
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(void* smallArray);  // 140ce2900
extern "C" bool BSPathingLocation_GetNavMeshAndTriangle_b6f20(const clib::BSPathingLocation* self, BSNavmesh** navmesh, unsigned short* triangle);  // 1411b6f20
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(const clib::BSPathingLocation* self);  // 1411b70b0
extern "C" bool BSPathing_PathSmoother_SplitWaterAndLedges(PathSmoother* self, const BSPathingRequest* request, BSPathingSolution* solution, const clib::NiPoint3* start,
                                                           const clib::NiPoint3* goal, const void* triangles, const void* edges);
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* self);  // 1411c1260
extern "C" void ReleasePathingReadLock(void* self);  // 1411c1290
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(BSPathingSolution* self, unsigned int first, unsigned int last);  // 1411d7bc0
extern "C" void INavmeshSearchFilterSet_dtor(void* self);  // 1411fede0
extern "C" void* BSNavmeshSearchFilters_ctor(void* self, const BSPathingRequest* request, const void* navmeshes, const void* unk3);  // 1411fee00
extern "C" void* BSNavmeshSearch_ctor(void* self);  // 1411ff670
extern "C" void BSNavmeshSearch_dtor(void* self);  // 1411ff770
extern "C" bool BSNavmeshSearch_BuildNodePath(void* self, const void* start, const void* goal, void* triangles, void* edges, void* filters);  // 1411ff790
// 1411ff790: BSNavmeshSearch::BuildNodePath
namespace {
const unsigned short kNoTriangle = 0xFFFF;
const unsigned int kReserved = 32;

struct PathTriangle {  // a triangle of the path; src: SHAPE
    unsigned long long unk00[4];
};

struct PathEdge {  // an edge between two of them; src: SHAPE
    unsigned long long unk00[3];
};

template <class T>
__forceinline void Release(T* object) {
    if (object && _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1) == 1)
        delete object;
}

struct Triangle {
    BSNavmesh* navmesh = nullptr;
    unsigned short index = kNoTriangle;

    __forceinline ~Triangle() { Release(navmesh); }
    __forceinline bool Find(const clib::BSPathingLocation& location) { return BSPathingLocation_GetNavMeshAndTriangle_b6f20(&location, &navmesh, &index); }
};

struct Location {  // BSFastNavmeshTriLocation
    BSNavmesh* navmesh;
    unsigned short triangle;
    clib::NiPoint3 position;  // 10

    __forceinline Location(const Triangle& in, const clib::NiPoint3& point) : navmesh(in.navmesh), triangle(in.index) {
        position.x = point.x;
        position.y = point.y;
        position.z = point.z;
    }
};

struct ReadLock {  // ExpiredNavmeshesAutoReadLock
    char unused;

    __forceinline ReadLock() { ExpiredNavmeshesAutoReadLock_ctor(this); }
    __forceinline ~ReadLock() { ReleasePathingReadLock(this); }
};

struct Search {  // BSNavmeshSearch
    unsigned long long data[0x1F8 / 8];

    __forceinline Search() { BSNavmeshSearch_ctor(this); }
    __forceinline ~Search() { BSNavmeshSearch_dtor(this); }
};

// BSNavmeshSearchFilters. Its destructor is inline here; sub_1404ee600 is the same.
struct Filters {
    void* vtable;                       // 00
    const void* navmeshes;              // 08
    clib::BSTSmallArray<0x100> unk10;   // 10  of BSNavmesh*
    unsigned char unk120[0x18];         // 120
    BSPathingLockData* unk138;          // 138
    unsigned char unk140[0x18];         // 140
    clib::BSTSmallArray<0x40> unk158;   // 158
    unsigned char unk1A8[8];            // 1A8
    void* unk1B0;                       // 1B0  nodes to avoid
    unsigned char unk1B8[8];            // 1B8

    __forceinline Filters(const BSPathingRequest* request, const void* loaded, const void* unk) { BSNavmeshSearchFilters_ctor(this, request, loaded, unk); }
    __forceinline ~Filters() {
        sub_1404ee980(&unk1B0, unk1B0);
        Free(unk158);
        Release(unk138);
        if (Items(unk10)) {
            auto** navmesh = (BSNavmesh**)Items(unk10);
            for (size_t count = unk10.size; count; --count)
                Release(*navmesh++);
        }
        Free(unk10);
        INavmeshSearchFilterSet_dtor(this);
    }

    template <int kBytes>
    static __forceinline void* Items(clib::BSTSmallArray<kBytes>& array) {
        return (int)array.capacity < 0 ? array.local : array.data;
    }
    template <int kBytes>
    static __forceinline void Free(clib::BSTSmallArray<kBytes>& array) {
        if (Items(array)) {
            BSTSmallArrayHeapAllocatorCore_Deallocate(&array);
            array.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&array.size);
    }
};
static_assert(sizeof(Filters) == sizeof(BSNavmeshSearchFilters), "Filters layout");

__forceinline bool FindPath(const BSPathingRequest* request, BSPathingSolution* solution, const Triangle& startTriangle, const Triangle& goalTriangle,
                            const bstarray::ScrapArray<BSNavmesh*>& navmeshes) {
    bstarray::ScrapArray<void*> unknown;  // stays empty
    bstarray::ScrapArray<PathTriangle> triangles;
    triangles.Reserve(kReserved);
    bstarray::ScrapArray<PathEdge> edges;
    edges.Reserve(kReserved);
    const Location start(startTriangle, request->start.location.location);
    const Location goal(goalTriangle, request->goal.location.location);
    Search search;
    Filters filters(request, &navmeshes, &unknown);
    if (!BSNavmeshSearch_BuildNodePath(&search, &start, &goal, &triangles, &edges, &filters))
        return false;
    if (!BSPathing_PathSmoother_SplitWaterAndLedges(BSPathing_pInstance, request, solution, &start.position, &goal.position, &triangles, &edges))
        return false;
    PathBuilderFlight_AppendWaypoint(solution, &request->start.location);
    PathBuilderFlight_AppendWaypoint(solution, &request->goal.location);
    BSPathingSolution_SetLoadedVirtualNodeIndices(solution, 0, 1);
    return true;
}
}

// sub_1404f2b30  name: PathingRequestClosestGoal::PathBuilder::BuildPath  // src: FO4_PDB (order: between 1404f2aa0 and 1404f3370; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 543, here 557)
// sub_1404f2b30: evaluate candidate records in scrap array and select minimum cost
bool PathingRequestClosestGoal__PathBuilder::BuildPath(s64* pathRequest /* src: GUESS (medium) */, void* outRef__p) {
    SKD_FN(1404f2b30);
    long long ctx /* src: GUESS (low) */ = (long long)this;
    Struct_1404f2b30_outRef* outRef /* src: GUESS (low) */ = (Struct_1404f2b30_outRef*)outRef__p;
    float bestScore = kFloat_Max;  // src: GUESS (medium) running minimum cost, starts at the global sentinel
    unsigned int bestIdx = 0xFFFFFFFF;  // src: GUESS (medium) index of the best candidate, 0xFFFFFFFF = none

    ObjB0 topObj;
    Obj58 midObj;

    // copy the request's navmesh location into the local object (BSPathingRequest::CopyTo)
    BSPathingRequest_CopyTo((BSPathingRequest*)*pathRequest, (BSPathingRequest*)midObj.buf);
    unsigned int count = *(unsigned int*)(*pathRequest + 0x110);  // src: GUESS (medium) candidate count from request +0x110

    ScrapVec vec(count);

    unsigned int i = 0;  // src: GUESS (high) loop index over candidates
    if (count) {
        s64 offsetB0 = 0;  // src: GUESS (medium) byte offset into candidate array (stride 0xB0)
        s64 offset30 = 0;  // src: GUESS (medium) byte offset into request candidate list (stride 0x30)
        Rec& localRec = midObj.rec;
        do {
            char savedFlag = localRec.flag;  // src: GUESS (medium) preserved across the copy below
            BSPathingLocation_assign(&localRec, (const Rec*)(*(long long*)(*pathRequest + 0x100) + offset30));
            localRec.flag = savedFlag;
            if (PathingRequestClosestGoal_PathBuilder_BuildPathToGoal((void*)ctx, midObj.buf, vec.alloc.data + offsetB0)) {
                float score = BSPathingSolution_ComputeDetailedPathLength(vec.alloc.data + offsetB0);  // src: GUESS (medium) PolylineLength of candidate
                if (score < bestScore) {
                    bestScore = score;
                    bestIdx = i;
                }
            }
            ++i;
            offset30 += 0x30;
            offsetB0 += 0xB0;
        } while (i < count);
    }

    bool found = (bestIdx != 0xFFFFFFFF);  // src: GUESS (high) true when a candidate was selected
    if (found) {
        BSPathingSolution_CopyTo(vec.alloc.data + 0xB0ULL * bestIdx, outRef->solution);
        *(unsigned int*)(*pathRequest + 0x118) = bestIdx;
    }

    return found;
}

// sub_1404f2d70  name: PathingRequestClosestGoal::PathBuilder::BuildPathToGoal  // src: FO4_PDB (order: between 1404f2aa0 and 1404f3370; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1050, here 1217)
// sub_1404f2d70: finds the path of a request on the loaded navmeshes, from the start's triangle to the goal's, and makes a smooth line of it.
// Returns whether there is one.
bool PathingRequestClosestGoal__PathBuilder::BuildPathToGoal(const BSPathingRequest* request /* src: GUESS (high) */, BSPathingSolution* solution /* src: GUESS (high) */) {
    SKD_FN(1404f2d70);
    Triangle start;  // src: GUESS (high)
    Triangle goal;  // src: GUESS (high)
    if (!BSPathingLocation_ResolveNavMeshInfo_b70b0(&request->start.location) || !BSPathingLocation_ResolveNavMeshInfo_b70b0(&request->goal.location))
        return false;
    if (!start.Find(request->start.location) || !goal.Find(request->goal.location))
        return false;
    ReadLock lock;  // src: GUESS (high)
    bstarray::ScrapArray<BSNavmesh*> navmeshes;  // src: GUESS (high)
    navmeshes.Reserve(kReserved);
    if (!Pathing_pInstance->GetAllLoadedNavmeshes2((long long)&navmeshes))
        return false;
    return FindPath(request, solution, start, goal, navmeshes);
}
