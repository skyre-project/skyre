// Pathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Pathing.h
// Part 5: methods whose helper headers / declarations cannot share a translation unit with Pathing.cpp.
#include "types/TESObjectCELL.h"
#include "types/TESWorldSpace.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include "types/Pathing.h"
#include <math.h>
#include "polymorphic_object.h"
#include <intrin.h>
#include "types/TES.h"
#include "types/TESObjectREFR.h"
#include "types/NavMeshInfoMap.h"
#include "types/BSPathingCellManager.h"
#include "types/Struct_1411b6f20.h"
#include "types/Struct_1411b6600.h"
#include "types/PathingRequestOptimalLocation.h"
#include "types/NavMeshSearchMaxCost.h"
#include <stdint.h>
#include "types/_nested.h"
#include "types/BSNavmesh.h"
#include "types/PathingCoverLocation.h"
#include <stddef.h>
#include "types/Struct_1404dd070.h"
#include "skd_ints.h"
#include "types/Struct_1404dab30.h"
#include "types/MemoryManager.h"
#include "types/PathingDoor.h"
#include "types/TESBoundObject.h"
#include "types/NiAVObject.h"
#include "global_names.h"  // global names
#include <windows.h>
#include "types/NavMeshSearchFitSphere.h"

namespace {
// Struct_RelGuard_v: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_v {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}
struct NiPoint3;
struct Pathing;
struct TESObjectCELL;
struct TESWorldSpace;
extern "C" bool Pathing_GetPathingCell_db070(Pathing*, void*, TESObjectCELL*, TESWorldSpace*, void*);  // 1404db070
extern "C" unsigned int* BSPathingLocation_ctor_b6810(void*, const NiPoint3*, void*);  // 1411b6810
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(void*);  // 1411b70b0
extern "C" bool BSPathingLocation_GetNavMesh(void*, void*);  // 1411b6e50
extern "C" bool BSNavmesh_FindRandomPointWithinRadius(void*, void*, float, void*);  // 1411e43d0
extern "C" bool BSNavmesh_FindClosestTriangleForLocation(char*, float*, u16*, bool*);  // 1411e31d0
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void*, unsigned int);  // 140ce44e0
namespace {
struct IPtr {
    char* p;
    __forceinline IPtr() : p(0) {}
    __forceinline ~IPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)(p + 8), -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
    }
};

struct Query {
    char raw[0x60];
    __forceinline Query(float* pos, const IPtr& info) { BSPathingLocation_ctor_b6810(this, (const NiPoint3*)pos, (void*)&info); }
    __forceinline ~Query() { BSPathingLocation_dtor_b6ab0(this); }
};

static __forceinline const IPtr& NavInfo(IPtr&& r, void* a1, void* a2, void* a3, float* pos) {
    Pathing_GetPathingCell_db070((Pathing*)a1, pos, (TESObjectCELL*)a3, (TESWorldSpace*)a2, &r);
    return r;
}
}
namespace {
// Struct_1404d7630_rec0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d7630_rec0 {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d7630_rec0) == 0x18, "Struct_1404d7630_rec0 layout");
}
extern "C" bool BGSWorldLocation_GetCellOrWorld(const void* pos, void* out, void* out2);  // 1402a0e50
extern "C" unsigned int TESWorldSpace_GetKeyForWorldCoord(void* pos);  // 14030e860
// 1411b6810
namespace {
struct RelGuard {
    long long& r;
    ~RelGuard() {
        long long v = r;
        if (v && _InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_v*)v)->unk08[0], -1) == 1) {
            void** vt = *(void***)v;
            ((PolymorphicObject*)v)->DeletingDtor(1);
        }
    }
};
}
struct TES;
extern "C" TES* DAT_1432303b8;
extern "C" long long NavMeshInfoMap_FindNavMeshInfoForCell(NavMeshInfoMap* self, TESObjectCELL* a);  // 1404c6ac0
struct PathingRequest;
namespace {
struct ScrapArray;
}
extern "C" void PathingRequest_dtor(PathingRequest* a);  // 1404e3290
extern "C" NavMeshSearchMaxCost* NavMeshSearchMaxCost_ctor(void* self, void* a2, void* a3, void* a4);  // 1404f0140
extern "C" void NavMeshSearchMaxCost_dtor(void* a);  // 1404f01c0
extern "C" unsigned int* NavMeshSearchMaxCost_FindClosestPoint(void* self, NiPoint3* outVec, void* a3, void* node1, void* srcVec, void* node2, float maxCost);  // 1404f0530
extern "C" PathingRequestOptimalLocation* PathingRequestOptimalLocation_ctor_f8b70(void* self);  // 1404f8b70
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* BSPathingLocation_ctor_b6600(void* out, const void* src);  // 1411b6600
extern "C" void BSPathingLocation_SetLocation(void* out, void* src);  // 1411b6bf0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(void* self, void* unused, void* out);  // 1411b6f20
extern "C" void* DAT_1431eccb8;
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct NodeRef {
    RefObj* obj;
    unsigned short idx;
    unsigned short pad0;
    unsigned int pad1;
    uint64_t zero0;
    uint32_t zero1;
};

struct ScrapArray {
    void* unk0;
    void* data;
    uint32_t unk10;
    uint32_t pad14;
    uint64_t alloc;

    __forceinline ScrapArray() : unk0(nullptr), data(nullptr), unk10(0) {
        BSTArrayBase_ctor(&alloc);
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            *(uint32_t*)&alloc = 0;
        }
        BSTArrayBase_dtor_e0ca0(&alloc);
    }
};

struct Obj35 {
    void* data[34];
    __forceinline Obj35() { PathingRequestOptimalLocation_ctor_f8b70(data); }
    __forceinline ~Obj35() { PathingRequest_dtor((PathingRequest*)data); }
};

struct Obj36 {
    void* data[60];
    __forceinline Obj36(void* a2, void* a3, void* a4) { NavMeshSearchMaxCost_ctor(data, a2, a3, a4); }
    __forceinline ~Obj36() { NavMeshSearchMaxCost_dtor(data); }
};

