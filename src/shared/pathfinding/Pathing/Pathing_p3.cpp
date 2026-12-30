// Pathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Pathing.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with Pathing.cpp.
#include "types/NiRefObject.h"
#include "ref_release.h"
#include "polymorphic_object.h"
#include "types/Struct_1411b6f20.h"
#include "types/TESObjectREFR.h"
#include "types/Pathing.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/TESForm.h"
#include "mem_tag_high_counted_ref_rwlock.h"
#include "types/PathingQueryObject.h"
#include "types/TESObjectCELL.h"
#include <intrin.h>
#include "types/Struct_1404f9830.h"
#include "types/NavMeshSearchSLPoint.h"
#include "types/BSPathfindingTemporary.h"
#include "types/PathingRequestClosePoint.h"
#include <stdint.h>
#include "types/PathingRequestSafeStraightLine.h"
#include <stddef.h>
#include "types/Struct_1404e6a50.h"
#include "types/Struct_14036d610.h"
#include "types/PathingDoor.h"
#include "types/Struct_1402c31f0.h"
#include "types/TESWorldSpace.h"
#include <windows.h>
#include "types/Struct_1404dcf90.h"
#include <string.h>
#include "types/MemoryManager.h"
#include "field_vcall_dyn_cast.h"
#include "types/PathingSpace.h"
#include "types/Struct_141207fd0.h"
#include "types/BSPathingCellManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BSPathing.h"
#include "types/Actor.h"
#include <new>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member

namespace {
// Struct_1404db240_plVar1_el: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_1404db240_plVar1_el {
    unsigned int lastUsedTime;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void** cell;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1404d7ec0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d7ec0_ref {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d7ec0_ref) == 0xC, "Struct_1404d7ec0_ref layout");
}

namespace {
// Struct_1411b94c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b94c0_obj {
    char* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x48];
    unsigned char unk54[0x4];  // 54  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411b94c0_obj) == 0x58, "Struct_1411b94c0_obj layout");
}

namespace {
// Struct_1404d7ec0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d7ec0_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1404d7ec0_unk28_el) == 0x10, "Struct_1404d7ec0_unk28_el layout");
}

namespace {
// Struct_1404d8700_raw: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d8700_raw {
    unsigned char _pad_0[0x8C];
    float goalRadius;  // 8C  src: GUESS (medium)
    unsigned char _pad_90[0x30];
    float startRadius;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x6C];
    float outerRadius;                       // 130  src: GUESS (low)
    float innerRadius;                       // 134  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d8700_raw) == 0x138, "Struct_1404d8700_raw layout");
}

namespace {
// Struct_1404d9fd0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d9fd0_a2 {
    unsigned char _pad_0[0x10];
    long long navMesh;  // 10  // src: FO4_PDB (confidence: high) (BSPathingLocation::pNavMesh)
};
static_assert(sizeof(Struct_1404d9fd0_a2) == 0x18, "Struct_1404d9fd0_a2 layout");
}

namespace {
// Struct_1404db240_piVar8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404db240_piVar8 {
    unsigned char _pad_0[0x8];
    void* cell;                        // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404db240_piVar8) == 0x18, "Struct_1404db240_piVar8 layout");
}

namespace {
// Struct_1404db240_lVar12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404db240_lVar12 {
    unsigned char _pad_0[0x8];
    void* cell;                        // 08  src: GUESS (medium)
    int keyLow;                          // 10  src: GUESS (low)
    int keyHigh;                          // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_1404db240_lVar12) == 0x18, "Struct_1404db240_lVar12 layout");
}

namespace {
// Struct_1404db240_puVar9: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404db240_puVar9 {
    unsigned char _pad_0[0x8];
    void* recentRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1404db240_puVar9) == 0x10, "Struct_1404db240_puVar9 layout");
}

namespace {
// Struct_1411b94c0_scrap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b94c0_scrap {
    unsigned char _pad_0[0x8];
    void* unk08;                        // 08
    int unk10;                          // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;  // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411b94c0_scrap) == 0x20, "Struct_1411b94c0_scrap layout");
}

namespace {
// Struct_1404d8200_mesh1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d8200_mesh1 {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d8200_mesh1) == 0x10, "Struct_1404d8200_mesh1 layout");
}

namespace {
// Struct_1404d8200_mesh2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d8200_mesh2 {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d8200_mesh2) == 0x10, "Struct_1404d8200_mesh2 layout");
}

namespace {
// Struct_1404da580_heldRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404da580_heldRef {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404da580_heldRef) == 0x10, "Struct_1404da580_heldRef layout");
}

namespace {
// Struct_1404db240_local_78: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404db240_local_78 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404db240_local_78) == 0xC, "Struct_1404db240_local_78 layout");
}

namespace {
// Struct_1404d7d70_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d7d70_slot {
    void* cell;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d7d70_slot) == 0x8, "Struct_1404d7d70_slot layout");
}

namespace {
// Struct_1404db240_puVar15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404db240_puVar15 {
    unsigned int entryTime;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    Struct_1404db240_lVar12* recentRef;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1404db240_puVar15) == 0x10, "Struct_1404db240_puVar15 layout");
}

namespace {
// Struct_1404d9fd0_stepNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d9fd0_stepNode {
    unsigned char _pad_0[0x54];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d9fd0_stepNode) == 0x60, "Struct_1404d9fd0_stepNode layout");
}
struct Struct_1411b6ab0;
extern "C" unsigned char Pathing_GetPathingCell(Pathing* self, TESObjectREFR* obj, void* callbackData);  // 1404dae30
extern "C" unsigned* BSPathingLocation_ctor_b6810(Struct_1411b6f20* self, unsigned* key, char** ref);  // 1411b6810
namespace {
struct H {
    void* p;
    H() : p(0) {}
    ~H() { RcDec(p); }
};
}
extern "C" unsigned TESWorldSpace_GetKeyForWorldCoord(void*);  // 14030e860
extern "C" void* GetSharedRandomGenerator(void);  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int mask);  // 140ce44e0
extern "C" __m128 sincosf_a8050(float angle);  // 1415a8050
extern "C" void** BSPathingLocation_GetCell(void* p);  // 1411b7070
extern "C" TESObjectCELL* PathingCell_GetCell(void* p);  // 1404e0340
namespace {
// Struct_1404d7ec0_last: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d7ec0_last {
    void* mesh;                        // 00  src: GUESS (low)
    unsigned short tri;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404d7ec0_last) == 0x10, "Struct_1404d7ec0_last layout");
}
namespace {
// Struct_1404d7ec0_mesh: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d7ec0_mesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    Struct_1404d7ec0_unk28_el* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d7ec0_mesh) == 0x30, "Struct_1404d7ec0_mesh layout");
}
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned char BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* refOut, unsigned short* out);  // 1411b6f20
extern "C" void* NavMeshSearchClosePoint_ctor(char* s);  // 1404e77c0
extern "C" void NavMeshSearchClosePoint_dtor(char* self);  // 1404e78d0
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* sizeField, void* functor, unsigned n, unsigned elemSize);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" bool NavMeshSearchClosePoint_BuildNodePath(long long self, long long* navRef, long long query, long long outResult, long long a5);  // 1404e7920
extern "C" void BSNavmeshMath_RandomPointOnTriangle(const float* a, const float* b, const float* c, float* out);  // 1411fcda0
namespace {
struct ScrapArr {  // BSScrapArray
    void* alloc;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
struct AllocFunctor {
    void* vtbl;
    void* array;
};
struct NavRef {  // {ref-counted object, triangle, ...} search start
    char* obj;
    unsigned short tri;
    unsigned char pad[6];
    unsigned long long z0;
    unsigned z1;
    unsigned pad1;
};

inline void InitScrap(ScrapArr& a, unsigned elemSize) {
    a.alloc = 0;
    a.data = 0;
    a.cap = 0;
    BSTArrayBase_ctor((char*)&a.size);
    a.size = 0;
    AllocFunctor f;
    f.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.array = &a;
    BSTArrayBase_InitialReserve(&a.size, &f, 0x20, elemSize);
    f.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
}
inline void FreeScrap(ScrapArr& a) {
    if (a.data) {
        BSScrapArrayAllocator_Deallocate(&a);
        a.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
}
}
namespace {
// Struct_1404d8200_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404d8200_p {
    unsigned char _pad_0[0x130];
    float outerRadius;                       // 130  src: GUESS (low)
    float innerRadius;                       // 134  src: GUESS (low)
};
static_assert(sizeof(Struct_1404d8200_p) == 0x138, "Struct_1404d8200_p layout");
}
namespace {
struct ScrapArray {
    void* vtbl;
    void* data;
    uint32_t cap;
    uint32_t pad14;
    char alloc[8];
    uint32_t size;
    uint32_t pad24;
};

struct Rec {
    char data[0x120];
};

struct NavTri {
    void* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    uint64_t f10;
    uint32_t f18;
    uint32_t pad1C;
};

struct Vec3 {
    float x, y, z;
};

struct PathReqTemp {
    void* vtbl;
    volatile long refCount;
    uint32_t pad0C;
    char body[0xF0];
};

struct PathSolTemp {
    void* vtbl;
    volatile long refCount;
    uint32_t pad0C;
    char body[0x98];
    int32_t count;
    char tail[0x14];
};

struct ClosePtTemp {
    void* vtbl;
    volatile long refCount;
    uint32_t pad0C;
    Rec loc;
    float f130;
    float f134;
    uint64_t pad138;
};

struct RayTester {
    char pad[0x1B0];
    float outX;
    float outY;
    float outZ;
    char tail[0x7C];
};

struct ScopeGuard {
    char b;
    ~ScopeGuard() { _ReadWriteBarrier(); }
};
}
extern "C" char vtbl_1418dcef8[];
extern "C" char vtbl_1418dcf38[];
extern "C" char vtbl_1418dcf48[];
extern "C" float DAT_141b5be28;
extern "C" BSPathfindingTemporary* BSPathfindingTemporary_PathingRequest_delete(void* self, char freeMemory);  // 1404def20
extern "C" BSPathfindingTemporary* BSPathfindingTemporary_PathingRequestClosePoint_delete(void* self, char freeFlags);  // 1404def70
extern "C" void* PathingRequest_ctor_e3260(void** self);  // 1404e3260
extern "C" void PathingRequest_dtor(void** a);  // 1404e3290
extern "C" NavMeshSearchSLPoint* NavMeshSearchSLPoint_ctor(void* self, float* arRequest, void* arHighLevelSolution, void* arBadNodeArray);  // 1404f1170
extern "C" void NavMeshSearchSLPoint_dtor(void** a);  // 1404f1230
extern "C" unsigned char NavMeshSearchSLPoint_FindStraightLinePath(void* self, long long a2, long long a3);  // 1404f1250
extern "C" PathingRequestClosePoint* PathingRequestClosePoint_ctor_f2240(char* self);  // 1404f2240
extern "C" void BSPathingLocation_dtor_b6ab0(Struct_1411b6ab0* self);
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" bool BSPathing_Pathfind(Pathing* self, void* a2, void* a3);  // 1411b9480
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* self);  // 1411c1260
extern "C" void ReleasePathingReadLock(...);  // 1411c1290
extern "C" void BSPathingRequest_CopyTo(long long src, long long dst);  // 1411cbb10
extern "C" Struct_1404f9830* BSPathingSolution_ctor(char* self);  // 1411d7270
extern "C" void BSPathingSolution_dtor(char* self);  // 1411d7300
extern "C" int BSPathingSolution_FindPointOnPath(void* self, float sampleParam, float a3, bool a4, long long a5, long long a6, float a7);  // 1411d8c20
extern "C" void operator_delete_sized(void* p, size_t sz);  // 1415a743c
namespace {
struct Rec_1404d8700 {
    char data[0x30];
};
}
extern "C" BSPathfindingTemporary* BSPathfindingTemporary_PathingRequestSafeStraightLine_dtor(void* self, char flags);  // 1404defd0
extern "C" PathingRequestSafeStraightLine* PathingRequestSafeStraightLine_ctor_f92a0(char* self);  // 1404f92a0
extern "C" unsigned char Pathing_FindSafeStraightLinePathPoint_d8200(Pathing* a1, void* a2, void* a3, int a4);  // 1404d8200
extern "C" char vtbl_1418dceb8[];
extern "C" float DAT_141b5be9c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_141820e24;
namespace {

static __forceinline float maxss(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        RefObj* o = (RefObj*)p;
        if (o) refs::Release((refs::CountedObject*)o);
    }
};