struct Obj34 {
    char data[48];
    __forceinline Obj34(void* src) { BSPathingLocation_ctor_b6600(data, src); }
    __forceinline ~Obj34() { BSPathingLocation_dtor_b6ab0(data); }
};

}
namespace {
// Struct_1404d8cc0_m: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d8cc0_m {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404d8cc0_m) == 0x10, "Struct_1404d8cc0_m layout");
}
// BSNavmesh in sub_1404d8cc0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)
namespace {
// Struct_1404d8cc0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d8cc0_data_el {
    unsigned char coverLocation[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x60];
};
static_assert(sizeof(Struct_1404d8cc0_data_el) == 0x68, "Struct_1404d8cc0_data_el layout");
}
namespace {
// Struct_1404d8cc0_req: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d8cc0_req {
    unsigned char _pad_0[0x118];
    unsigned int maxResults;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d8cc0_req) == 0x11C, "Struct_1404d8cc0_req layout");
}
namespace {
// Struct_1404d8cc0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d8cc0_p {
    unsigned char _pad_0[0x11C];
    unsigned char unk11C[0x5];          // 11C  src: SHAPE (embedded object: address only)
    unsigned char unk121[0x7];          // 121  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404d8cc0_p) == 0x128, "Struct_1404d8cc0_p layout");
}
namespace {
// Struct_1404d8cc0_reqPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d8cc0_reqPtr {
    unsigned char _pad_0[0x11D];
    unsigned char ignoreSideCheck[0x1];          // 11D  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char useReferenceSide[0x2];          // 11E  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char useThreatDistance[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404d8cc0_reqPtr) == 0x128, "Struct_1404d8cc0_reqPtr layout");
}
namespace {
struct ScrapArray_1404d8cc0 {
    void* unk0;
    void* data;
    unsigned int cap;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

struct Pt {
    float x;
    float y;
    float z;
};

struct EdgePts {
    float* p0;
    float* p1;
};

struct CoverLoc {
    void* vftable;
    char inner[48];
    float f38;
    float f3C;
    float f40;
    float f44;
    float f48;
    float f4C;
    float f50;
    float f54;
    float f58;
    unsigned char b5C;
    unsigned char b5D;
    unsigned char b5E;
    unsigned char b5F;
    unsigned char b60;
    unsigned char b61;
    unsigned char b62;
    unsigned char pad63[5];
};
}
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1418dce98[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141824804;
extern "C" float DAT_141b5be44;
extern "C" unsigned int DAT_1417ed6c0[];
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5bdb0;
extern "C" PathingCoverLocation* PathingCoverLocation_ctor_f46a0(char* self, void* pt, unsigned long long nav, unsigned short tri);  // 1404f46a0
extern "C" unsigned int PathingCoverLocation_SetCoverData(char* a, unsigned short b, unsigned short c, unsigned int d, unsigned char e, unsigned char f, unsigned char g);  // 1404f4900
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" long long* BSNavmesh_GetEdgeVertices_df780(BSNavmesh* self, long long* out, unsigned short tri, unsigned i);  // 1411df780
extern "C" bool BSNavmeshMath_Find2DIntersection_facd0(float* a, float* b, float* c, float* d);  // 1411facd0
extern "C" unsigned int QuantizeNavcutCoord(float val, int edx_zero, bool r8_one);  // 1411fe480
namespace {
// Struct_1404da740_location: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404da740_location {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* navMesh;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404da740_location) == 0x18, "Struct_1404da740_location layout");
}
extern "C" bool ForEachConnectedNavmeshWithinRadiusRecursive_FetchConnectedNavmeshPtrFunctor_BSTArray(void* table, void* a2, void* a3, void* a4);  // 1404dd510
extern "C" float DAT_1417f4248;
extern "C" float DAT_1417ed6a8;
namespace {
// Struct_1404da860_location: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404da860_location {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* navMesh;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404da860_location) == 0x18, "Struct_1404da860_location layout");
}
extern "C" bool ForEachConnectedNavmeshWithinRadiusRecursive_dd910(void* node, void* a2, void* a3, void* a4);  // 1404dd910
extern "C" bool sub_1404dd070(Struct_1404dd070* target /* src: GUESS (low) */, long long* keyPtr /* src: GUESS (medium) */);
namespace {
// Struct_1404dac70_rhs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404dac70_rhs {
    unsigned char _pad_0[0x22];
    unsigned short portalCount;  // 22  src: GUESS (low)
};
static_assert(sizeof(Struct_1404dac70_rhs) == 0x24, "Struct_1404dac70_rhs layout");
}
struct ScrapArray_1404dac70;
extern "C" bool CheckNavmeshesConnectedRecursive(void* a, void* b, void* c);  // 1404df3e0
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
namespace {
struct ScrapGuard {
    unsigned* p;
    ScrapGuard(unsigned* q) : p(q) { BSTArrayBase_ctor(q); }
    ~ScrapGuard() { BSTArrayBase_dtor_e0ca0(p); }
};
}
namespace {
// Struct_1404dafd0_unk3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dafd0_unk3 {
    unsigned char _pad_0[0x14];
    int worldId;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404dafd0_unk3) == 0x18, "Struct_1404dafd0_unk3 layout");
}
// 14030e860
namespace {
struct TagScope_1404dafd0 {
    unsigned old;
    __forceinline TagScope_1404dafd0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1404dafd0() {
        core1_tlsAllocTag = old;
    }
};

struct CellKey {
    int worldId;
    unsigned cellCoord;
};
}
namespace {
// Struct_1404db170_altObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404db170_altObj {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404db170_altObj) == 0x18, "Struct_1404db170_altObj layout");
}
namespace {
struct TagScope_1404db170 {
    unsigned* p;
    unsigned old;
    // Installs a TLS alloc tag for the call's duration and restores the previous one on exit.
    __forceinline TagScope_1404db170(unsigned tag) {
        p = &core1_tlsAllocTag;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope_1404db170() {
        *p = old;
    }
};
}
namespace {
// Struct_1404db6f0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404db6f0_request {
    unsigned char _pad_0[0x14];
    unsigned int doorID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404db6f0_request) == 0x18, "Struct_1404db6f0_request layout");
}
struct MemoryManager;
struct TESObjectREFR;
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(void* p);  // 140404740
namespace {
// Struct_1404dab30_v6_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404dab30_v6_2 {
    unsigned char _pad_0[0x22];
    unsigned short unk22;  // 22
};
static_assert(sizeof(Struct_1404dab30_v6_2) == 0x24, "Struct_1404dab30_v6_2 layout");
}
namespace {
struct Struct_1404dab30_v5;
struct Struct_1404dab30_v6;
}
namespace {
// Struct_1404dab30_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dab30_a2 {
    unsigned char _pad_0[0x10];
    Struct_1404dab30_v6* locationForm;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404dab30_a2) == 0x18, "Struct_1404dab30_a2 layout");
}
namespace {
// Struct_1404dab30_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404dab30_a3 {
    unsigned char _pad_0[0x10];
    Struct_1404dab30_v5* locationForm;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404dab30_a3) == 0x18, "Struct_1404dab30_a3 layout");
}
struct ScrapArray_1404dab30;
namespace {

struct ScrapArrayBase {
    uint64_t a;
    uint64_t b;
    uint32_t c;
};

struct AllocFunctor {
    void** vftbl;
    void* target;

    __forceinline AllocFunctor(void* t) : vftbl(vtbl_1417efb40), target(t) {}
    __forceinline ~AllocFunctor() { vftbl = vtbl_1417e1408; }
};

struct ScrapArrayObj {
    ScrapArrayBase base;
    uint32_t size;

    __forceinline ScrapArrayObj() {
        base.a = 0;
        base.b = 0;
        base.c = 0;
        BSTArrayBase_ctor(&size);
    }

    __forceinline ~ScrapArrayObj() {
        if (base.b) {
            BSScrapArrayAllocator_Deallocate(&base);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

}
struct NavMeshSearchFitSphere;
// Opaque_1404db8d0_outLoc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404db8d0_outLoc;
// Opaque_1404db8d0_user: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404db8d0_user;
struct FitSphere;
struct Search;
struct Pt_1404db8d0;
extern "C" NavMeshSearchFitSphere* NavMeshSearchFitSphere_ctor(NavMeshSearchFitSphere* self);  // 1404ea8a0
extern "C" void NavMeshSearchFitSphere_dtor_ea9e0(void* self);  // 1404ea9e0
extern "C" bool NavMeshSearchFitSphere_FindClosestLocationForSphere(NavMeshSearchFitSphere* self, void* loc, float radius, float maxDist, void* outLoc, void* user, bool flagA, bool flagB);  // 1404eaa20
// 1404eaa20
namespace {
struct ReleaseGuard {
    char* sphere;  // src: GUESS (medium)
    __forceinline ReleaseGuard(char* q) : sphere(q) {}
    ~ReleaseGuard() { NavMeshSearchFitSphere_dtor_ea9e0(sphere); }
};
}

// sub_1404d7ac0  name: Pathing::FindPointOnNavMesh  // src: FO4_PDB (order: between 1404d79f0 and 1404d7d70; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 600, here 671)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404d7ac0 -- pick a random navigable point within `radius` of `pos` (out), for a ref/cell context.
// Resolves the navmesh info for the position (sub_1404db070 -> intrusive ptr), builds a navmesh query
// context (sub_1411b6810 / dtor sub_1411b6ab0) and, when valid (sub_1411b70b0) and a navmesh is found
// (sub_1411b6e50), asks it for a random point (sub_1411e43d0); failing that, the centroid of the
// triangle containing pos (sub_1411e31d0 -> tri index; 16-byte tris at +0x28, 12-byte verts at +0x10).
// Without a navmesh the point is uniformly random in the disc around pos (RNG sub_1401ea850 /
// sub_140ce44e0), keeping pos.z.  Returns whether a navmesh point was produced.
bool Pathing::FindPointOnNavMesh(TESWorldSpace* auxA /* src: GUESS (low) */, TESObjectCELL* auxB /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, float radius /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */) {
    SKD_FN(1404d7ac0);
    bool ok = false;  // src: GUESS (medium)
    Query q(pos, NavInfo(IPtr(), this, auxA, auxB, pos));  // src: GUESS (medium)
    IPtr nav;  // src: GUESS (medium)
    if (BSPathingLocation_ResolveNavMeshInfo_b70b0(&q) && BSPathingLocation_GetNavMesh(&q, &nav)) {
        ok = BSNavmesh_FindRandomPointWithinRadius(nav.p, pos, radius, out);
        if (ok) return ok;
        u16 tri = 0xffff;  // src: GUESS (medium)
        bool flag = ok;  // src: GUESS (low)
        ok = BSNavmesh_FindClosestTriangleForLocation(nav.p, pos, &tri, &flag);
        if (ok) {
            u16* t = (u16*)(F_(char*, nav.p, 0x28) + (u64)tri * 0x10);  // src: GUESS (medium)
            float* v = F_(float*, nav.p, 0x10);  // src: GUESS (medium)
            float* cornerA = v + (u64)t[0] * 3;  // src: GUESS (medium)
            float* cornerB = v + (u64)t[1] * 3;  // src: GUESS (medium)
            float* cornerC = v + (u64)t[2] * 3;  // src: GUESS (medium)
            float x = (cornerB[0] + cornerA[0] + cornerC[0]) * 0.333333f;  // src: GUESS (medium)
            float y = (cornerB[1] + cornerA[1] + cornerC[1]) * 0.333333f;  // src: GUESS (medium)
            float z = (cornerB[2] + cornerA[2] + cornerC[2]) * 0.333333f;  // src: GUESS (medium)
            out[0] = x;
            out[1] = y;
            out[2] = z;
            return ok;
        }
    }
    {
        // no navmesh: uniform random point in the disc around pos
        u32 u = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffff);  // src: GUESS (medium)
        float x = radius * 4.656613e-10f * (float)u - radius;  // src: GUESS (medium)
        float ext = sqrtf(radius * radius - x * x);  // src: GUESS (medium)
        float lo = -ext;  // src: GUESS (medium)
        u32 randomBits = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xffffffff);  // src: GUESS (medium)
        float z = pos[2];  // src: GUESS (medium)
        out[0] = x + pos[0];
        out[1] = (ext - lo) * (float)randomBits * 2.3283064e-10f + lo + pos[1];
        out[2] = z;
    }
    return ok;
}

// sub_1404d7630  name: Pathing::MakePathingLocation  // src: LE_MAP (?MakePathingLocation@Pathing@@QAE?AVBSPathingLocation@@ABVBGSWorldLocation@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404d7630: with the alloc tag temporarily set to 0x4B, look up (sub_1402a0e50) and key a record
// from the position a3, build a handle in a local ref (sub_1404db240), then restore the tag, hand the
// handle to sub_1411b6810 (a2 receives the result) and release the ref. Returns a2.
long long Pathing::MakePathingLocation_1404d7630(long long outHandle /* src: GUESS (medium) */, float* pos /* src: GUESS (high) */) {
    SKD_FN(1404d7630);
    long long handle = 0;  // src: GUESS (medium) local handle released by RelGuard
    unsigned* tlsTag = &core1_tlsAllocTag;  // src: GUESS (medium) thread-local alloc tag slot
    unsigned savedTag = *tlsTag;  // src: GUESS (medium) restored after the lookup
    *tlsTag = 0x4B;  // tag used while the record is looked up
    int key[2] = {0, 0};  // src: GUESS (medium) lookup key
    long long rec0 = 0, rec1 = 0;  // src: GUESS (low) lookup results
    RelGuard refGuard{handle};  // src: GUESS (low)
    BGSWorldLocation_GetCellOrWorld(pos, &rec1, &rec0);
    if (rec0) {
        key[0] = ((Struct_1404d7630_rec0*)rec0)->formID;
        key[1] = TESWorldSpace_GetKeyForWorldCoord(pos);
    } else {
        key[1] = ((Struct_1404d7630_rec0*)rec1)->formID;
    }
    this->GetPathingCell(key, &handle);
    *tlsTag = savedTag;
    BSPathingLocation_ctor_b6810((unsigned*)outHandle, (const NiPoint3*)pos, &handle);  // src: GUESS (low)
    return outHandle;  // src: GUESS (low)
}

// sub_1404d7880  name: Pathing::GetPotentialNavMeshInfoForActorLocation  // src: FO4_PDB (Pathing::GetPotentialNavMeshInfoForActorLocation, obj order: same position between paired neighbours, sim 1.00)
// sub_1404d7880: dispatch on a2->+0x60; tail-calls sub_1404c6ac0 or sub_1404c6b60 with a global-derived first arg.
long long Pathing::GetPotentialNavMeshInfoForActorLocation(TESObjectREFR* pActor /* name src: FO4_PDB */) {
    SKD_FN(1404d7880);
    const char* context /* src: GUESS (low) */ = (const char*)this;
    TESObjectCELL* cachedInfo = pActor->parentCell;  // src: GUESS (medium)
    if (cachedInfo) {
        NavMeshInfoMap* navMeshInfoMap = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium)
        return NavMeshInfoMap_FindNavMeshInfoForCell(navMeshInfoMap, cachedInfo);
    } else {
        TESWorldSpace* worldSpace = pActor->GetWorldSpace();  // src: GUESS (medium)
        unsigned key = TESWorldSpace_GetKeyForWorldCoord(&pActor->data.location);  // src: GUESS (low)
        NavMeshInfoMap* navMeshInfoMap = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium)
        return (long long)navMeshInfoMap->GetCkNavMeshInfo(worldSpace, key);
    }
}