struct TempLoc {
    unsigned data[12];
    __forceinline TempLoc(unsigned* key, char** ref) {
        BSPathingLocation_ctor_b6810((Struct_1411b6f20*)data, key, ref);
    }
    __forceinline ~TempLoc() {
        BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)data);
    }
};

struct PathingReqTemp {
    union {
        void* vtbl;
        char raw[0x148];  // ctor sub_1404f92a0 writes +0x140 (retail room 0x1f0)
    };

    __forceinline PathingReqTemp() {
        PathingRequestSafeStraightLine_ctor_f92a0(raw);
        vtbl = vtbl_1418dceb8;
        _InterlockedIncrement((volatile long*)(raw + 0x08));
    }
    __forceinline ~PathingReqTemp() {
        vtbl = vtbl_1418dceb8;
        _InterlockedDecrement((volatile long*)(raw + 0x08));
        BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)(raw + 0x100));
        PathingRequest_dtor(&vtbl);
    }
};

struct ReqSmartPtr {
    PathingReqTemp* p;
    __forceinline ReqSmartPtr(PathingReqTemp* req) : p(req) {
        _InterlockedIncrement((volatile long*)(req->raw + 0x08));
    }
    __forceinline ~ReqSmartPtr() {
        if (_InterlockedExchangeAdd((volatile long*)(p->raw + 0x08), -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct Vec3_1404d8700 {
    float x, y, z;
};

}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" void* TeleportDoorSearch_ctor(char* self);  // 1404e4720
extern "C" void TeleportDoorSearch_dtor(char* self);  // 1404e4820
extern "C" bool TeleportDoorSearch_BuildNodePath(char* self, unsigned* start, unsigned* goal, char* res, int mode, float cost, long long cb, unsigned flags);  // 1404e48b0
extern "C" Struct_1404e6a50* TeleportPath_ctor(Struct_1404e6a50* self);
extern "C" void TeleportPath_dtor(char* self);  // 1404e6b80
extern "C" void TESFileCollection_Clear(char* self);  // 1404e6c70
extern "C" float PathingRoute_GetLength(void* self);  // 1404e6cb0
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
namespace {

struct PathResult {
    void* data1;  // src: GUESS (low)
    unsigned cap1;  // src: GUESS (low)
    unsigned pad1;  // src: GUESS (low)
    unsigned base1[2];  // src: GUESS (low)
    void* data2;  // src: GUESS (low)
    unsigned cap2;  // src: GUESS (low)
    unsigned pad2;  // src: GUESS (low)
    unsigned base2[2];  // src: GUESS (low)
    float start[3];  // src: GUESS (medium)
    float goal[3];  // src: GUESS (medium)
    char tail[0x18];  // src: GUESS (low)

    // PathfindingContext ctor/dtor on the embedded storage
    __forceinline PathResult() {
        TeleportPath_ctor((Struct_1404e6a50*)this);
    }
    __forceinline ~PathResult() {
        TeleportPath_dtor((char*)this);
    }
};

struct TagScope_1404d9a50 {
    unsigned oldTag;  // src: GUESS (medium)
    // Swap the thread-local alloc tag for the scope's lifetime
    __forceinline TagScope_1404d9a50(unsigned tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1404d9a50() {
        core1_tlsAllocTag = oldTag;
    }
};

struct PathContext {
    char buf[0x1e0];  // src: GUESS (low)
    __forceinline PathContext() {
        TeleportDoorSearch_ctor(buf);
    }
    __forceinline ~PathContext() {
        TeleportDoorSearch_dtor(buf);
    }
};

struct AllocFunctorBase {
    void* vftable;  // src: GUESS (high)
    __forceinline ~AllocFunctorBase() {
        vftable = vtbl_1417e1408;
    }
};

struct AllocFunctor_1404d9a50 : AllocFunctorBase {
    void* alloc;  // src: GUESS (medium)
    __forceinline AllocFunctor_1404d9a50(void* a) {
        vftable = vtbl_1417e16e8;
        alloc = a;
    }
};

}
extern "C" char* DoorTeleportData_GetTeleportPosition(char* a);  // 140191880
extern "C" void TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void* TESObjectREFR_GetLinkedDoorTeleportPosition(TESObjectREFR* s);  // 1403010a0
extern "C" void BSScrapNavmeshInfoPath_dtor(char* self);  // 14036d610
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" Struct_14036d610* BSScrapNavmeshInfoPath_ctor(char* self);  // 1411b8d60
extern "C" float BSPathing_ComputeApproxPathLengthFromInfoSearchResults(void* self, void* startPt, void* endPt, void* path);  // 1411b9f00
extern "C" void* BSNavmeshInfoSearch_ctor(void* self);  // 1411c7d90
extern "C" void BSNavmeshInfoSearch_dtor(void** a);  // 1411c7ea0
extern "C" bool BSNavmeshInfoSearch_Pathfind(char* self, long long lockData, unsigned* start, long long startMesh, unsigned* goal, long long goalMesh, char* path, unsigned doorLockDisposition, char isReversed);  // 1411c8700
extern "C" unsigned DAT_14219e55c;
namespace {

__forceinline bool CallCheckPoint(void* p) {
    return ((bool (*)(char*))BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)p);
}

__forceinline char* CallGetNodeData(char* p) {
    return ((char* (*)(char*))TESObjectREFR_GetTeleport)(p);
}

__forceinline float FastSqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}

struct RefObj_1404d9fd0 {
    void (**vtbl)(RefObj_1404d9fd0*, int);
    volatile long refCount;
};

struct SmartRef {
    RefObj_1404d9fd0* p;
    __forceinline SmartRef() : p(nullptr) {}
    __forceinline ~SmartRef() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct PathPoint {
    unsigned data[4];
    long long node;
    long long pad;
    char tail[0x10];  // 0x30 navmesh location: ctor sub_1411b6810 writes to +0x2c

    __forceinline PathPoint(unsigned* key, char** ref) {
        BSPathingLocation_ctor_b6810((Struct_1411b6f20*)data, key, ref);
    }
    __forceinline ~PathPoint() {
        BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)data);
    }
};

__forceinline PathPoint MakePathPoint(void* a1, char* obj) {
    SmartRef ref;
    Pathing_GetPathingCell((Pathing*)a1, (TESObjectREFR*)obj, &ref.p);
    return PathPoint((unsigned*)(obj + 0x54), (char**)&ref.p);
}

struct LocalPathResult {
    char pad0[0x28];
    char** data;
    long long pad1;
    unsigned size;
    unsigned pad2;
    char pad3[0x10];

    __forceinline LocalPathResult() {
        BSScrapNavmeshInfoPath_ctor(pad0);
    }
    __forceinline ~LocalPathResult() {
        BSScrapNavmeshInfoPath_dtor(pad0);
    }
};

struct HighLevelSearcher {
    char data[0x1E0];

    __forceinline HighLevelSearcher() {
        TeleportDoorSearch_ctor(data);
    }
    __forceinline ~HighLevelSearcher() {
        TeleportDoorSearch_dtor(data);
    }
};

struct HighLevelResult {
    char pad0[0x18];
    char** data;
    long long pad1;
    unsigned size;
    unsigned pad2;
    char pad3[0x20];

    __forceinline HighLevelResult() {
        TeleportPath_ctor((Struct_1404e6a50*)pad0);
    }
    __forceinline ~HighLevelResult() {
        TeleportPath_dtor(pad0);
    }
};

struct DetailedSearcher {
    void* data[0x50];

    __forceinline DetailedSearcher() {
        BSNavmeshInfoSearch_ctor(data);
    }
    __forceinline ~DetailedSearcher() {
        BSNavmeshInfoSearch_dtor(data);
    }
};

}
extern "C" unsigned long long TESWorldSpace_GetPersistentCell(char* a);  // 140310820
extern "C" unsigned long long sub_1402c31f0(TESObjectCELL* a, void* b, float c, Struct_1402c31f0* d);
namespace {
struct ScrapFn {
    void* vt;
    char* owner;
    ScrapFn(char* o) : vt((void*)BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable), owner(o) {}
    ~ScrapFn() {}
};
}
extern "C" unsigned char Pathing_BuildLowPath(Pathing*, void*, void*, void*, long long, int, bool);  // 1404d9c30
namespace {
struct L {
    char b[80];
    L() { TeleportPath_ctor((Struct_1404e6a50*)b); }
    ~L() { TeleportPath_dtor(b); }
};
}
extern "C" bool BSPathing_GetNavMeshZForLocation(Pathing* a, void* b, void* c);  // 1411bcfb0
namespace {
struct Obj56 {
    unsigned char d[56];
};
struct ObjGuard {
    Obj56 o;
    ~ObjGuard() { BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)&o); }
};
}
extern "C" bool sub_1404dcf90(void*, void*);
extern "C" unsigned int TESObjectCELL_GetDataXandY(char*, char*, char*);  // 1402bc660
extern "C" __declspec(thread) unsigned g_tls_tag768;
namespace {
struct TagScope_1404daf00 {
    unsigned old;
    explicit TagScope_1404daf00(unsigned v) : old(g_tls_tag768) { g_tls_tag768 = v; }
    ~TagScope_1404daf00() { g_tls_tag768 = old; }
};
}
extern "C" unsigned DAT_143275610;
extern "C" void BSAutoLock_BSSpinLock_ctor(unsigned long**, long long);  // 140199fa0
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, void*);  // 140ce25f0
extern "C" void* PathingCell_ctor(void*, int*);  // 1404dff90
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
namespace {
__forceinline void IncR(void** o) {
    if (o) _InterlockedIncrement((long*)&((NiRefObject*)o)->_refCount);
}
__forceinline void RelNiRef(void** o) {
    if (o) {
        int old = ((NiRefObject*)o)->_refCount;
        _InterlockedExchangeAdd((long*)&((NiRefObject*)o)->_refCount, -1);
        if (old == 1) ((PolymorphicObject*)o)->DeletingDtor(1);
    }
}
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" PathingSpace* PathingSpace_ctor(void* self, void* s, void* t);  // 1404e3890
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_1420d3d48;
extern "C" char* DAT_1431eccb8;
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* obj /* src: GUESS (low) */);  // 1411b7080
extern "C" unsigned char BSPathing_FindClosestEdges_b9630(Pathing* ctx /* src: GUESS (low) */, char* self /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void* scrap /* src: GUESS (low) */, float scale /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */);  // 1411b9630
extern "C" bool BSPathing_ComputeApproximatePathingDistance(Pathing* self, float* startPos, float* endPos, long long a4, void* outDist, void* a6);  // 1411ba150
struct BSPathing;
struct MemoryManager;
namespace {
// Struct_1404d6b80_self: the part of an object this function uses; src: SHAPE (a view, used as Pathing by the code it comes from or goes to, field names from there)
struct Struct_1404d6b80_self {
    unsigned char _pad_0[0x18];
    unsigned char __vftable_BSPathingCellManager_[0x8];           // 18  src: SHAPE (embedded object: address only)
    void* __vftable_BSTEventSink_;                        // 20
    unsigned char __vftable_BSTSingletonSDM_[0x8];           // 28  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_1404d6b80_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d6b80_table {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
}
// Opaque_1404d6b80_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404d6b80_table;
extern "C" void* qword_1431DF208;
extern "C" void* qword_1431ECCB8;
extern "C" char DAT_1418dcd70[];
extern "C" char DAT_1418dcdd0[];
extern "C" char DAT_1418dce20[];
extern "C" char DAT_1418dce80[];
extern "C" char DAT_1420b32a8[];
extern "C" char DAT_1417e16e8[];
extern "C" BSPathing* BSPathing_ctor(void* sub /* src: GUESS (low) */);  // 1411b9070
extern "C" void* MovementManager_ctor_fd4f0(void* sub /* src: GUESS (low) */);  // 1411fd4f0
extern "C" void BSPathingRequest_InitSDM();  // 1411cba70
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
struct NiPoint3;
struct Pathing;
struct TESObjectREFR;
extern "C" void* BSPathingLocation_ctor_b65c0(void*);  // 1411b65c0
extern "C" char Actor_GetCachedPathingLocation(void*, void*);  // 1406a68f0
// 1411b6ab0
namespace {
struct RefObj_1404d71a0 {
    void** vtbl;
    volatile long rc;
};
struct Ref {  // intrusive smart pointer (rc at +8)
    RefObj_1404d71a0* p;
    Ref() : p(0) {}
    __forceinline ~Ref() {
        RefObj_1404d71a0* q = p;
        if (q) {
            if (_InterlockedExchangeAdd(&q->rc, -1) == 1)
                ((PolymorphicObject*)q)->DeletingDtor(1);
        }
    }
};
struct T {
    void* d[6];  // 0x30 value type (retail local _BYTE[56] slot): ctor sub_1411b65c0 writes up to +0x2c, dtor sub_1411b6ab0
    __forceinline T() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~T() { ((void (*)(void*))BSPathingLocation_dtor_b6ab0)(this); }
};
struct TmpBuf {
    char raw[0x30];
    __forceinline TmpBuf(void* k, void* r, void*& res) { res = ((unsigned int* (*)(void*, const NiPoint3*, void*))BSPathingLocation_ctor_b6810)(raw, (const NiPoint3*)k, r); }
    __forceinline ~TmpBuf() { ((void (*)(void*))BSPathingLocation_dtor_b6ab0)(raw); }
};
}
namespace {
struct Self {
    __forceinline T impl(char* key) {
        T out;
        if (!Actor_GetCachedPathingLocation(key, &out)) {
            Ref ref;
            ((unsigned char (*)(Pathing*, const TESObjectREFR*, void*))Pathing_GetPathingCell)((Pathing*)this, (TESObjectREFR*)key, &ref);
            void* res;
            TmpBuf tmp((char*)&((Actor*)key)->data.location.x, &ref, res);
            ((void* (*)(void*, const void*))BSPathingLocation_assign)(&out, res);
        }
        return out;
    }
};
}
namespace {
}
extern "C" char* BSPathing_dtor_b90c0(void* a);  // 1411b90c0
extern "C" void BSPathingRequest_KillSDM();  // 1411cba80
extern "C" void BSTArray_dtor_de820(void* a);  // 1404de820
extern "C" void Pathing_ClearEntries(void* a);  // 1404de970
extern "C" void MovementManager_dtor(void* a);  // 1411fd7a0
extern "C" char DAT_1418dbc10[];
extern "C" Pathing* DAT_1431df208;

// sub_1404d7280  name: Pathing::MakePathingLocation  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; Pathing::MakePathingLocation: makes a BSPathingLocation from a reference's position, cell and world; called on the pathing singleton)
// sub_1404d7280 -- build a temporary ref-counted object via sub_1404dae30(a, c, &h), hand it to sub_1411b6810(b, c+0x54, &h), release it; returns b.
void* Pathing::MakePathingLocation(Struct_1411b6f20* result /* src: GUESS (medium) */, TESObjectREFR* owner /* src: GUESS (low) */) {
    SKD_FN(1404d7280);
    H h;
    ::Pathing_GetPathingCell(this, owner, &h.p);
    try {
        BSPathingLocation_ctor_b6810(result, (unsigned*)&owner->data.location, (char**)&h.p);
    } catch (...) { throw; }
    return result;
}

// sub_1404d74c0  name: Pathing::MakePathingLocation  // src: LE_MAP (?MakePathingLocation@Pathing@@QAE?AVBSPathingLocation@@ABVNiPoint3@@PAVTESWorldSpace@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 7.3)
// sub_1404d74c0 -- TLS-tag-scoped (0x4b) builder: key={a4->+0x14, sub_14030e860(a3)}; sub_1404db240(a1,&key,&ref); then sub_1411b6810(out,a3,&ref); release ref; return out.
void* Pathing::MakePathingLocation(void* out /* src: GUESS (medium) */, void* locationData /* src: GUESS (low) */, TESForm* form /* src: GUESS (medium) */) {
    SKD_FN(1404d74c0);
    RefP ref;  // src: GUESS (medium)
    {
        TagScope t(0x4b);  // src: GUESS (medium)
        unsigned key[2];  // src: GUESS (medium)
        key[1] = 0;
        key[0] = form->formID;
        key[1] = TESWorldSpace_GetKeyForWorldCoord(locationData);
        this->GetPathingCell((int*)key, (long long*)&ref);
    }
    BSPathingLocation_ctor_b6810((Struct_1411b6f20*)out, (unsigned*)locationData, (char**)&ref);
    return out;
}

// sub_1404d7d70  name: Pathing::FindClosePoint  // src: FO4_PDB (Pathing::FindClosePoint, Diaphora partial match (Local affinity, ratio 0.753), agrees with candidate rank 1)
// sub_1404d7d70: when the predicate sub_1404d7ec0 fails, jitter a point: two
// uniform samples from sub_140ce44e0 pick a position along the [+0x130,+0x134]
// range, a sincos pair from sub_1415a8050 gives the offset direction, and the
// result lands in outPoint (x, y, z). Then a lookup via sub_1404e0340 may
// refine outPoint[2] through sub_1402bec10.
void Pathing::FindClosePoint(PathingQueryObject** queryPoint /* src: GUESS (low) */, float* outPoint /* src: GUESS (medium) */) {
    SKD_FN(1404d7d70);
    if (this->FindClosePointViaNavMesh(queryPoint, (unsigned*)outPoint))
        return;

    void* rng = GetSharedRandomGenerator();  // src: GUESS (high)
    unsigned int angleRand = BSRandom_UnsignedInt(rng, 0xffffffffu);  // src: GUESS (medium)
    float rangeHi = ((PathingQueryObject*)(*queryPoint))->maxDistance;  // src: GUESS (medium)
    float radius = ((PathingQueryObject*)(*queryPoint))->minDistance;  // src: GUESS (low)
    rng = GetSharedRandomGenerator();
    unsigned int radiusRand = BSRandom_UnsignedInt(rng, 0xffffffffu);  // src: GUESS (medium)
    radius = (float)radiusRand * 2.3283064e-10f * (rangeHi - radius) + radius;

    unsigned long long sincosBits = _mm_cvtsi128_si64(_mm_castps_si128(sincosf_a8050((float)angleRand * 1.4629181e-09f)));  // src: GUESS (low)
    PathingQueryObject* base = *queryPoint;  // src: GUESS (medium)
    rangeHi = base->pos.x;
    float baseY = base->pos.y;  // src: GUESS (medium)
    outPoint[2] = base->pos.z;
    float sinv, cosv;  // src: GUESS (medium)
    unsigned int lo = sincosBits;  // src: GUESS (medium)
    unsigned int hi = sincosBits >> 32;  // src: GUESS (medium)
    sinv = *(float*)&lo;
    cosv = *(float*)&hi;
    outPoint[0] = cosv * radius + rangeHi;
    outPoint[1] = sinv * radius + baseY;

    Struct_1404d7d70_slot* slot = (Struct_1404d7d70_slot*)BSPathingLocation_GetCell((char*)&((PathingQueryObject*)(*queryPoint))->pos.x);  // src: GUESS (low)
    TESObjectCELL* lookupObj = PathingCell_GetCell(slot->cell);  // src: GUESS (low)
    if (lookupObj != nullptr) {
        float refined[2];  // src: GUESS (low)
        if (lookupObj->GetLandHeight(outPoint, (unsigned*)refined))
            outPoint[2] = refined[0];
    }
}

// sub_1404d7ec0  name: Pathing::FindClosePointViaNavMesh  // src: FO4_PDB (order: between 1404d7d70 and 1404d8200; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 840, here 823)
unsigned char Pathing::FindClosePointViaNavMesh(PathingQueryObject** managerHandle /* src: GUESS (medium) (deref gives manager) */, unsigned* queryPoint /* src: GUESS (medium) (3 floats written) */) {
    SKD_FN(1404d7ec0);
    unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (medium) (saved TLS tag restored on exit)
    core1_tlsAllocTag = 0x4b;
    unsigned char result;  // src: GUESS (medium) (return value)
    PathingQueryObject* mgr = *managerHandle;  // src: GUESS (medium) (manager object, offsets not in header)
    if (BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)&mgr->pos)) {
        Struct_1404d7ec0_ref* ref = 0;  // src: GUESS (medium) (ref-counted object of located nav ref)
        unsigned short triIdx = 0xFFFF;  // src: GUESS (medium) (triangle index from location query)
        if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)&mgr->pos, &ref, &triIdx)) {
            NavRef start;  // src: GUESS (medium) (search start for sub_1404e7920)
            start.z0 = 0;
            start.z1 = 0;
            start.obj = (char*)ref;
            start.tri = triIdx;
            char objBuf[0x200];  // src: GUESS (medium) (scratch buffer for search)
            NavMeshSearchClosePoint_ctor(objBuf);
            ScrapArr visited;  // src: GUESS (medium) (visited triangles)
            InitScrap(visited, 0x20);
            ScrapArr second;  // src: GUESS (medium) (secondary scratch array)
            InitScrap(second, 0x18);
            if (NavMeshSearchClosePoint_BuildNodePath((long long)objBuf, (long long*)managerHandle, (long long)&start, (long long)&visited, (long long)&second)) {
                PathingQueryObject* m = *managerHandle;  // src: GUESS (medium) (manager reloaded after search)
                if (m->useGoalPoint) {
                    if ((m->unk82 & 2) == 0) {
                        queryPoint[0] = m->flags;
                        queryPoint[1] = m->goalPointY;
                        queryPoint[2] = m->goalPointZ;
                    }
                } else {
                    Struct_1404d7ec0_last* last = (Struct_1404d7ec0_last*)(visited.data + ((unsigned long long)(visited.size - 1) << 5));  // src: GUESS (medium) (last visited entry)
                    Struct_1404d7ec0_mesh* mesh = (Struct_1404d7ec0_mesh*)last->mesh;  // src: GUESS (medium) (navmesh of last triangle)
                    unsigned long long tri = last->tri;  // src: GUESS (medium) (triangle index)
                    float tv[9];  // src: GUESS (medium) (three triangle vertices)
                    unsigned short* idx = (unsigned short*)(mesh->triangles)[tri].unk00;  // src: GUESS (medium) (triangle vertex indices)
                    const float* verts = (const float*)mesh->verts;  // src: GUESS (medium) (vertex array)
                    for (int v = 0; v < 3; ++v) {
                        const float* p = verts + 3ULL * idx[v];
                        tv[3 * v] = p[0];
                        tv[3 * v + 1] = p[1];
                        tv[3 * v + 2] = p[2];
                    }
                    BSNavmeshMath_RandomPointOnTriangle(&tv[0], &tv[3], &tv[6], (float*)queryPoint);
                }
                result = 1;
            } else {
                result = 0;
            }
            FreeScrap(second);
            FreeScrap(visited);
            NavMeshSearchClosePoint_dtor(objBuf);
        } else {
            result = 0;
        }
        if (ref && _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1)
            ((PolymorphicObject*)ref)->DeletingDtor(1);
    } else {
        result = 0;
    }
    core1_tlsAllocTag = savedTag;
    return result;
}