// sub_1404d8a20  name: Pathing::FindClosestReachableLocation  // src: FO4_PDB (order: between 1404d7d70 and 1404da620; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 620, here 666)
// sub_1404d8a20: resolves two node handles, runs a path/solver step (sub_1404f0530), and combines the result into out-transform a2.
Struct_1411b6600* Pathing::FindClosestReachableLocation(Struct_1411b6600* outVec /* src: GUESS (high) */, char* ref1 /* src: GUESS (medium) */, Struct_1411b6f20* ref2 /* src: GUESS (medium) */, float radius /* src: GUESS (low) */) {
    SKD_FN(1404d8a20);
    (void)((void*)this);
    NodeRef node1;  // src: GUESS (medium)
    node1.zero0 = 0;
    node1.zero1 = 0;

    // ref1 must resolve to a nav triangle, otherwise the output is just a copy of the input
    if (((bool (*)(char* a))BSPathingLocation_ResolveNavMeshInfo_b70b0)(ref1)) {
        RefGuard guard1;  // src: GUESS (low)
        unsigned short index1;  // src: GUESS (low)
        if (BSPathingLocation_GetNavMeshAndTriangle_b6f20(ref1, &guard1.p, &index1 /* src: GUESS (low) */)) {
            node1.obj = guard1.p;
            node1.idx = index1;
        } else {
            BSPathingLocation_ctor_b6600(outVec, ref1);
            return outVec;
        }
    } else {
        BSPathingLocation_ctor_b6600(outVec, ref1);
        return outVec;
    }

    NodeRef node2;  // src: GUESS (medium)
    node2.zero0 = 0;
    node2.zero1 = 0;
    node2.obj = nullptr;
    node2.idx = 0xFFFF;

    // ref2 is optional; without a resolved node the second handle stays empty
    if (((bool (*)(char* a))BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)ref2)) {
        RefGuard guard2;  // src: GUESS (low)
        unsigned short index2;  // src: GUESS (low)
        if (BSPathingLocation_GetNavMeshAndTriangle_b6f20(ref2, &guard2.p, &index2 /* src: GUESS (low) */)) {
            node2.obj = guard2.p;
            node2.idx = index2;
        }
    }

    Obj35 solverBuf /* src: GUESS (low) */;
    ScrapArray navCandidates /* src: GUESS (medium) */;

    BSPathingCellManager* navSingleton /* src: GUESS (low) */ = (BSPathingCellManager*)BSPathingCellManager_pInstance;
    ((void (*)(void*, char*, float, ScrapArray*))(*(BSPathingCellManager_vtbl**)navSingleton)->FindConnectedNavmeshesForLocation3)(navSingleton, ref1, radius, &navCandidates);

    ScrapArray solverScratch /* src: GUESS (low) */;
    Obj36 solver /* src: GUESS (medium) */ (solverBuf.data, &navCandidates, &solverScratch);

    char pathOut[16] /* src: GUESS (medium) */;
    NavMeshSearchMaxCost_FindClosestPoint(solver.data, (NiPoint3*)pathOut, ref1, &node1, ref2, &node2, radius);

    {
        Obj34 tmpTransform /* src: GUESS (medium) */ (ref1);
        BSPathingLocation_SetLocation(tmpTransform.data, pathOut);
        BSPathingLocation_ctor_b6600(outVec, tmpTransform.data);
    }

    return outVec;
}