// sub_1404d8200  name: Pathing::FindSafeStraightLinePathPoint  // src: FO4_PDB (order: between 1404d7d70 and 1404da620; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1394, here 1270)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404d8200: pathfinding query (direct raycast, full path, or close-point fallback)
unsigned char Pathing::FindSafeStraightLinePathPoint(void** request /* src: GUESS (medium) */, float* outPoint /* src: GUESS (medium) */) {
    SKD_FN(1404d8200);
    ScopeGuard ehGuard;
    if (!BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)*request + 0x10))
        return 0;

    Struct_1404d8200_mesh1* mesh1 = nullptr;
    uint16_t tri1 = 0xFFFF;
    unsigned char result = 0;

    if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)*request + 0x10, &mesh1, &tri1)) {
        NavTri nav1;
        nav1.f10 = 0;
        nav1.f18 = 0;
        nav1.mesh = mesh1;
        nav1.tri = tri1;

        if (BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)*request + 0x58)) {
            Struct_1404d8200_mesh2* mesh2 = nullptr;
            uint16_t tri2 = 0xFFFF;
            if (!BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)*request + 0x58, &mesh2, &tri2)) {
                result = 0;
            } else {
                NavTri nav2;
                nav2.f10 = 0;
                nav2.f18 = 0;
                nav2.mesh = mesh2;
                nav2.tri = tri2;

                char ctx57;
                ExpiredNavmeshesAutoReadLock_ctor(&ctx57);

                ScrapArray arr1;
                arr1.vtbl = nullptr;
                arr1.data = nullptr;
                arr1.cap = 0;
                BSTArrayBase_ctor(arr1.alloc);

                this->GetAllLoadedNavmeshes2((long long)&arr1);

                ScrapArray arr2;
                arr2.vtbl = nullptr;
                arr2.data = nullptr;
                arr2.cap = 0;
                BSTArrayBase_ctor(arr2.alloc);

                RayTester tester;
                NavMeshSearchSLPoint_ctor(&tester, (float*)*request, &arr1, &arr2);

                // Fast path: direct raycast between the two endpoints.
                if (NavMeshSearchSLPoint_FindStraightLinePath(&tester, (long long)&nav1, (long long)&nav2)) {
                    outPoint[0] = tester.outX;
                    outPoint[1] = tester.outY;
                    outPoint[2] = tester.outZ;
                    result = 1;
                } else {
                    // Full path query, then find the closest point on the solution.
                    PathReqTemp req;
                    PathingRequest_ctor_e3260(&req.vtbl);
                    req.vtbl = vtbl_1418dcef8;
                    _InterlockedIncrement(&req.refCount);
                    BSPathingRequest_CopyTo((long long)(*request), (long long)&req);

                    PathSolTemp sol;
                    BSPathingSolution_ctor((char*)&sol.refCount);
                    sol.vtbl = vtbl_1418dcf38;
                    _InterlockedIncrement(&sol.refCount);

                    PathReqTemp* volatile reqHold = &req;
                    _InterlockedIncrement(&req.refCount);

                    PathReqTemp* reqPtr = &req;
                    _InterlockedIncrement(&req.refCount);

                    volatile long* solPtr = &sol.refCount;
                    _InterlockedIncrement(&sol.refCount);

                    bool ok = BSPathing_Pathfind(this, &reqPtr, &solPtr);

                    volatile long* s = solPtr;
                    if (s && _InterlockedExchangeAdd(s, -1) == 1) {
                        BSPathingSolution_dtor((char*)s);
                        operator_delete_sized((void*)s, 0xB0);
                    }

                    PathReqTemp* r = reqPtr;
                    if (r && _InterlockedExchangeAdd(&r->refCount, -1) == 1) {
                        ((PolymorphicObject*)r)->DeletingDtor(1);
                    }

                    if (_InterlockedExchangeAdd(&req.refCount, -1) == 1) {
                        ((PolymorphicObject*)&req)->DeletingDtor(1);
                    }

                    if (ok) {
                        Vec3 outPt;
                        *(uint64_t*)&outPt.x = 0;
                        *(uint32_t*)&outPt.z = 0;
                        float maxIdx = sol.count - 1;
                        float tol = *(float*)((char*)*request + 0x130);
                        if ((unsigned char)BSPathingSolution_FindPointOnPath((void*)(&sol.refCount), maxIdx, tol, false, (long long)&arr1.size, (long long)&outPt, kFloat_1_copy10)) {
                            if (outPoint) {
                                outPoint[0] = outPt.x;
                                outPoint[1] = outPt.y;
                                outPoint[2] = outPt.z;
                            }
                            result = 1;
                        } else {
                            // Fallback: close-point query against the request's second endpoint.
                            ClosePtTemp closeReq;
                            PathingRequestClosePoint_ctor_f2240((char*)&closeReq);
                            closeReq.vtbl = vtbl_1418dcf48;
                            _InterlockedIncrement(&closeReq.refCount);
                            BSPathingRequest_CopyTo((long long)(*request), (long long)&closeReq);
                            BSPathingLocation_assign(&closeReq.loc, (const Rec*)((char*)*request + 0x58));
                            Struct_1404d8200_p* p = (Struct_1404d8200_p*)(*request);
                            closeReq.f130 = p->outerRadius;
                            closeReq.f134 = p->innerRadius;

                            ClosePtTemp* closePtr = &closeReq;
                            _InterlockedIncrement(&closeReq.refCount);
                            unsigned char closeHit = this->FindClosePointViaNavMesh((PathingQueryObject**)&closePtr, (unsigned*)outPoint);

                            ClosePtTemp* c = closePtr;
                            if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                                (*(void (**)(void*))(*(void***)c))(c);
                            }

                            closeReq.vtbl = vtbl_1418dcf48;
                            _InterlockedDecrement(&closeReq.refCount);
                            BSPathingLocation_dtor_b6ab0((Struct_1411b6ab0*)((char*)&closeReq + 0x100));
                            PathingRequest_dtor(&closeReq.vtbl);

                            result = closeHit ? 1 : 0;
                        }
                    } else {
                        result = 0;
                    }

                    sol.vtbl = vtbl_1418dcf38;
                    _InterlockedDecrement(&sol.refCount);
                    BSPathingSolution_dtor((char*)&sol.refCount);

                    req.vtbl = vtbl_1418dcef8;
                    _InterlockedDecrement(&req.refCount);
                    PathingRequest_dtor(&req.vtbl);
                }

                NavMeshSearchSLPoint_dtor((void**)&tester);
                if (arr2.data) {
                    BSScrapArrayAllocator_Deallocate(&arr2);
                    arr2.size = 0;
                }
                ((void (*)(...))BSTArrayBase_dtor_e0ca0)(arr2.alloc);

                if (arr1.data) {
                    BSScrapArrayAllocator_Deallocate(&arr1);
                    arr1.size = 0;
                }
                ((void (*)(...))BSTArrayBase_dtor_e0ca0)(arr1.alloc);

                ReleasePathingReadLock(&ctx57);
            }

            if (mesh2 && _InterlockedExchangeAdd((volatile long*)&mesh2->refCount, -1) == 1) {
                ((PolymorphicObject*)mesh2)->DeletingDtor(1);
            }
            goto done;
        }
    }

    result = 0;
done:
    if (mesh1 && _InterlockedExchangeAdd((volatile long*)&mesh1->refCount, -1) == 1) {
        ((PolymorphicObject*)mesh1)->DeletingDtor(1);
    }
    return result;
}

// sub_1404d8700  name: Pathing::FindSafeStraightLinePathPoint  // src: FO4_PDB (order: between 1404d7d70 and 1404da620; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 897, here 793)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404d8700: PathingRequestSafeStraightLine temporary setup and execution
unsigned char Pathing::FindSafeStraightLinePathPoint(TESObjectREFR* startRef /* src: GUESS (medium) */, TESObjectREFR* goalRef /* src: GUESS (medium) */, float padding /* src: GUESS (low) */, void* outPath /* src: GUESS (low) */) {
    SKD_FN(1404d8700);
    unsigned char result = 0;
    PathingReqTemp req;
    RefPtr ref1;
    RefPtr ref2;

    if (::Pathing_GetPathingCell(this, startRef, &ref1.p) && ::Pathing_GetPathingCell(this, goalRef, &ref2.p)) {
        {
            TempLoc tmp((unsigned*)&startRef->data.location.x, &ref1.p);  // src: GUESS (confidence: medium) (read off the code: member TESObjectREFR)
            BSPathingLocation_assign((Rec*)(req.raw + 0x10), (const Rec*)tmp.data);
        }
        {
            TempLoc tmp((unsigned*)&goalRef->data.location.x, &ref2.p);  // src: GUESS (confidence: medium) (read off the code: member TESObjectREFR (member data.location.x, float))
            char savedByte = req.raw[0x83];
            BSPathingLocation_assign((Rec*)(req.raw + 0x58), (const Rec*)tmp.data);
            req.raw[0x83] = savedByte;
        }

        Vec3_1404d8700 max1, min1;
        (Vec3_1404d8700*)startRef->GetBoundMax(&max1);
        (Vec3_1404d8700*)startRef->GetBoundMin((float*)&min1);

        float diff1 = maxss(max1.y - min1.y, max1.x - min1.x);
        float scale1 = startRef->GetScale();
        float startRadius = maxss(scale1 * diff1, kFloat_32) * kFloat_0p5_copy3;
        ((Struct_1404d8700_raw*)req.raw)->startRadius = startRadius;

        Vec3_1404d8700 tmpMax, tmpMin;
        Vec3_1404d8700* pMax2 = (Vec3_1404d8700*)goalRef->GetBoundMax(&tmpMax);
        max1.x = pMax2->x;
        max1.y = pMax2->y;
        max1.z = pMax2->z;

        Vec3_1404d8700* pMin2 = (Vec3_1404d8700*)goalRef->GetBoundMin((float*)&tmpMin);
        min1.x = pMin2->x;
        min1.y = pMin2->y;
        min1.z = pMin2->z;

        float goalDx = max1.x - min1.x;
        float goalDy = max1.y - min1.y;
        float scale2 = goalRef->GetScale();
        float goalRadius = maxss(scale2 * maxss(goalDy, goalDx), kFloat_32) * kFloat_0p5_copy3;
        if (!(goalRadius > 0.0f)) {
            goalRadius = kFloat_Max;
        }
        ((Struct_1404d8700_raw*)req.raw)->goalRadius = goalRadius;
        ((Struct_1404d8700_raw*)req.raw)->outerRadius = (padding * str_Fff) + startRadius;
        ((Struct_1404d8700_raw*)req.raw)->innerRadius = startRadius + padding;

        ReqSmartPtr sp(&req);
        result = Pathing_FindSafeStraightLinePathPoint_d8200(this, &sp.p, outPath, 0);
    }

    return result;
}