// sub_1404d8cc0  name: Pathing::GetCoverPoints  // src: FO4_PDB (order: between 1404d7d70 and 1404da620; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 3346, here 3067)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1404d8cc0: searches navigation mesh triangles for pathing cover locations and inserts sorted PathingCoverLocation results
unsigned int Pathing::GetCoverPoints(float** requestHolder /* src: GUESS (low) */, clib::BSScrapArray<void>* coverOutput /* src: GUESS (low) */) {
    SKD_FN(1404d8cc0);
    Pathing* pathingManager = this;
    float** requestSlot = requestHolder;
    unsigned int count = 0;
    Struct_1404d8cc0_req* req = (Struct_1404d8cc0_req*)*requestHolder;

    void* func_init[2];
    func_init[0] = vtbl_1417efb40;
    func_init[1] = coverOutput;
    BSTArrayBase_SetAllocSize(&coverOutput->size, (void***)func_init, coverOutput->capacity, req->maxResults, 0x68);

    ScrapArray_1404d8cc0 distArr;
    distArr.unk0 = nullptr;
    distArr.data = nullptr;
    distArr.cap = 0;
    distArr.pad14 = 0;
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&distArr.size);
    distArr.size = 0;

    void* func_dist_init[2];
    func_dist_init[0] = vtbl_1417efb40;
    func_dist_init[1] = &distArr;
    BSTArrayBase_InitialReserve(&distArr.size, (void***)func_dist_init, 0x20, 4);
    func_dist_init[0] = vtbl_1417e1408;

    float* p = *requestSlot;
    float refX = p[0x4C];
    float savedRefX = refX;
    float refY = p[0x4D];
    float savedRefY = refY;
    float refZ = p[0x4E];
    float savedRefZ = refZ;

    float posX = p[4];
    float savedPosX = posX;
    float posY = p[5];
    float posZ = p[6];

    bool useSeparatePos = true;
    if (refX == NiPoint3_ZERO && refY == g_HighProcessData_ctor_float && refZ == g_HighProcessData_ctor_float_2) {
        refZ = posZ;
        savedRefZ = posZ;
        useSeparatePos = false;
        refX = posX;
        savedRefX = posX;
        refY = posY;
        savedRefY = posY;
    }

    float threatX = p[0x40];
    float savedThreatX = threatX;
    float threatY = p[0x41];
    float threatZ = p[0x42];

    float threatXY[2];
    threatXY[0] = threatX;
    threatXY[1] = threatY;

    float diffY = refY - threatY;
    float diffX = refX - threatX;

    unsigned int val110 = QuantizeNavcutCoord(p[0x44], 0, true);
    p = *requestSlot;
    unsigned int valC4 = QuantizeNavcutCoord(p[0x31], 0, true);
    p = *requestSlot;
    float maxDistSq = p[0x43] * p[0x43];

    ScrapArray_1404d8cc0 meshArr;
    meshArr.unk0 = nullptr;
    meshArr.data = nullptr;
    meshArr.cap = 0;
    meshArr.pad14 = 0;
    ((char* (*)(char* a))BSTArrayBase_ctor)((char*)&meshArr.size);
    meshArr.size = 0;

    void* func_mesh_init[2];
    func_mesh_init[0] = vtbl_1417efb40;
    func_mesh_init[1] = &meshArr;
    BSTArrayBase_InitialReserve(&meshArr.size, (void***)func_mesh_init, 8, 8);
    func_mesh_init[0] = vtbl_1417e1408;

    p = *requestSlot;
    char* mgr = (char*)&pathingManager->__vftable_BSPathingCellManager_;
    (*(void (**)(char*, float*, float, ScrapArray_1404d8cc0*))(*(void***)mgr + 7))(mgr, p + 4, p[0x43], &meshArr);

    Pt coverPt = {0.0f, 0.0f, 0.0f};
    BSNavmesh* curMesh = nullptr;
    p = *requestSlot;
    unsigned char flag11C = *((unsigned char*)((Struct_1404d8cc0_p*)p)->unk11C);
    unsigned char flag121 = *((unsigned char*)((Struct_1404d8cc0_p*)p)->unk121);

    unsigned int meshIdx = 0;
    if (meshArr.size > 0) {
        float one = kFloat_1_copy10;
        float third = kFloat_0p333333;
        while (true) {
            BSNavmesh* nextMesh = (BSNavmesh*)((char**)meshArr.data)[meshIdx];
            if ((char*)nextMesh != (char*)curMesh) {
                BSNavmesh* oldMesh = curMesh;
                curMesh = (BSNavmesh*)nextMesh;
                if (nextMesh) {
                    _InterlockedIncrement((volatile long*)&nextMesh->_refCount);
                }
                if (oldMesh) {
                    if (_InterlockedExchangeAdd((volatile long*)&oldMesh->_refCount, -1) == 1) {
                        ((void (*)(char*, unsigned int))(*(BSNavmesh_vtbl**)oldMesh)->__vecDelDtor)((char*)oldMesh, 1);
                    }
                    third = kFloat_0p333333;
                }
            }

            unsigned int numTris = curMesh->coverArray.size;
            unsigned short triIdx = 0;
            if ((unsigned short)numTris != 0) {
                while (true) {
                    unsigned short tri = ((unsigned short*)curMesh->coverArray.data)[triIdx];
                    size_t triOff = (size_t)tri << 4;
                    char* triBase = (char*)curMesh->triangles.data;

                    if ((*(unsigned int*)(triBase + triOff + 0xC) & 0xFBE0000) != 0) {
                        float* verts = (float*)curMesh->vertices.data;
                        unsigned short cornerA = *(unsigned short*)(triBase + triOff);
                        unsigned short cornerB = *(unsigned short*)(triBase + triOff + 2);
                        unsigned short cornerC = *(unsigned short*)(triBase + triOff + 4);

                        float cx = (verts[cornerB * 3] + verts[cornerA * 3] + verts[cornerC * 3]) * third;
                        float cy = (verts[cornerB * 3 + 1] + verts[cornerA * 3 + 1] + verts[cornerC * 3 + 1]) * third;
                        float cz = (verts[cornerB * 3 + 2] + verts[cornerA * 3 + 2] + verts[cornerC * 3 + 2]) * third;

                        float dz = refZ - cz;
                        float dy = refY - cy;
                        float dx = refX - cx;
                        float distSq = (dx * dx) + (dy * dy) + (dz * dz);

                        bool withinRange;
                        if (useSeparatePos) {
                            float pdx = posX - cx;
                            float pdy = posY - cy;
                            float pdz = posZ - cz;
                            withinRange = !(((pdx * pdx) + (pdy * pdy) + (pdz * pdz)) > maxDistSq);
                        } else {
                            withinRange = !(distSq > maxDistSq);
                        }

                        if (withinRange) {
                            Struct_1404d8cc0_reqPtr* reqPtr = (Struct_1404d8cc0_reqPtr*)*requestSlot;
                            float dirX = ((float*)reqPtr)[0x49];
                            float dirY = ((float*)reqPtr)[0x4A];
                            float dirZ = ((float*)reqPtr)[0x4B];

                            if (*((unsigned char*)reqPtr->useThreatDistance)) {
                                float tdz = threatZ - cz;
                                float tdy = threatY - cy;
                                float tdx = threatX - cx;
                                distSq = (tdx * tdx) + (tdy * tdy) + (tdz * tdz);
                                if (dirX != NiPoint3_ZERO || dirY != g_HighProcessData_ctor_float || dirZ != g_HighProcessData_ctor_float_2) {
                                    float dot = (dirX * tdx) + (dirY * tdy) + (dirZ * tdz);
                                    distSq += ((dot * dot) / distSq) * kFloat_2_copy2;
                                }
                            } else {
                                if (dirX != NiPoint3_ZERO || dirY != g_HighProcessData_ctor_float || dirZ != g_HighProcessData_ctor_float_2) {
                                    float dot = (dy * dirY) + (dirX * dx) + (dz * dirZ);
                                    distSq += ((dot * dot) / distSq) * kFloat_2_copy2;
                                }
                            }

                            __m128 dzVec = _mm_set_ss(dz);
                            __m128 maskVec = _mm_loadu_ps((const float*)kMask_AllA);
                            float absDz = _mm_cvtss_f32(_mm_and_ps(dzVec, maskVec));
                            refX = savedRefX;

                            if (!(absDz > ((float*)reqPtr)[0x45])) {
                                float cdy = cy - threatXY[1];
                                float cdx = cx - threatXY[0];
                                float sideDot = (diffX * cdx) + (cdy * diffY);
                                if (*((unsigned char*)reqPtr->useReferenceSide)) {
                                    sideDot = ((threatX - savedRefX) * cdx) + ((threatY - savedRefY) * cdy);
                                }
                                if (*((unsigned char*)reqPtr->ignoreSideCheck) || sideDot > 0.0f) {
                                    Pt normBuf[16];
                                    Pt* norm = (Pt*)curMesh->GetNormal(normBuf, tri);
                                    float nx = norm->x;
                                    float ny = norm->y;
                                    float nz = norm->z;

                                    unsigned short edgeIdx = 0;
                                    while (true) {
                                        unsigned int shift = 16 + edgeIdx * 6;
                                        unsigned int edgeData = *(unsigned int*)(triBase + triOff + 0xC) >> shift;
                                        unsigned short coverVal = edgeData & 0xF;
                                        bool leftLedge = (edgeData & 0x10) != 0;
                                        bool rightLedge = (edgeData & 0x20) != 0;

                                        bool validEdge = false;
                                        unsigned short reqVal = val110;
                                        unsigned char coverFlagCopy = flag121;

                                        if (coverVal < 4) {
                                            if (coverVal == 2 && !coverFlagCopy) {
                                                validEdge = true;
                                            }
                                        } else {
                                            unsigned short minCover = flag11C ? (unsigned short)val110 : (unsigned short)valC4;
                                            if (coverVal >= minCover) {
                                                validEdge = true;
                                            }
                                        }

                                        if (validEdge) {
                                            if ((edgeData & 0x10) != 0 || (edgeData & 0x20) != 0 || coverVal <= reqVal || coverFlagCopy) {
                                                EdgePts edgePts;
                                                BSNavmesh_GetEdgeVertices_df780(curMesh, (long long*)&edgePts, tri, edgeIdx);
                                                float* edgeStart = edgePts.p0;
                                                float* edgeEnd = edgePts.p1;

                                                float ez = edgeEnd[2] - edgeStart[2];
                                                float ey = edgeEnd[1] - edgeStart[1];
                                                float ex = edgeEnd[0] - edgeStart[0];

                                                float half = kFloat_0p5_copy3;
                                                float midZ = (ez * half) + edgeStart[2];
                                                float midY = (ey * half) + edgeStart[1];
                                                float midX = (ex * half) + edgeStart[0];

                                                float orthoY = (ez * nx) - (nz * ex);
                                                float orthoX = (ey * nz) - (ez * ny);

                                                float lenSq = (orthoX * orthoX) + (orthoY * orthoY);
                                                float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));
                                                if (!(len > kFloat_1em6_copy2)) {
                                                    orthoX = 0.0f;
                                                    orthoY = 0.0f;
                                                } else {
                                                    float invLen = one / len;
                                                    orthoX *= invLen;
                                                    orthoY *= invLen;
                                                }

                                                float offsetRadius = (*requestHolder)[0x30];
                                                midY -= offsetRadius * orthoY;
                                                midX -= offsetRadius * orthoX;

                                                coverPt.x = midX;
                                                coverPt.y = midY;
                                                coverPt.z = midZ;

                                                float segA0[2] = {midX, midY};
                                                float segB0[2] = {edgeStart[0], edgeStart[1]};
                                                float segB1[2] = {edgeEnd[0], edgeEnd[1]};

                                                if (BSNavmeshMath_Find2DIntersection_facd0(segA0, threatXY, segB0, segB1)) {
                                                    unsigned long long navHandle = BSNavmesh_QNavmeshInfo((char*)curMesh);
                                                    CoverLoc tempLoc;
                                                    PathingCoverLocation_ctor_f46a0((char*)&tempLoc, &coverPt, navHandle, tri);
                                                    tempLoc.f38 = edgePts.p1[0];
                                                    tempLoc.f3C = edgePts.p1[1];
                                                    tempLoc.f40 = edgePts.p1[2];
                                                    tempLoc.f44 = edgePts.p0[0];
                                                    tempLoc.f48 = edgePts.p0[1];
                                                    tempLoc.f4C = edgePts.p0[2];
                                                    tempLoc.f50 = orthoX;
                                                    tempLoc.f54 = orthoY;
                                                    tempLoc.f58 = 0.0f;

                                                    PathingCoverLocation_SetCoverData((char*)&tempLoc, coverVal, valC4, val110, leftLedge, rightLedge, edgeIdx);

                                                    unsigned int insIdx = 0;
                                                    float* distData = (float*)distArr.data;
                                                    requestSlot = requestHolder;
                                                    if (count != 0) {
                                                        unsigned char sortDesc = *((unsigned char*)(*requestSlot) + 0x11F);
                                                        do {
                                                            bool stop = sortDesc ? (distSq > distData[insIdx]) : !(distSq >= distData[insIdx]);
                                                            if (stop) break;
                                                            ++insIdx;
                                                        } while (insIdx < count);
                                                        requestSlot = requestHolder;
                                                    }

                                                    void* func_dist_ins[2];
                                                    func_dist_ins[0] = vtbl_1417efb40;
                                                    func_dist_ins[1] = &distArr;
                                                    bool distOk = BSTArrayBase_InsertUninitialized(&distArr.size, func_dist_ins, (char*)distArr.data, distArr.cap, insIdx, 4);
                                                    func_dist_ins[0] = vtbl_1417e1408;
                                                    if (distOk) {
                                                        ((float*)distArr.data)[insIdx] = distSq;
                                                    }

                                                    void* func_res_ins[2];
                                                    func_res_ins[0] = vtbl_1417efb40;
                                                    func_res_ins[1] = coverOutput;
                                                    bool resOk = BSTArrayBase_InsertUninitialized(&coverOutput->size, func_res_ins, (char*)coverOutput->data, coverOutput->capacity, insIdx, 0x68);
                                                    func_res_ins[0] = vtbl_1417e1408;
                                                    if (resOk) {
                                                        CoverLoc* dst = (CoverLoc*)((Struct_1404d8cc0_data_el*)coverOutput->data)[insIdx].coverLocation;
                                                        ((void (*)(void* dst, void* src))BSPathingLocation_ctor_b6600)(dst->inner, tempLoc.inner);
                                                        dst->vftable = vtbl_1418dce98;
                                                        dst->f38 = tempLoc.f38;
                                                        dst->f3C = tempLoc.f3C;
                                                        dst->f40 = tempLoc.f40;
                                                        dst->f44 = tempLoc.f44;
                                                        dst->f48 = tempLoc.f48;
                                                        dst->f4C = tempLoc.f4C;
                                                        dst->f50 = tempLoc.f50;
                                                        dst->f54 = tempLoc.f54;
                                                        dst->f58 = tempLoc.f58;
                                                        dst->b5C = tempLoc.b5C;
                                                        dst->b5D = tempLoc.b5D;
                                                        dst->b5E = tempLoc.b5E;
                                                        dst->b5F = tempLoc.b5F;
                                                        dst->b60 = tempLoc.b60;
                                                        dst->b61 = tempLoc.b61;
                                                        dst->b62 = tempLoc.b62;
                                                    }

                                                    ++count;
                                                    tempLoc.vftable = vtbl_1418dce98;
                                                    if (count >= *(unsigned int*)((char*)(*requestSlot) + 0x118)) {
                                                        BSPathingLocation_dtor_b6ab0(tempLoc.inner);
                                                        goto DONE;
                                                    }
                                                    BSPathingLocation_dtor_b6ab0(tempLoc.inner);
                                                }
                                            }
                                        }

                                        requestSlot = requestHolder;
                                        ++edgeIdx;
                                        if (edgeIdx >= 2) {
                                            threatX = savedThreatX;
                                            refX = savedRefX;
                                            break;
                                        }
                                    }
                                }
                            }
                            posX = savedPosX;
                        }
                        refY = savedRefY;
                    }

                    ++triIdx;
                    third = kFloat_0p333333;
                    refZ = savedRefZ;
                    if (triIdx >= (unsigned short)numTris) {
                        break;
                    }
                }
            }

            ++meshIdx;
            if (meshIdx >= meshArr.size) {
                break;
            }
            refZ = savedRefZ;
        }
    }