// sub_1404d9a50  name: Pathing::BuildTeleportDoorPath  // src: FO4_PDB (?BuildTeleportDoorPath@Pathing@@QEAA_NAEBVBSPathingLocation@@0PEAVTeleportPath@@W4TELEPORT_DOOR_PATH_RESTRICTION@BSPathing@@MPEAVBSPathingLockData@@W4DOOR_LOCK_DISPOSITION@5@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 3.5 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1404d9a50: computes pathing cost between start and goal points
float Pathing::BuildTeleportDoorPath(float* start /* src: GUESS (medium) */, float* goal /* src: GUESS (medium) */, float cost /* src: GUESS (medium) */, long long cb /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    SKD_FN(1404d9a50);
    PathResult res;  // src: GUESS (medium)
    bool ok;  // src: GUESS (medium)
    {
        TagScope_1404d9a50 tag(0x4e);  // src: GUESS (medium)
        PathContext ctx;  // src: GUESS (medium)
        TESFileCollection_Clear((char*)&res);
        {
            AllocFunctor_1404d9a50 arrayAllocA(&res.data1);  // src: GUESS (low)
            BSTArrayBase_SetAllocSize(res.base1, (void***)&arrayAllocA, res.cap1, 10, 0x18);
        }
        {
            AllocFunctor_1404d9a50 arrayAllocB(&res.data2);  // src: GUESS (low)
            BSTArrayBase_SetAllocSize(res.base2, (void***)&arrayAllocB, res.cap2, 10, 0x18);
        }
        ok = TeleportDoorSearch_BuildNodePath(ctx.buf, (unsigned*)start, (unsigned*)goal, (char*)&res, 0, cost, cb, flags);
        if (ok) {
            res.start[0] = start[0];
            res.start[1] = start[1];
            res.start[2] = start[2];
            res.goal[0] = goal[0];
            res.goal[1] = goal[1];
            res.goal[2] = goal[2];
        }
    }
    if (ok) {
        return PathingRoute_GetLength(&res);
    }
    return kFloat_Max;
}

// sub_1404d9fd0  name: Pathing::FindFirstDoorToGoal  // src: FO4_PDB (order: between 1404d7d70 and 1404da620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1121, here 1068)
// sub_1404d9fd0: computes path and optional path distance between two points, falling back to high-level graph search.
unsigned char Pathing::FindFirstDoorToGoal(unsigned* startPos /* src: GUESS (low) */, unsigned* goalPos /* src: GUESS (low) */, long long callbackData /* src: GUESS (low) */, unsigned* outHandle, unsigned flags, float* outDist) {
    SKD_FN(1404d9fd0);
    unsigned* outPtr = outHandle;
    *outPtr = BSUntypedPointerHandle_16_10_hNull;
    unsigned char result = 0;
    *(unsigned char*)&outHandle = 1;

    if (CallCheckPoint(startPos) && CallCheckPoint(goalPos)) {
        LocalPathResult localRes;
        if (((BSPathing*)this)->BuildNavmeshInfoPathUsingPrecomputedPaths(0, (long long)startPos, ((Struct_1404d9fd0_a2*)startPos)->navMesh, (long long)goalPos, ((Struct_1404d9fd0_a2*)goalPos)->navMesh, (Struct_14036d610*)localRes.pad0, flags)) {
            *(unsigned char*)&outHandle = 0;
            if (outDist) {
                *outDist = BSPathing_ComputeApproxPathLengthFromInfoSearchResults(this, startPos, goalPos, localRes.pad0);
            }
            unsigned count = localRes.size;
            for (unsigned i = 0; i < count; ++i) {
                PathingDoor* elem = (PathingDoor*)(localRes.data[i]);
                if (elem) {
                    unsigned tmp;
                    *outPtr = *elem->QDoor(&tmp);
                    result = 1;
                    count = localRes.size;
                }
            }
        }
    }

    if (*(unsigned char*)&outHandle) {
        HighLevelSearcher hlSearcher;
        HighLevelResult hlRes;
        float totalDist = 0.0f;
        if (TeleportDoorSearch_BuildNodePath(hlSearcher.data, startPos, goalPos, hlRes.pad0, 0, 0.0f, callbackData, flags)) {
            if (hlRes.size != 0) {
                TESObjectREFR* firstNode = (TESObjectREFR*)(hlRes.data[0]);
                *outPtr = *firstNode->GetHandle((unsigned*)&outHandle);
                result = 1;
                if (outDist) {
                    float curX = *(float*)&startPos[0];
                    float curY = *(float*)&startPos[1];
                    float curZ = *(float*)&startPos[2];

                    DetailedSearcher detSearcher;
                    LocalPathResult subRes;
                    PathPoint pt = MakePathPoint(this, (char*)firstNode);

                    unsigned startIdx = 0;
                    if (CallCheckPoint(pt.data) &&
                        BSNavmeshInfoSearch_Pathfind(
                            (char*)detSearcher.data,
                            0,
                            startPos,
                            ((Struct_1404d9fd0_a2*)startPos)->navMesh,
                            pt.data,
                            pt.node,
                            subRes.pad0,
                            flags,
                            0)) {
                        totalDist = BSPathing_ComputeApproxPathLengthFromInfoSearchResults(this, startPos, pt.data, subRes.pad0);
                        float* pos = (float*)TESObjectREFR_GetLinkedDoorTeleportPosition(firstNode);
                        curX = pos[0];
                        curY = pos[1];
                        curZ = pos[2];
                        startIdx = 1;
                    }

                    for (unsigned i = startIdx; i < hlRes.size; ++i) {
                        Struct_1404d9fd0_stepNode* stepNode = (Struct_1404d9fd0_stepNode*)hlRes.data[i * 3];
                        float dx = stepNode->positionX - curX;
                        float dy = stepNode->positionY - curY;
                        float dz = stepNode->positionZ - curZ;
                        totalDist += FastSqrt(dx * dx + dy * dy + dz * dz);

                        float* nextPos = (float*)DoorTeleportData_GetTeleportPosition(CallGetNodeData((char*)stepNode));
                        curX = nextPos[0];
                        curY = nextPos[1];
                        curZ = nextPos[2];
                    }

                    float endDx = *(float*)&goalPos[0] - curX;
                    float endDy = *(float*)&goalPos[1] - curY;
                    float endDz = *(float*)&goalPos[2] - curZ;
                    *outDist = FastSqrt(endDx * endDx + endDy * endDy + endDz * endDz) + totalDist;
                }
            } else if (outDist) {
                float dx = *(float*)&startPos[0] - *(float*)&goalPos[0];
                float dy = *(float*)&startPos[1] - *(float*)&goalPos[1];
                float dz = *(float*)&startPos[2] - *(float*)&goalPos[2];
                *outDist = FastSqrt(dx * dx + dy * dy + dz * dz);
            }
        }
    }

    return result;
}

// sub_1404da410  name: Pathing::FindTeleportDoorsForLocation  // src: LE_MAP (?FindTeleportDoorsForLocation@Pathing@@QAEIPAVTESForm@@ABVNiPoint3@@MPAV?$BSTArray@PAVTESObjectREFR@@VBSTArrayHeapAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.0, 4.9 above the next one)
// sub_1404da410: conditional scrap-array reserve on owner, optional redirect via sub_140310820, then dispatch to sub_1402c31f0.
unsigned long long Pathing::FindTeleportDoorsForLocation(TESWorldSpace* form /* src: GUESS (low) */, void* target /* src: GUESS (low) */, float radius /* src: GUESS (low) */, Struct_1402c31f0* owner /* src: GUESS (low) */) {
    SKD_FN(1404da410);
    TESObjectCELL* resolved = (TESObjectCELL*)form;  // src: GUESS (medium) working copy of form, may be redirected
    if (!form)
        return 0;
    unsigned count = owner->unk10;  // src: GUESS (medium) element count
    if (count < 0x20) {
        // grow the scrap array up to 0x20 entries (BSTArray_ResizeCapacity)
        ScrapFn fn(((char*)owner));
        BSTArrayBase_SetAllocSize(&owner->unk18, (void***)&fn, count, 0x20, 8);
    }
    if (resolved->formType == 0x47)
        resolved = (TESObjectCELL*)TESWorldSpace_GetPersistentCell((char*)resolved);
    if (resolved)
        // dispatch to TESObjectCELL::ForEachRefInRadius
        return sub_1402c31f0(resolved, target, radius, owner);
    return 0;
}