DONE:
    if (curMesh) {
        if (_InterlockedExchangeAdd((volatile long*)&curMesh->_refCount, -1) == 1) {
            ((void (*)(char*, unsigned int))(*(BSNavmesh_vtbl**)curMesh)->__vecDelDtor)((char*)curMesh, 1);
        }
    }

    char** meshData = (char**)meshArr.data;
    if (meshData) {
        if (meshArr.size) {
            size_t n = meshArr.size;
            do {
                Struct_1404d8cc0_m* m = (Struct_1404d8cc0_m*)*meshData;
                if (m && _InterlockedExchangeAdd((volatile long*)&m->refCount, -1) == 1) {
                    ((PolymorphicObject*)m)->DeletingDtor(1);
                }
                ++meshData;
                --n;
            } while (n);
        }
        ((void (*)(ScrapArray_1404d8cc0* arr))BSScrapArrayAllocator_Deallocate)(&meshArr);
        meshArr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&meshArr.size);

    if (distArr.data) {
        ((void (*)(ScrapArray_1404d8cc0* arr))BSScrapArrayAllocator_Deallocate)(&distArr);
        distArr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&distArr.size);

    return count;
}

namespace {
// box corner or position: x, y, z
struct Vec3_1404da740 {
    float x;
    float y;
    float z;
};
}

// sub_1404da740  name: Pathing::FindConnectedNavmeshesForLocation  // src: LE_MAP (?FindConnectedNavmeshesForLocation@Pathing@@UBEXAAVBSPathingLocation@@MAAV?$BSTArray@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: Pathing::FindConnectedNavmeshesForLocation6)
// sub_1404da740: build a +/-radius float AABB around (x,y) and forward to sub_1404dd510 if sub_1411b70b0 succeeds
// body: MUDCRAB (unmapped/support/Function_4da740.cpp)
void Pathing::FindConnectedNavmeshesForLocation(void* location__p, float radius /* src: GUESS (high) */, void* navMeshesOut /* src: GUESS (medium) */) {
    SKD_FN(1404da740);
    Struct_1404da740_location* location /* src: GUESS (medium) */ = (Struct_1404da740_location*)location__p;
    void* val = navMeshesOut;
    Vec3_1404da740 minPos;  // src: GUESS (high)
    minPos.x = location->x - radius;
    minPos.y = location->y - radius;
    minPos.z = kFloat_NegMax;

    Vec3_1404da740 maxPos;  // src: GUESS (high)
    maxPos.x = location->x + radius;
    maxPos.y = location->y + radius;
    maxPos.z = kFloat_Max;

    if (BSPathingLocation_ResolveNavMeshInfo_b70b0(location)) {  // src: GUESS (medium)
        ForEachConnectedNavmeshWithinRadiusRecursive_FetchConnectedNavmeshPtrFunctor_BSTArray(location->navMesh, &minPos, &maxPos, &val);
    }
}