// sub_1404da4d0  name: Pathing::ComputeLowPathDistance  // src: FO4_PDB (order: between 1404d7d70 and 1404da620; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 158, here 166)
// sub_1404da4d0 -- bool: local 80-byte obj; if sub_1404d9c30(...) then *out = getter(obj) else *out = 0
bool Pathing::ComputeLowPathDistance(void* position /* src: GUESS (low) */, void* filter /* src: GUESS (low) */, float* outValue /* src: GUESS (medium) */) {
    SKD_FN(1404da4d0);
    L scratch;  // src: GUESS (low) -- 80-byte buffer filled by sub_1404d9c30 (Pathing::BuildPath)
    bool found = Pathing_BuildLowPath(this, position, filter, scratch.b, 0, 1, true) != 0;  // src: GUESS (medium)
    if (found)
        *outValue = PathingRoute_GetLength(scratch.b);  // PathingRoute::GetLength  // src: GUESS (low)
    else
        *(unsigned*)outValue = 0;  // no result: write a zero float
    return found;  // src: GUESS (low)
}

// sub_1404da580  name: Pathing::GetNavMeshZForLocation  // src: FO4_PDB (order: between 1404d7d70 and 1404da620; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 135, here 153)
// sub_1404da580: fetch key via sub_1404db070/sub_1411b6810, release temp refcount, call sub_1411bcfb0, destroy temp.
bool Pathing::GetNavMeshZForLocation(void* key /* src: GUESS (medium) */, TESObjectCELL* lookupA /* src: GUESS (low) */, TESWorldSpace* lookupB /* src: GUESS (low) */, void* out /* src: GUESS (medium) */) {
    SKD_FN(1404da580);
    ObjGuard keyGuard;  // src: GUESS (medium) -- temp key object, destroyed on return
    void* tempRef[2];  // src: GUESS (medium) -- [0] = refcounted ptr, [1] = sentinel
    tempRef[1] = (void*)(intptr_t)-2;
    tempRef[0] = 0;
    this->GetPathingCell(key, lookupA, lookupB, tempRef);
    BSPathingLocation_ctor_b6810((Struct_1411b6f20*)&keyGuard.o, (unsigned*)key, (char**)tempRef);
    Struct_1404da580_heldRef* heldRef = (Struct_1404da580_heldRef*)tempRef[0];  // src: GUESS (medium) -- refcount lives at +8
    if (heldRef && _InterlockedExchangeAdd((volatile long*)&heldRef->refCount, -1) == 1)
        ((PolymorphicObject*)heldRef)->DeletingDtor(1);
    bool result = BSPathing_GetNavMeshZForLocation(this, &keyGuard.o, out);  // src: GUESS (medium)
    return result;
}

// sub_1404daaa0  name: Pathing::FindConnectedNavmeshes  // src: LE_MAP (?FindConnectedNavmeshes@Pathing@@QBEXPBVBSNavmeshInfo@@AAV?$BSScrapArray@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404daaa0: forwards (a2, &local_copy_of_a3) to sub_1404dcf90 and returns its result.
bool Pathing::FindConnectedNavmeshes(Struct_1404dcf90* ctx /* src: GUESS (low) */, long long value /* src: GUESS (low) */) {
    SKD_FN(1404daaa0);
    s64 valueCopy = value;  // src: GUESS (medium) local copy whose address is passed on
    return sub_1404dcf90(ctx, &valueCopy);
}

// sub_1404daf00  name: Pathing::GetPathingCell  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; Pathing::GetPathingCell: gets the pathing cell for a TESObjectCELL by its world space and coordinates, or by its form ID for an interior)
// sub_1404daf00: sets TLS tag 0x4b for the scope, packs two halfwords from sub_1402bc660 into an int pair and forwards to sub_1404db240.
char Pathing::GetPathingCell(TESObjectCELL* cell /* src: GUESS (medium) */, long long outParam /* src: GUESS (low) */) {
    SKD_FN(1404daf00);
    TagScope_1404daf00 g(0x4b);  // src: GUESS (low) (TLS tag scope guard)
    char result = 0;  // src: GUESS (medium)
    if (cell) {
        int loadedValue;  // src: GUESS (low)
        if ((*(unsigned char*)&cell->cellFlags & 1) != 0) {
            loadedValue = 0;
        } else {
            TESWorldSpace* cellLoadedData = cell->worldSpace;  // src: GUESS (low)
            loadedValue = cellLoadedData ? (int)cellLoadedData->formID : 0;
        }
        int lookupKey[2];  // src: GUESS (low)
        lookupKey[0] = loadedValue;
        if (loadedValue) {
            int coordA, coordB;  // src: GUESS (low)
            TESObjectCELL_GetDataXandY((char*)cell, (char*)&coordA, (char*)&coordB);
            lookupKey[1] = (unsigned int)(unsigned short)coordB | ((unsigned int)(short)coordA << 16);
        } else {
            lookupKey[1] = cell->formID;
        }
        result = this->GetPathingCell(lookupKey, (long long*)outParam) ? 1 : 0;
    }
    return result;
}

// sub_1404db240  name: Pathing::GetPathingCell  // src: LE_MAP (?GetPathingCell@Pathing@@QAE_NABUPathingCellInfo@@AAV?$BSTSmartPointer@VBSPathingCell@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.4, gap 4.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404db240 -- find-or-create the cached entry for key param_2 in the manager param_1, returning it
// through *param_3. Under the recursive lock at +0x68 and TLS tag 0x4b: hashes the key (sub_140ce25f0),
// probes the bucket table (+0x98); on a hit bumps the entry's NiRef (+8). On a miss it builds a new
// entry (MM alloc + sub_1404dff90) and registers it in the LRU array at +0xa0 — appending (functor
// push, BSTArrayHeapAllocator) while under 0x20 entries, otherwise evicting the least-recently-used
// slot. Swaps the result into *param_3 (releasing the previous value), then leaves the lock. Returns
// whether an entry was produced.
bool Pathing::GetPathingCell(int* arCellInfo /* name src: FO4_PDB */, long long* aspRetCell /* name src: FO4_PDB */) {
    SKD_FN(1404db240);
    unsigned saved = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x4b;
    unsigned long* lockOwner = 0;
    BSAutoLock_BSSpinLock_ctor(&lockOwner, (unsigned long long)&this->cellCacheLock.owningThread);

    void** cellEntry = 0;
    unsigned local_res8[2];
    BSCRC32_CRC_8Bytes(local_res8, *(void**)arCellInfo);
    unsigned timeStamp = appTimer;

    Struct_1404db240_piVar8* bucketNode;
    if (*(long long*)&this->loadedCells.entries != 0 &&
        (bucketNode = (Struct_1404db240_piVar8*)(*(long long*)&this->loadedCells.entries +
                                             (unsigned long long)((this->loadedCells.capacity - 1u) & local_res8[0]) * 0x18),
         bucketNode->next != 0)) {
        do {
            if (*(int*)bucketNode == arCellInfo[0] && ((int*)bucketNode)[1] == arCellInfo[1]) {
                void** p = (void**)bucketNode->cell;
                if (p != 0) {
                    IncR(p);
                    cellEntry = p;
                }
                goto done;
            }
            bucketNode = (Struct_1404db240_piVar8*)*(int**)&bucketNode->next;
        } while ((int*)bucketNode != *(int**)&this->loadedCells.sentinel);
    }

    long long* recentArray = (long long*)&this->recentCells.data;
    unsigned long long foundRecentIdx = 0xffffffff, uVar16 = 0xffffffff;
    unsigned oldestTime = 0xffffffff;
    if (this->recentCells.size != 0) {
        unsigned long long i = 0;
        do {
            if ((int)foundRecentIdx != -1) break;
            Struct_1404db240_puVar15* recentElem = (Struct_1404db240_puVar15*)&((Struct_1404db240_plVar1_el*)(*recentArray))[i];
            Struct_1404db240_lVar12* recentRef = recentElem->recentRef;
            if (recentRef->keyLow == arCellInfo[0] && recentRef->keyHigh == arCellInfo[1]) {
                foundRecentIdx = i;
                uVar16 = 0xffffffff;
            } else {
                unsigned entryTime = recentElem->entryTime;
                if (entryTime < oldestTime) {
                    uVar16 = i;
                    oldestTime = entryTime;
                }
            }
            unsigned n = (int)i + 1;
            i = n;
        } while ((unsigned)i < this->recentCells.size);
    }

    if ((int)foundRecentIdx == -1) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        void** p = (void**)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
        if (p != 0) p = (void**)PathingCell_ctor(p, arCellInfo);
        if (p != 0) {
            IncR(p);
            cellEntry = p;
        }
        void** replacedRef;
        if (this->recentCells.size < 0x20) {
            IncR(cellEntry);
            Struct_1404db240_local_78* newRecentRef = (Struct_1404db240_local_78*)cellEntry;
            struct {
                void* vt;
                long long* arr;
            } functor = {vtbl_1417e16e8, recentArray};
            oldestTime = BSTArrayBase_AddUninitialized((void*)&this->recentCells.size, &functor, this->recentCells.capacity, 0x10);
            replacedRef = (void**)newRecentRef;
            if (oldestTime != 0xffffffff) {
                IncR((void**)newRecentRef);
                Struct_1404db240_puVar9* recentSlot = (Struct_1404db240_puVar9*)&((Struct_1404db240_plVar1_el*)(*recentArray))[(unsigned long long)oldestTime];
                ((unsigned*)recentSlot)[0] = timeStamp;
                recentSlot->recentRef = newRecentRef;
                if (newRecentRef != 0) {
                    IncR((void**)newRecentRef);
                    int old = newRecentRef->refCount;
                    _InterlockedExchangeAdd((long*)&newRecentRef->refCount, -1);
                    if (old == 1) {
                        ((PolymorphicObject*)newRecentRef)->DeletingDtor(1);
                        replacedRef = (void**)newRecentRef;
                    }
                }
            }
        } else {
            *(unsigned*)&((Struct_1404db240_plVar1_el*)(*recentArray))[uVar16].lastUsedTime = timeStamp;
            Struct_1404db240_lVar12* recentRef = (Struct_1404db240_lVar12*)&((Struct_1404db240_plVar1_el*)(*recentArray))[uVar16];
            replacedRef = (void**)recentRef->cell;
            if (cellEntry == replacedRef) goto done;
            IncR(cellEntry);
            recentRef->cell = cellEntry;
        }
        RelNiRef(replacedRef);
    } else {
        *(unsigned*)&((Struct_1404db240_plVar1_el*)(*recentArray))[foundRecentIdx].lastUsedTime = appTimer;
        void** p = ((Struct_1404db240_plVar1_el*)(*recentArray))[foundRecentIdx].cell;
        if (p != 0) {
            IncR(p);
            cellEntry = p;
        }
    }

done:
    void** old3 = (void**)*aspRetCell;
    IncR(cellEntry);
    *aspRetCell = (long long)cellEntry;
    RelNiRef(old3);
    long long ret = *aspRetCell;
    RelNiRef(cellEntry);

    if (lockOwner != 0 && *lockOwner == GetCurrentThreadId()) {
        if (lockOwner[1] == 1) {
            *lockOwner = 0;
            _InterlockedCompareExchange((long*)&lockOwner[1], 0, 1);
        } else {
            _InterlockedExchangeAdd((long*)&lockOwner[1], -1);
        }
    }
    core1_tlsAllocTag = saved;
    return ret != 0;
}

// sub_1404db5d0  name: Pathing::MakePathingSpace  // src: LE_MAP (?MakePathingSpace@Pathing@@QAEXIAAV?$BSTSmartPointer@VPathingSpace@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by call graph: the one unmatched callee of a matched caller)
PathingSpace* Pathing::MakePathingSpace(unsigned key /* src: GUESS (medium) lookup key */, volatile long** outEntry /* src: GUESS (medium) refcounted out-pointer */) {
    SKD_FN(1404db5d0);
    volatile long* entry = 0;  // src: GUESS (medium) new refcounted entry, swapped into *outEntry
    TESForm* formS = 0;  // src: GUESS (low) form used when formType != 0x3C
    TESForm* formT = 0;  // src: GUESS (low) form used when formType == 0x3C
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium) lookup result
    if (form->formType == 0x3c)
        formT = form;
    else
        formS = form;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    long long retVal = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (low) allocation, reused as return value
    if (retVal) {
        retVal = (long long)PathingSpace_ctor((void*)retVal, formS, formT);  // src: GUESS (low)
        entry = (volatile long*)retVal;
    }
    volatile long* prev = *outEntry;  // src: GUESS (medium) previous out-pointer value
    if (entry != prev) {
        if (entry)
            _InterlockedIncrement(entry + 2);
        *outEntry = entry;
        if (prev) {
            retVal = (unsigned)_InterlockedExchangeAdd(prev + 2, -1);
            if ((int)retVal == 1)
                return (PathingSpace*)((*(long long (**)(volatile long*, int))(*(char**)prev + 0x18))(prev, 1));
        }
    }
    return (PathingSpace*)retVal;  // src: GUESS (low)
}

// sub_1404db760  name: Pathing::MakePathingDoor  // src: FO4_PDB (Pathing::MakePathingDoor, Diaphora partial match (Local affinity, ratio 0.548) below 0.7, agrees with candidate rank 1+Haiku, and the LE name triangle closes (SE -> LE -> FO4 by Bethesda name))
// Lazily init MM singleton, allocate 0x78 bytes, and forward to sub_1404e0e00 (0 if alloc fails).
PathingDoor* Pathing::MakePathingDoor(unsigned int arg /* src: GUESS (low) */) {
    SKD_FN(1404db760);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        PathingDoor* allocated = (PathingDoor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (low)
        if (allocated)
            return allocated->Construct(arg);  // PathingDoor-style constructor of the 0x78-byte block
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_1404d6b80  name: Pathing::Pathing  // src: FO4_PDB (Pathing::Pathing, callerprop (fixpoint) sim 0.72)
BSPathing* Pathing::Construct() {
    SKD_FN(1404d6b80);
    BSPathing* self_1404d6b80 = (BSPathing*)this;
    Pathing* self /* src: GUESS (high) */ = (Pathing*)self_1404d6b80;
    void* callArgs[2];  // src: GUESS (medium) (arguments for the sub_140ce09f0 call)
    unsigned int tableSize;  // src: GUESS (high) (power of two, capped at 0x20)
    int shiftsLeft;  // src: GUESS (medium) (loop guard for the doubling)
    Opaque_1404d6b80_table* table;  // src: GUESS (medium) (allocation of tableSize * 0x18 bytes)
    int slotCount;  // src: GUESS (medium) (copy of the +0x7C count)
    void** slot;  // src: GUESS (medium) (walks the table, 0x18-byte stride)
    char* subobj;  // src: GUESS (medium) (self + 0x18 base)

    qword_1431DF208 = ((char*)((Struct_1404d6b80_self*)self)->__vftable_BSTSingletonSDM_) ? (void*)self : 0;
    BSPathing_ctor(self);
    subobj = (char*)((Struct_1404d6b80_self*)self)->__vftable_BSPathingCellManager_;
    qword_1431ECCB8 = (&((Struct_1404d6b80_self*)self)->__vftable_BSTEventSink_) ? (void*)subobj : 0;
    *(void**)subobj = BSPathingCellManager_vftable;
    MovementManager_ctor_fd4f0(&self->vectorAdd);
    *(void**)self = Pathing_vftable;
    *(void**)subobj = Pathing_vftable_BSPathingCellManager;
    ((Struct_1404d6b80_self*)self)->__vftable_BSTEventSink_ = Pathing_vftable_BSTSingletonExplicit;
    *(void**)&self->cellCacheLock.owningThread = 0;

    // Round the table size up to a power of two, capped at 0x20.
    tableSize = 1;
    shiftsLeft = 0x1F;
    do {
        if (!shiftsLeft--)
            break;
        tableSize *= 2;
    } while (tableSize < 0x20);

    self->loadedCells.capacity = tableSize;
    self->loadedCells.free = tableSize;
    self->loadedCells.good = tableSize;
    self->loadedCells.sentinel = BSTScatterTableKernel_QTerminatorAddr_deadbeef_7;

    // One-time init of the memory manager before allocating the table.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    table = (Opaque_1404d6b80_table*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, (unsigned long long)tableSize * 0x18, 0, 0);
    self->loadedCells.entries = table;
    if (table) {
        // Zero the key slot (+0x10) of each 0x18-byte entry.
        slotCount = self->loadedCells.capacity;
        if (slotCount) {
            slot = &((Struct_1404d6b80_table*)table)->next;
            do {
                *slot = 0;
                slot += 3;
                --slotCount;
            } while (slotCount);
        }
    }

    BSTArrayHeapAllocator_ctor(&self->recentCells);
    ((char* (*)(void* a))BSTArrayBase_ctor)(&self->recentCells.size);
    callArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    callArgs[1] = &self->recentCells;
    ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&self->recentCells.size, callArgs, 0x20, 0x10);
    callArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    BSPathingRequest_InitSDM();
    return (BSPathing*)self;
}

// sub_1404d71a0  name: Pathing::MakePathingLocation  // src: LE_MAP (?MakePathingLocation@Pathing@@QAE?AVBSPathingLocation@@PBVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 8.1)
void* Pathing::MakePathingLocation_1404d71a0(void* out__p, Actor* key) {
    SKD_FN(1404d71a0);
    Self* self = (Self*)this;
    T* out = (T*)out__p;
    new (out) T(self->impl((char*)key));
    return out;
}

// sub_1404d6d20  name: Pathing::Pathing  // src: GUESS (confidence: high) (stores Pathing[0..2] and BSPathingCellManager vtables; shared with Pathing::~Pathing)
// sub_1404d6d20: object init; sets vtables, calls member inits, zeroes two globals, returns sub_1411b90c0(this)
char* Pathing::Construct_1404d6d20() {
    SKD_FN(1404d6d20);
    (*(void**)this) = Pathing_vftable;
    this->__vftable_BSPathingCellManager_ = Pathing_vftable_BSPathingCellManager;
    this->__vftable_BSTEventSink_ = Pathing_vftable_BSTSingletonExplicit;
    BSPathingRequest_KillSDM();
    BSTArray_dtor_de820(&this->recentCells);
    Pathing_ClearEntries((char*)SCATTER_BODY(&this->loadedCells));
    this->__vftable_BSTEventSink_ = BSTEventSink_CellAttachDetachEvent_vftable;
    MovementManager_dtor(&this->vectorAdd);
    this->__vftable_BSPathingCellManager_ = BSPathingCellManager_vftable;
    (*(void**)&BSPathingCellManager_pInstance) = 0;
    char* result = BSPathing_dtor_b90c0(this);  // src: GUESS (medium)
    Pathing_pInstance = 0;
    return result;
}