namespace {
// the AABB corner as the original lays it out: x, y, z of the min and max corners
struct Vec3_1404da860 {
    float x;
    float y;
    float z;
};
}

// sub_1404da860  name: Pathing::FindConnectedNavmeshesForLocation  // src: LE_MAP (?FindConnectedNavmeshesForLocation@Pathing@@UBEXAAVBSPathingLocation@@MAAV?$BSTArray@PBVBSNavmeshInfo@@VBSTArrayHeapAllocator@@@@@Z, pair by vtable; the FO4 pair, by vtable, has the same name; CommonLib: Pathing::FindConnectedNavmeshesForLocation4)
// sub_1404da860: build a +/-radius float AABB around (x,y) and forward to sub_1404dd910 if sub_1411b70b0 succeeds
// body: MUDCRAB (unmapped/support/Function_4da860.cpp)
void Pathing::FindConnectedNavmeshesForLocation_1404da860(void* location__p, float radius /* src: GUESS (high) */, long long navMeshOutput /* src: GUESS (low) */) {
    SKD_FN(1404da860);
    Struct_1404da860_location* location /* src: GUESS (high) */ = (Struct_1404da860_location*)location__p;
    Vec3_1404da860 minCorner;
    minCorner.x = location->x - radius;
    minCorner.y = location->y - radius;
    minCorner.z = kFloat_NegMax;
    Vec3_1404da860 maxCorner;
    maxCorner.x = location->x + radius;
    maxCorner.y = location->y + radius;
    maxCorner.z = kFloat_Max;
    void* navMeshes = (void*)navMeshOutput;
    if (BSPathingLocation_ResolveNavMeshInfo_b70b0(location))
        ForEachConnectedNavmeshWithinRadiusRecursive_dd910(location->navMesh, &minCorner, &maxCorner, &navMeshes);
}

// sub_1404daa70  name: Pathing::FindConnectedNavmeshes  // src: FO4_PDB (?FindConnectedNavmeshes@Pathing@@QEBAXPEBVBSNavmeshInfo@@AEAV?$BSTArray@V?$BSTSmartPointer@VBSNavmesh@@UBSTSmartPointerIntrusiveRefCount@@@@VBSTArrayHeapAllocator@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 6.6 above the next one)
// sub_1404daa70: copies a3 to a stack slot and forwards (a2, &slot) to sub_1404dd070 (WalkChildRecordsRecursive).
bool Pathing::FindConnectedNavmeshes_1404daa70(Struct_1404dd070* target /* src: GUESS (low) */, s64 key /* src: GUESS (low) */) {
    SKD_FN(1404daa70);
    s64 copy = key;  // src: GUESS (medium) stack copy whose address is passed on
    return sub_1404dd070(target, &copy);
}

// sub_1404dac70  name: Pathing::CheckNavmeshesConnected  // src: FO4_PDB (?CheckNavmeshesConnected@Pathing@@QEBA_NPEBVBSNavmeshInfo@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 13.2, gap 7.1)
// sub_1404dac70: compares two objects via a scrap-array temp and sub_1404df3e0; returns bool.
char Pathing::CheckNavmeshesConnected(Struct_1404dab30* lhs /* src: GUESS (medium) */, void* rhs /* src: GUESS (medium) */) {
    SKD_FN(1404dac70);
    if (lhs == rhs)
        return 1;
    if (lhs->unk22 == 0 || ((Struct_1404dac70_rhs*)rhs)->portalCount == 0)
        return 0;
    // splitlocal_fix: retail stack record rsp+0x38..0x4c {v8 +0x0, v9 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v8[0x8 + 0x20];
    using slf_v8_t0 = unsigned long long[2];
    slf_v8_t0& scrap = *reinterpret_cast<slf_v8_t0*>(slf_v8 + 0x8 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t0) <= 0x10, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v8_t1 = unsigned;
    slf_v8_t1& scrapCount = *reinterpret_cast<slf_v8_t1*>(slf_v8 + 0x8 + 0x10);  // src: GUESS (low)
    static_assert(sizeof(slf_v8_t1) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
    scrap[0] = 0;
    scrap[1] = 0;
    scrapCount = 0;
    // the size block is the array's +0x18 field (retail passes array+0x18 to sub_140ce0970/09f0/0ca0, and
    // sub_1404df3e0 fills the array through scrap); it was a separate local
    unsigned* scrapHeader = reinterpret_cast<unsigned*>(slf_v8 + 0x8 + 0x18);  // src: GUESS (low)
    ScrapGuard g(scrapHeader);
    void* args[2];  // src: GUESS (low)
    args[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    args[1] = scrap;
    ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(scrapHeader, args, 0x20, 8);
    args[0] = BSTArrayBase_IAllocatorFunctor_vftable;
    char result = CheckNavmeshesConnectedRecursive(lhs, rhs, scrap);  // src: GUESS (medium)
    if (scrap[1]) {
        // sub_140ce11f0 is BSScrapArray::Clear; releases the scrap buffer when it was filled
        BSScrapArrayAllocator_Deallocate(scrap);
        scrapHeader[0] = 0;
    }
    return result;
}

// sub_1404dafd0  name: Pathing::GetPathingCell  // src: FO4_PDB (Pathing::GetPathingCell, grow rv6 G3)
// sub_1404dafd0: sets TLS alloc tag 0x4B, builds an 8-byte cell/worldspace key, and forwards to sub_1404db240.
bool Pathing::GetPathingCell_1404dafd0(float* pos, void* unk3__p, s64* outParam) {
    SKD_FN(1404dafd0);
    const Struct_1404dafd0_unk3* unk3 = (const Struct_1404dafd0_unk3*)unk3__p;
    TagScope_1404dafd0 scope(0x4B);
    CellKey key;
    key.cellCoord = 0;
    key.worldId = (const int)unk3->worldId;
    key.cellCoord = ((unsigned (*)(float* pos))TESWorldSpace_GetKeyForWorldCoord)(pos);
    return this->GetPathingCell(&key.worldId, outParam);
}

// sub_1404db170  name: Pathing::GetPathingCell  // src: FO4_PDB (Pathing::GetPathingCell, grow rv6 G3)
bool Pathing::GetPathingCell_1404db170(float* pos /* src: GUESS (medium) */, s64* outParam /* src: GUESS (low) */) {
    SKD_FN(1404db170);
    TagScope_1404db170 scope(0x4B);
    int searchKey[2] = {0, 0};  // src: GUESS (medium)
    Struct_1404db170_altObj* hitObj = 0;  // src: GUESS (low)
    Struct_1404db170_altObj* altObj = 0;  // src: GUESS (low)
    BGSWorldLocation_GetCellOrWorld(pos, &altObj, &hitObj);
    if (hitObj) {
        searchKey[0] = hitObj->formID;
        searchKey[1] = TESWorldSpace_GetKeyForWorldCoord(pos);
    } else {
        searchKey[1] = altObj->formID;
    }
    return this->GetPathingCell(searchKey, outParam);
}

// sub_1404db6f0  name: Pathing::MakePathingDoor  // src: FO4_PDB (order: between 1404db5d0 and 1404db760; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 86, here 104)
// sub_1404db6f0: lazily init MM singleton, allocate 0x78 bytes, forward to sub_1404e0e00 with a2->+0x14.
PathingDoor* Pathing::MakePathingDoor_1404db6f0(void* request__p) {
    SKD_FN(1404db6f0);
    s64 reserved /* src: GUESS (low) */ = (s64)this;
    Struct_1404db6f0_request* request /* src: GUESS (medium) */ = (Struct_1404db6f0_request*)request__p;
    try {
        // Initialise the MM singleton once (state 2 means ready).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        PathingDoor* alloc = (PathingDoor*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x78, 0, false);  // src: GUESS (medium)
        if (alloc)
            // Forward into sub_1404e0e00 (PathingDoor ctor), passing request->+0x14.
            return alloc->Construct(request->doorID);
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_1404db7e0  name: Pathing::GetPathingDoorFromCollision  // src: COMMONLIB (vtable slot 0x8: virtual bool GetPathingDoorFromCollision(NiAVObject* a_object, BSTSmartPointer<BSPathingDoor>& a_retDoor) = 0)
char Pathing::GetPathingDoorFromCollision_1404db7e0(NiAVObject* object /* src: GUESS (high) */, s64* retDoor /* src: GUESS (high) */) {
    SKD_FN(1404db7e0);
    TESObjectREFR* ref = TESHavokUtilities_FindCollidableRef(object);  // src: GUESS (medium) collidable's owning reference
    PathingDoor* door = 0;  // src: GUESS (medium) resolved pathing door
    TESBoundObject* baseForm;  // src: GUESS (low) reference's object-reference target
    if (ref)
        baseForm = ref->data.objectReference;
    else
        baseForm = 0;
    if (!baseForm || (char)baseForm->formType != 0x1D)
        return 0;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    PathingDoor* alloc = (PathingDoor*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x78, 0, 0);  // src: GUESS (medium) pooled lookup record
    if (alloc)
        door = alloc->Construct(ref->formID);
    PathingDoor* oldDoor = (PathingDoor*)(*retDoor);  // src: GUESS (medium) previous value of the smart pointer
    if (door != oldDoor) {
        if (door)
            _InterlockedIncrement((volatile long*)&door->BSPathingDoor::_refCount);
        *retDoor = (long long)door;
        if (oldDoor) {
            if (_InterlockedExchangeAdd((volatile long*)&oldDoor->BSPathingDoor::_refCount, -1) == 1)
                ((void (*)(PathingDoor*, int))(*(PathingDoor_vtbl**)(oldDoor))->vf0)(oldDoor, 1);  // refcount hit zero: destroy old door
        }
    }
    return 1;
}

// sub_1404d77c0  name: Pathing::GetPotentialNavMeshInfoForLocation  // src: LE_MAP (?GetPotentialNavMeshInfoForLocation@Pathing@@QAEPBV?$BSTArray@PAVBSNavmeshInfo@@VBSTArrayHeapAllocator@@@@PAVTESObjectCELL@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 2.2 above the next one)
// sub_1404d77c0: forwards (sub_1401a9290(DAT_1432303b8), a2) as a tail call to sub_1404c6ac0.
long long Pathing::GetPotentialNavMeshInfoForLocation_1404d77c0(TESObjectCELL* apCell /* name src: FO4_PDB */) {
    SKD_FN(1404d77c0);
    s64 unusedArg /* src: GUESS (high) */ = (s64)this;
    NavMeshInfoMap* navMeshInfoMap = g_tes->GetNavMeshInfoMap();  // src: GUESS (medium)
    return NavMeshInfoMap_FindNavMeshInfoForCell(navMeshInfoMap, apCell);
}

// sub_1404dab30  name: Pathing::CompareWrappedObjects  // src: GUESS (confidence: low) (unwraps two handles, compares inner pointers at +0x10, checks count at +0x22, then calls sub_1404df3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404dab30: compares two wrapped objects via sub_1404df3e0 using a 32-entry BSScrapArray.
bool Pathing::CompareWrappedObjects(void* a2__p, void* a3__p) {
    SKD_FN(1404dab30);
    Struct_1404dab30_a2* leftObject = (Struct_1404dab30_a2*)a2__p;
    Struct_1404dab30_a3* rightObject = (Struct_1404dab30_a3*)a3__p;  // src: GUESS (confidence: low) (read off the code: class Pathing)
    if (!((bool (*)(char* a))BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)leftObject) || !((bool (*)(char* a))BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)rightObject))
        return false;

    Struct_1404dab30_v6_2* unk10 = (Struct_1404dab30_v6_2*)rightObject->locationForm;
    Struct_1404dab30_v6_2* locationForm = (Struct_1404dab30_v6_2*)leftObject->locationForm;
    bool containsFormIdRecursive = false;
    if (locationForm == unk10) {
        containsFormIdRecursive = true;
    } else if (locationForm->unk22 != 0 && unk10->unk22 != 0) {
        ScrapArrayObj arr;
        {
            AllocFunctor func(&arr.base);
            ((char (*)(void* /*unused*/, void* obj, unsigned int n, unsigned int a))BSTArrayBase_InitialReserve)(&arr.size, &func, 0x20, 8);
        }
        containsFormIdRecursive = CheckNavmeshesConnectedRecursive(locationForm, unk10, &arr.base);
    }
    return containsFormIdRecursive;
}

// sub_1404db8d0  name: Pathing::FindClosestLocationForSphere  // src: FO4_PDB (order: between 1404db7e0 and 1404dbad0; bytes alike, no other candidate close, callees or strings agree; FO4 size 148, here 151)
// The owner argument is passed in but never read by this wrapper.
// Wrapper: init 416-byte local FitSphere, run Search with stack args, release via RAII guard, return bool.
bool Pathing::FindClosestLocationForSphere(void* loc__p, float radius /* src: GUESS (medium) */, float maxDist /* src: GUESS (medium) */, void* outLoc__p, void* user__p, bool flagA /* src: GUESS (low) */) {
    SKD_FN(1404db8d0);
    NavMeshSearchFitSphere* owner /* src: GUESS (low) */ = (NavMeshSearchFitSphere*)this;
    Pt_1404db8d0* loc /* src: GUESS (medium) */ = (Pt_1404db8d0*)loc__p;
    Opaque_1404db8d0_outLoc* outLoc /* src: GUESS (medium) */ = (Opaque_1404db8d0_outLoc*)outLoc__p;
    Opaque_1404db8d0_user* user /* src: GUESS (low) */ = (Opaque_1404db8d0_user*)user__p;
    char fitSphere[416];  // src: GUESS (medium)
    NavMeshSearchFitSphere_ctor((NavMeshSearchFitSphere*)fitSphere);
    ReleaseGuard guard(fitSphere);  // src: GUESS (medium)
    bool result = NavMeshSearchFitSphere_FindClosestLocationForSphere((NavMeshSearchFitSphere*)fitSphere, loc, radius, maxDist, outLoc, user, flagA, false);  // src: GUESS (medium)
    return result;
}
