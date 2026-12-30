// BSPathing: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathing.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathing.cpp.
#include "types/BSPathing.h"
#include "types/NiRefObject.h"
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
#include "module_tls.h"
#include "types/BSNavmesh.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <math.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/NiPoint3.h"
#include "types/Struct_14046cf60.h"
#include "types/BSPathingRequest.h"
#include "types/BSNavmeshSearchFilters.h"
#include "types/_nested.h"
#include "types/Struct_1411c7090.h"
namespace {
// Struct_1411b94c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b94c0_obj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x48];
    unsigned char unk54[0x4];  // 54  src: SHAPE (embedded object: address only)
};
}
namespace {
// Struct_1411b94c0_scrap: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411b94c0_scrap {
    unsigned char _pad_0[0x8];
    void* items;                        // 08  src: GUESS (medium)
    int capacity;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
}
extern "C" char* BSTArrayBase_ctor(char* self);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" unsigned int DAT_14369a278;
extern "C" float DAT_1420d3d48;
extern "C" char* DAT_1431eccb8;
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* obj /* src: GUESS (low) */);  // 1411b7080
extern "C" unsigned char BSPathing_FindClosestEdges_b9630(Pathing* ctx /* src: GUESS (low) */, char* self /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void* scrap /* src: GUESS (low) */, float scale /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */);  // 1411b9630
namespace {
struct TagScope_1411b94c0 {
    char* p;  // src: GUESS (medium) thread-local slot record
    unsigned old;  // src: GUESS (medium) saved tag value
    TagScope_1411b94c0() {
        unsigned long long idx = g_tls_index;  // src: GUESS (low)
        char* t = (char*)__readgsqword(0x58);  // src: GUESS (low) TLS block
        p = ((char**)t)[idx];
        old = ((ModuleTls*)p)->memContext;
        ((ModuleTls*)p)->memContext = 0x4B;
    }
    ~TagScope_1411b94c0() { ((ModuleTls*)p)->memContext = old; }
};
}
extern "C" bool BSPathing_ComputeApproximatePathingDistance(Pathing* self, float* startPos, float* endPos, long long a4, void* outDist, void* a6);  // 1411ba150
struct Struct_1411b6f20;
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(Struct_1411b6f20* self, void* ctx, unsigned short* outId);
extern "C" bool BSNavmesh_ComputeTriangleZForLocation(long long self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50
namespace {
struct TlsTag {
    int* slot;  // src: GUESS (medium)
    int old;  // src: GUESS (medium)
    TlsTag(char* blk /* src: GUESS (medium) */) : slot((int*)&((ModuleTls*)blk)->memContext), old(((ModuleTls*)blk)->memContext) { *slot = 0x4b; }
    ~TlsTag() { *slot = old; }
};
}
// Opaque_1411bae60_ctxRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411bae60_ctxRef;
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" float NiPoint3_Normalize_c2d40(float* v);  // 1406c2d40
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" void* BSPathingLocation_ctor_b6600(void* dst, const void* src);  // 1411b6600
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* self, unsigned* point, long long param_3, long long param_4);  // 1411b6950
extern "C" unsigned int BSPathing_CheckLineOfSight_bae60(Pathing* self, float* key, void* context, void* outItem, Opaque_1411bae60_ctxRef* a5);
extern "C" __m128 sincosf_a8050(float x, float unused1, float xmm2_in);  // 1415a8050
extern "C" float DAT_1420ced58;
extern "C" float DAT_1420ced5c;
extern "C" float DAT_1420ced60;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}
namespace {
struct TagScope_1411bd0e0 {
    unsigned prev;
    __forceinline TagScope_1411bd0e0(unsigned tag) : prev(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_1411bd0e0() {
        core1_tlsAllocTag = prev;
    }
};
}
namespace {
struct NavPoint {
    float x;
    float y;
    float z;
    char pad[0x24];

    __forceinline NavPoint() {
        BSPathingLocation_ctor_b65c0(this);
    }
    __forceinline NavPoint(const void* src) {
        BSPathingLocation_ctor_b6600(this, src);
    }
    __forceinline NavPoint(const Vec3& pos, const NavPoint& ref) {
        BSPathingLocation_ctor_b6950((unsigned*)this, (unsigned*)&pos, (long long)&ref, 0);
    }
    __forceinline ~NavPoint() {
        BSPathingLocation_dtor_b6ab0(this);
    }
};
}
struct BSPathBuilder;
// Opaque_1411b92d0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b92d0_a1;
// Opaque_1411b92d0_ctorB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411b92d0_ctorB;
extern "C" BSPathBuilder* BSPathBuilder_ctor_04570(void* self /* src: GUESS (low) */, void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 141204570
extern "C" unsigned int BSPathBuilder_UpdatePathStartingAtVirtualNode(void* self /* src: GUESS (low) */, unsigned int a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 141204a20
extern "C" void* BSPathBuilder_dtor_04600(BSPathBuilder* self /* src: GUESS (low) */);  // 141204600
// 141204600
namespace {
struct Saved {
    unsigned int v;
};
struct Obj {
    char d[56];
    __forceinline Obj(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */) { BSPathBuilder_ctor_04570(this, a, b); }
    __forceinline ~Obj() { BSPathBuilder_dtor_04600((BSPathBuilder*)this); }
};
}
namespace {
// Struct_1411ba150_navCache: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ba150_navCache {
    unsigned char _pad_0[0x18];
    unsigned char refCount[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ba150_navCache) == 0x20, "Struct_1411ba150_navCache layout");
}
namespace {
// Struct_1411ba150_reqObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ba150_reqObj {
    unsigned char _pad_0[0x98];
    char* navCache;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ba150_reqObj) == 0xA0, "Struct_1411ba150_reqObj layout");
}
struct Request;
struct V3_1411df7f0 {
    float x, y, z;
};
struct ScrapArray {
    void* allocator;
    void* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" unsigned DAT_1433508f0;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void sub_1404ee980(void* unused, Struct_14046cf60* o);
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* p);  // 140ce0f30
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" unsigned char BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580(char* a);  // 1411b7580
extern "C" Request* BSPathingRequest_ctor(Request* self);  // 1411cb830
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" bool BSNavmeshMath_Find2DIntersection_facd0(float* a, float* b, float* c, float* d);  // 1411facd0
extern "C" bool BSNavmeshMath_LineSegmentToLine2DIntersection_fb1a0(V3_1411df7f0* a, V3_1411df7f0* b, V3_1411df7f0* c, V3_1411df7f0* d, V3_1411df7f0* out);  // 1411fb1a0
extern "C" void INavmeshSearchFilterSet_dtor(void** a);  // 1411fede0
extern "C" BSNavmeshSearchFilters* BSNavmeshSearchFilters_ctor(char* self, char* request, void* navmesh, void* a4);  // 1411fee00
extern "C" char* BSNavmeshSearch_ctor(char* self);  // 1411ff670
extern "C" void BSNavmeshSearch_dtor(void** a);  // 1411ff770
extern "C" bool BSNavmeshSearch_BuildNodePath(char* self, char* start, char* goal, long long triangles, long long edges, long long filters);  // 1411ff790
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
// 1415a743c
namespace {

struct TagScope_1411ba150 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1411ba150(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1411ba150() {
        *slot = old;
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObj* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        p->vtbl[0](p, 1);
    }
}

__forceinline float CalcDist3D(const float* a2, const float* a3) {
    float dz = a3[2] - a2[2];
    float dy = a3[1] - a2[1];
    float dx = a3[0] - a2[0];
    float sum = (dx * dx + dy * dy) + dz * dz;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sum)));
}

__forceinline void InitScrapArray(ScrapArray* arr) {
    arr->allocator = nullptr;
    arr->data = nullptr;
    arr->capacity = 0;
    BSTArrayBase_ctor((char*)&arr->size);
}

__forceinline void DestroyScrapArray(ScrapArray* arr) {
    if (arr->data) {
        ((void (*)(ScrapArray* arr))BSScrapArrayAllocator_Deallocate)(arr);
        arr->size = 0;
    }
    ((void (*)(void* p))BSTArrayBase_dtor_e0ca0)(&arr->size);
}

struct PathPoint {
    void* mesh;
    uint16_t tri;
    uint16_t pad0A;
    uint32_t pad0C;
    float x, y, z;
    uint32_t pad1C;
};

struct EdgeNode {
    char* mesh;
    uint16_t tri;
    uint16_t pad0A;
    uint32_t pad0C;
    uint32_t edge;
    uint32_t pad14;
};

struct PathNode {
    uint64_t f0;
    uint64_t f8;
    float x, y, z;
    uint32_t f1C;
};

struct Context100 {
    char base[0x10];
    int v128;
    int pad14;
    RefObj** v129;
    char pad20[0xF8];
    unsigned int v130;
    char pad11C[0x1C];
    RefObj* v131;
    char pad140[0x18];
    int v132;
    int pad15C;
    uint64_t v133;
    char pad168[0x38];
    int v134;
    char pad1A4[0xC];
    long long* v135;
    uint64_t pad1B8;
};

}
struct BSPathingRequest;
struct IPathSmootherRayCast;
struct PathSmootherRayCastUsePreferredTris;
struct TrianglePathWaterAndLedgeSplitter;
// Opaque_1411becf0_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411becf0_arg4;
// Opaque_1411becf0_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411becf0_arg5;
// Opaque_1411becf0_arg6: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411becf0_arg6;
// Opaque_1411becf0_arg7: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411becf0_arg7;
extern "C" char vtbl_141abc9f0[];
extern "C" PathSmootherRayCastUsePreferredTris* PathSmootherRayCastUsePreferredTris_ctor(void* a, void* b);  // 14120aa80
extern "C" void IPathSmootherRayCast_dtor_0aaa0(void* a);  // 14120aaa0
extern "C" char* sub_141241940(void* a);
extern "C" void* TrianglePathWaterAndLedgeSplitter_dtor(TrianglePathWaterAndLedgeSplitter* self);  // 1411c0890
extern "C" unsigned char BSPathing_PiecewiseSmoothPath_bf0c0(void* self, BSPathingRequest* a2, void* a3, IPathSmootherRayCast* a4, void* a5, void* a6, void* a7, void* a8, void* a9, void* a10);  // 1411bf0c0
namespace {
struct ScrapArray_1411becf0 {
    void* allocator;
    void* data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};

struct alignas(8) Splitter {  // 0x68 bytes at rbp-0x70
    void* vtbl;                         // +0x00
    char* owner;                        // +0x08
    float radius;                       // +0x10
    char sub[0x14];                     // +0x14 (sub_141241940)
    unsigned long long a28;             // +0x28 BSTArray
    unsigned long long a30;
    unsigned a38;
    unsigned pad3c;
    unsigned a40;  // +0x40 size (sub_140ce0970)
    unsigned pad44;
    unsigned long long b48;  // +0x48 BSTArray
    unsigned long long b50;
    unsigned b58;
    unsigned pad5c;
    unsigned b60;  // +0x60 size
    unsigned pad64;
};
static_assert(sizeof(Splitter) == 0x68, "Splitter");
}

// sub_1411b94c0  name: BSPathing::FindClosestEdges  // src: FO4_PDB (?FindClosestEdges@BSPathing@@QEAA?AW4FIND_CLOSEST_EDGES_RESULT@1@AEAVBSPathingLocation@@EIAEAV?$BSScrapArray@UBSNavmeshEdgeLocation@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
unsigned BSPathing::FindClosestEdges(Struct_141207fd0* self /* src: GUESS (medium) */, int flags /* src: GUESS (low) */, __int64 extra /* src: GUESS (low) */) {
    SKD_FN(1411b94c0);
    Pathing* self_1411b94c0 = (Pathing*)this;
    TagScope_1411b94c0 tag;
    ((void (*)(char* obj /* src: GUESS (low) */))BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)self);
    if (BSPathingLocation_HasNavMeshData((char*)self))
        return 1;
    float scale = fFindClosestEdgesRadius_BSPathing;  // src: GUESS (low)
    char scrap[0x20];  // src: GUESS (medium) scratch buffer holding a refcounted array at +0x8
    _mm_storeu_si128((__m128i*)scrap, _mm_setzero_si128());
    ((Struct_1411b94c0_scrap*)scrap)->capacity = 0;
    BSTArrayBase_ctor((char*)&((Struct_1411b94c0_scrap*)scrap)->count);
    // virtual slot 3 on the global object fills the scrap buffer
    ((BSPathingCellManager*)BSPathingCellManager_pInstance)->FindPotentialNavmeshesForLocation1(self, scale, scrap);
    unsigned result = BSPathing_FindClosestEdges_b9630(self_1411b94c0, (char*)self, flags, scrap, scale, extra) ? 2u : 0u;  // src: GUESS (medium)
    void** data = (void**)((Struct_1411b94c0_scrap*)scrap)->items;  // src: GUESS (medium) array of object pointers
    if (data) {
        unsigned n = ((Struct_1411b94c0_scrap*)scrap)->count;  // src: GUESS (medium) element count
        if (n) {
            void** p = data;  // src: GUESS (medium) cursor
            unsigned cnt = n;  // src: GUESS (medium) remaining count
            do {
                Struct_1411b94c0_obj* obj = (Struct_1411b94c0_obj*)*p;  // src: GUESS (medium)
                // drop our reference; the last release calls the virtual destructor
                if (obj && _InterlockedExchangeAdd((volatile long*)&obj->refCount, -1) == 1)
                    ((PolymorphicObject*)obj)->DeletingDtor(1);
                ++p;
                --cnt;
            } while (cnt);
        }
        BSScrapArrayAllocator_Deallocate(scrap);
    }
    ((Struct_1411b94c0_scrap*)scrap)->count = 0;
    ((void (*)(void*))BSTArrayBase_dtor_e0ca0)((char*)&((Struct_1411b94c0_scrap*)scrap)->count);
    return result;
}

// sub_1411bade0  name: BSPathing::CanCreatePath  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 26, here 26)
bool BSPathing::CanCreatePath(float* vecA /* src: GUESS (low) */, float* vecB /* src: GUESS (low) */, long long ctx /* src: GUESS (low) */) {
    SKD_FN(1411bade0);
    Pathing* self = (Pathing*)this;
    return BSPathing_ComputeApproximatePathingDistance(self, vecA, vecB, ctx, nullptr, nullptr);
}

// sub_1411bcfb0  name: BSPathing::GetNavMeshZForLocation  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 262, here 285)
bool BSPathing::GetNavMeshZForLocation(float* position /* src: GUESS (medium) */, float* outHeight /* src: GUESS (medium) */) {
    SKD_FN(1411bcfb0);
    ModuleTlsBlock** tlsArr = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium)
    char* blk = (char*)tlsArr[g_tls_index];  // src: GUESS (medium)
    TlsTag tag(blk);  // src: GUESS (medium)
    void* navHandle[2];  // src: GUESS (medium)
    navHandle[1] = (void*)(intptr_t)-2;
    float posCopy[3];  // src: GUESS (high)
    posCopy[0] = position[0];
    posCopy[1] = position[1];
    posCopy[2] = position[2];
    bool ok = false;  // src: GUESS (high)
    if (((char (*)(char*))BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)position)) {
        navHandle[0] = 0;
        unsigned short triangle = 0;  // src: GUESS (medium)
        if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((Struct_1411b6f20*)position, navHandle, &triangle) && BSNavmesh_ComputeTriangleZForLocation((long long)navHandle[0], triangle, posCopy, outHeight))
            ok = !(fabsf(*outHeight - posCopy[2]) >= 180.0f);
        BSNavmesh* navObj = (BSNavmesh*)navHandle[0];  // src: GUESS (medium)
        // release the reference taken by GetNavMeshAndTriangle
        if (navObj && _InterlockedExchangeAdd((volatile long*)&navObj->_refCount, -1) == 1)
            ((PolymorphicObject*)navObj)->DeletingDtor(1);
    }
    if (!ok)
        *outHeight = posCopy[2];
    return ok;  // src: GUESS (low)
}

// sub_1411bd0e0  name: BSPathing::ComputeInitialTangentForActor  // src: LE_MAP (?ComputeInitialTangentForActor@BSPathing@@QAE?AVNiPoint3@@MABVBSPathingLocation@@0M@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
float* BSPathing::ComputeInitialTangentForActor(float* outVec /* src: GUESS (medium) */, float heading /* src: GUESS (medium) */, const void* startPos /* src: GUESS (medium) */, const void* otherPos /* src: GUESS (medium) */, float clearance /* src: GUESS (medium) */) {
    SKD_FN(1411bd0e0);
    TagScope_1411bd0e0 topTag(0x4b);

    __m128 sc = sincosf_a8050(heading, 0.0f, heading);
    __m128 c = _mm_shuffle_ps(sc, sc, 1);

    float dirZ = g_BSCubeMapCamera_SetFace_float_5;
    float dirY = (c.m128_f32[0] * g_BSCubeMapCamera_SetFace_float_4) - (sc.m128_f32[0] * NiPoint3_UNIT_Y);
    c.m128_f32[0] = (c.m128_f32[0] * NiPoint3_UNIT_Y) + (sc.m128_f32[0] * g_BSCubeMapCamera_SetFace_float_4);
    float dirX = c.m128_f32[0];

    NavPoint ptStart(startPos);
    float startX = ptStart.x;
    float startY = ptStart.y;
    float startZ = ptStart.z;

    Vec3 target;
    target.x = (dirX * 256.0f) + startX;
    target.y = (dirY * 256.0f) + startY;
    target.z = (dirZ * 256.0f) + startZ;

    NavPoint ptHit1;
    float curX, curY, curZ;  // src: GUESS (medium) nearest hit point
    if ((unsigned char)BSPathing_CheckLineOfSight_bae60(((Pathing*)this), &ptStart.x, &target, &ptHit1, 0)) {
        curZ = target.z;
        curY = target.y;
        curX = target.x;
    } else {
        curX = ptHit1.x;
        target.x = curX;
        curY = ptHit1.y;
        target.y = curY;
        curZ = ptHit1.z;
        target.z = curZ;
    }

    float dZ = curZ - startZ;
    float dY = curY - startY;
    float dX = curX - startX;

    float crZ = (dX * g_BSCubeMapCamera_SetFace_float_7) - (dY * g_BSCubeMapCamera_SetFace_float_6);
    float crY = (dZ * g_BSCubeMapCamera_SetFace_float_6) - (dX * g_BSCubeMapCamera_SetFace_float_8);
    float crX = (dY * g_BSCubeMapCamera_SetFace_float_8) - (dZ * g_BSCubeMapCamera_SetFace_float_7);

    float lenSq = ((crX * crX) + (crY * crY)) + (crZ * crZ);
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));

    float offX, offY, offZ;  // src: GUESS (medium) side-ray offset (cross-product unit * clearance)
    if (len > 0.000001f) {
        float inv = 1.0f / len;
        offZ = inv * crZ;
        offY = inv * crY;
        offX = inv * crX;
    } else {
        offX = 0.0f;
        offY = 0.0f;
        offZ = 0.0f;
    }

    offZ *= clearance;
    offY *= clearance;
    offX *= clearance;

    Vec3 tmpA;
    tmpA.x = startX - offX;
    tmpA.y = startY - offY;
    tmpA.z = startZ - offZ;
    NavPoint ptSubStart(tmpA, ptStart);

    Vec3 tmpB;
    tmpB.x = target.x - offX;
    tmpB.y = target.y - offY;
    tmpB.z = target.z - offZ;
    NavPoint ptSubEnd(tmpB, ptStart);

    unsigned char okSub;
    {
        TagScope_1411bd0e0 subTag(0x4b);
        okSub = BSPathing_CheckLineOfSight_bae60(((Pathing*)this), &ptSubStart.x, &ptSubEnd, &ptHit1, 0);
    }

    if (!okSub) {
        float hZ = ptHit1.z - ptSubStart.z;
        float hY = ptHit1.y - ptSubStart.y;
        float hX = ptHit1.x - ptSubStart.x;
        // retail: comiss hit, d2; jnc skip (unordered takes the hit)
        if (!(((hX * hX) + (hY * hY) + (hZ * hZ)) >= ((dX * dX) + (dY * dY) + (dZ * dZ)))) {
            target.x = ptHit1.x;
            target.y = ptHit1.y;
            target.z = ptHit1.z;
        }
    }

    tmpA.x = startX + offX;
    tmpA.y = startY + offY;
    tmpA.z = startZ + offZ;
    NavPoint ptAddStart(tmpA, ptStart);

    tmpB.x = target.x + offX;
    tmpB.y = target.y + offY;
    tmpB.z = target.z + offZ;
    NavPoint ptAddEnd(tmpB, ptStart);

    unsigned char okAdd;
    {
        TagScope_1411bd0e0 addTag(0x4b);
        okAdd = BSPathing_CheckLineOfSight_bae60(((Pathing*)this), &ptAddStart.x, &ptAddEnd, &ptHit1, 0);
    }

    float finX, finY, finZ;  // src: GUESS (medium) final target point
    if (!okAdd) {
        finZ = ptHit1.z;
        finY = ptHit1.y;
        finX = ptHit1.x;
        float hZ = finZ - ptAddStart.z;
        float hY = finY - ptAddStart.y;
        float hX = finX - ptAddStart.x;
        if (((hX * hX) + (hY * hY) + (hZ * hZ)) >= ((dY * dY) + (dX * dX) + (dZ * dZ))) {
            finZ = target.z;
            finY = target.y;
            finX = target.x;
        }
    } else {
        finZ = target.z;
        finY = target.y;
        finX = target.x;
    }

    target.x = finX + ((dirX * clearance) * -1.2f);
    target.y = finY - ((dirY * clearance) * 1.2f);
    target.z = finZ - ((dirZ * clearance) * 1.2f);

    NavPoint ptOther(otherPos);
    float otherX = ptOther.x;
    float otherY = ptOther.y;
    float otherZ = ptOther.z;

    NavPoint ptHit2;
    if ((unsigned char)BSPathing_CheckLineOfSight_bae60(((Pathing*)this), &ptOther.x, &target, &ptHit2, 0)) {
        tmpB.x = otherX - offX;
        tmpB.y = otherY - offY;
        tmpB.z = otherZ - offZ;
        NavPoint ptOtherSubStart(tmpB, ptOther);

        tmpA.x = target.x - offX;
        tmpA.y = target.y - offY;
        tmpA.z = target.z - offZ;
        NavPoint ptOtherSubEnd(tmpA, ptOther);

        unsigned char okOtherSub;
        {
            TagScope_1411bd0e0 subTag2(0x4b);
            okOtherSub = BSPathing_CheckLineOfSight_bae60(((Pathing*)this), &ptOtherSubStart.x, &ptOtherSubEnd, &ptHit2, 0);
        }

        if (okOtherSub) {
            tmpB.x = otherX + offX;
            tmpB.y = offY + otherY;
            tmpB.z = otherZ + offZ;
            NavPoint ptOtherAddStart(tmpB, ptOther);

            tmpA.x = target.x + offX;
            tmpA.y = target.y + offY;
            tmpA.z = target.z + offZ;
            NavPoint ptOtherAddEnd(tmpA, ptOther);

            unsigned char okOtherAdd;
            {
                TagScope_1411bd0e0 addTag2(0x4b);
                okOtherAdd = BSPathing_CheckLineOfSight_bae60(((Pathing*)this), &ptOtherAddStart.x, &ptOtherAddEnd, &ptHit2, 0);
            }

            if (okOtherAdd) {
                tmpA.x = otherX - startX;
                tmpA.y = otherY - startY;
                tmpA.z = otherZ - startZ;
                float dist = NiPoint3_Normalize_c2d40(&tmpA.x);
                float dot = ((tmpA.y * dirY) + (tmpA.x * dirX)) + (tmpA.z * dirZ);
                if (dot >= -0.69999999f && (dot >= 0.0f || dist >= 64.0f)) {
                    float rZ = target.z - startZ;
                    float rY = target.y - startY;
                    outVec[0] = target.x - startX;
                    outVec[2] = rZ;
                    outVec[1] = rY;
                } else {
                    outVec[0] = NiPoint3_ZERO;
                    float rY = g_HighProcessData_ctor_float;
                    outVec[2] = g_HighProcessData_ctor_float_2;
                    outVec[1] = rY;
                }
            } else {
                outVec[0] = NiPoint3_ZERO;
                float rY = g_HighProcessData_ctor_float;
                outVec[2] = g_HighProcessData_ctor_float_2;
                outVec[1] = rY;
            }
        } else {
            outVec[0] = NiPoint3_ZERO;
            outVec[1] = g_HighProcessData_ctor_float;
            outVec[2] = g_HighProcessData_ctor_float_2;
        }
    } else {
        outVec[0] = NiPoint3_ZERO;
        outVec[1] = g_HighProcessData_ctor_float;
        outVec[2] = g_HighProcessData_ctor_float_2;
    }

    return outVec;  // src: GUESS (low)
}

// sub_1411b92d0  name: BSPathing::UpdateSolution  // src: LE_MAP (?UpdateSolution@BSPathing@@QAE?AW4UPDATE_DETAILED_PATH_RESULT@1@ABV?$BSTSmartPointer@VBSPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@ABV?$BSTSmartPointer@VBSPathingSolution@@UBSTSmartPointerIntrusiveRefCount@@@@IABVNiPoint3@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// sub_1411b92d0: set TLS tag word (+0x768) to 0x4E, run guarded object op, restore tag, return result.
unsigned int BSPathing::UpdateSolution(void* aspRequest /* name src: FO4_PDB */, void* aspSolution__p, unsigned int aiCurrentVirtualNodeIndex /* name src: FO4_PDB */, clib::NiPoint3* aCurrentActorLocation__p /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    SKD_FN(1411b92d0);
    Opaque_1411b92d0_a1* a1 /* src: GUESS (low) */ = (Opaque_1411b92d0_a1*)this;
    Opaque_1411b92d0_ctorB* aspSolution /* name src: FO4_PDB */ = (Opaque_1411b92d0_ctorB*)aspSolution__p;
    NiPoint3* aCurrentActorLocation = (NiPoint3*)aCurrentActorLocation__p;
    Saved saved;  // src: GUESS (medium) holds previous tag word
    unsigned int tlsSlot = g_tls_index;  // src: GUESS (medium) TLS index for thread data
    char* threadLocals = (char*)__readgsqword(0x58);  // src: GUESS (medium) TEB ThreadLocalStoragePointer
    unsigned int* tagWord = (unsigned int*)(*(char**)(threadLocals + tlsSlot * 8) + 0x768);  // src: GUESS (medium) per-thread tag at +0x768
    saved.v = *tagWord;
    *tagWord = 0x4E;
    unsigned int result;  // src: GUESS (medium) return value of guarded op
    {
        Obj guard(aspRequest, (void*)aspSolution);  // src: GUESS (medium) RAII guard around the call
        result = BSPathBuilder_UpdatePathStartingAtVirtualNode(&guard, aiCurrentVirtualNodeIndex, aCurrentActorLocation);
    }
    *tagWord = saved.v;
    return result;
}

// sub_1411ba150  name: BSPathing::ComputeApproximatePathingDistance  // src: FO4_PDB (order: between 1411b9360 and 1411c0a10; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2755, here 3204)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411ba150: Navmesh pathfinding, funnel string-pulling, and path distance calculation
bool BSPathing::ComputeApproximatePathingDistance(float* startPos /* src: GUESS (high) */, float* endPos /* src: GUESS (high) */, clib::BSTArray<void>* navCache /* src: GUESS (low) */, float* outDist /* src: GUESS (high) */, void* outPath__p) {
    SKD_FN(1411ba150);
    Pathing* pathing /* src: GUESS (high) */ = (Pathing*)this;
    ScrapArray* outPath /* src: GUESS (medium) */ = (ScrapArray*)outPath__p;
    TagScope_1411ba150 tagGuard(0x4B);
    bool result = false;

    if (!BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)startPos)) {
        if (outDist) {
            *outDist = CalcDist3D(startPos, endPos);
        }
        result = (BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)endPos) == 0);
        return result;
    }

    if (!BSPathingLocation_ResolveToClosestNavmeshAndTriangle_b7580((char*)endPos)) {
        if (outDist) {
            *outDist = CalcDist3D(startPos, endPos);
        }
        return result;
    }

    RefObj* startMesh = nullptr;  // src: GUESS (medium)
    uint16_t startTri = 0xFFFF;  // src: GUESS (medium)
    if (!((char (*)(char* self, void* unused, unsigned short* out))BSPathingLocation_GetNavMeshAndTriangle_b6f20)((char*)startPos, &startMesh, &startTri)) {
        if (outDist) {
            *outDist = CalcDist3D(startPos, endPos);
        }
        ReleaseRef(startMesh);
        return result;
    }

    PathPoint ptStart;
    ptStart.mesh = startMesh;
    ptStart.tri = startTri;
    ptStart.x = startPos[0];
    ptStart.y = startPos[1];
    ptStart.z = startPos[2];

    RefObj* endMesh = nullptr;  // src: GUESS (medium)
    uint16_t endTri = 0xFFFF;  // src: GUESS (medium)
    if (!((char (*)(char* self, void* unused, unsigned short* out))BSPathingLocation_GetNavMeshAndTriangle_b6f20)((char*)endPos, &endMesh, &endTri)) {
        if (outDist) {
            *outDist = CalcDist3D(startPos, endPos);
        }
        ReleaseRef(endMesh);
        ReleaseRef(startMesh);
        return result;
    }

    PathPoint ptEnd;
    ptEnd.mesh = endMesh;
    ptEnd.tri = endTri;
    ptEnd.x = endPos[0];
    ptEnd.y = endPos[1];
    ptEnd.z = endPos[2];

    BSReadWriteLock_LockForRead(&g_BSPathing_ComputeApproximatePathingDistance_lock);

    ScrapArray scratchPath;  // src: GUESS (medium)
    InitScrapArray(&scratchPath);

    ScrapArray* pathOut = outPath ? outPath : &scratchPath;  // src: GUESS (medium)
    uint32_t* pathCount = &pathOut->size;  // src: GUESS (medium)
    uint32_t startCount;
    if (pathOut->data) {
        startCount = 0;
        *pathCount = 0;
    } else {
        startCount = *pathCount;
    }
    uint32_t allocCap = pathOut->capacity;
    if (startCount + 0x20 > allocCap) {
        void* functor[2];
        functor[0] = vtbl_1417efb40;
        functor[1] = pathOut;
        BSTArrayBase_SetAllocSize(pathCount, (void***)functor, allocCap, startCount + 0x20, 0x20);
    }

    ScrapArray edgeScratch;  // src: GUESS (medium)
    InitScrapArray(&edgeScratch);
    {
        void* functor[2];
        functor[0] = vtbl_1417efb40;
        functor[1] = &edgeScratch;
        BSTArrayBase_InitialReserve(&edgeScratch.size, (void***)functor, 0x20, 0x18);
        functor[0] = vtbl_1417e1408;
    }

    BSPathingRequest* rawReq = (BSPathingRequest*)MemoryManager_Allocate_0b9f0(0x100);
    RefObj* reqObj = rawReq ? (RefObj*)BSPathingRequest_ctor((Request*)rawReq) : nullptr;
    if (reqObj) {
        _InterlockedIncrement(&reqObj->refCount);
    }
    if (navCache) {
        _InterlockedIncrement((volatile long*)((Struct_1411ba150_navCache*)navCache)->refCount);
    }

    char** slot98 = &((Struct_1411ba150_reqObj*)reqObj)->navCache;
    Struct_14046cf60* old98 = (Struct_14046cf60*)(*slot98);
    if (((char*)old98) != (char*)navCache) {
        if (navCache) {
            _InterlockedIncrement((volatile long*)((Struct_1411ba150_navCache*)navCache)->refCount);
        }
        *slot98 = (char*)navCache;
        sub_1404ee980(slot98, old98);
    }
    if (navCache && _InterlockedExchangeAdd((volatile long*)((Struct_1411ba150_navCache*)navCache)->refCount, -1) == 1) {
        void* p0 = navCache->data;
        uint32_t* p10 = &navCache->size;
        if (p0) {
            BSTArrayHeapAllocator_Deallocate((void**)navCache);
            *p10 = 0;
            p0 = navCache->data;
        }
        if (p0) {
            BSTArrayHeapAllocator_Deallocate((void**)navCache);
            *p10 = 0;
        }
        ((void (*)(void* p))BSTArrayBase_dtor_e0ca0)(p10);
        BSTArrayHeapAllocator_dtor(navCache);
        operator_delete_sized(navCache, 0x20);
    }

    ScrapArray navmeshList;  // src: GUESS (medium)
    InitScrapArray(&navmeshList);
    (*(Pathing_vtbl**)(pathing))->GetAllLoadedNavmeshes2(pathing, &navmeshList);

    ScrapArray ctxList;  // src: GUESS (medium)
    InitScrapArray(&ctxList);

    Context100 ctx;
    BSNavmeshSearchFilters_ctor((char*)&ctx, (char*)reqObj, &navmeshList, &ctxList);

    char navState[496];  // src: GUESS (medium)
    BSNavmeshSearch_ctor(navState);

    if (!BSNavmeshSearch_BuildNodePath(navState, (char*)&ptStart, (char*)&ptEnd, (long long)pathOut, (long long)&edgeScratch, (long long)&ctx)) {
        if (outDist) {
            *outDist = CalcDist3D(startPos, endPos);
        }
    } else {
        PathNode* nodes = (PathNode*)pathOut->data;
        nodes[0].x = startPos[0];
        nodes[0].y = startPos[1];
        nodes[0].z = startPos[2];
        uint32_t count = *pathCount;
        if (count > 1) {
            PathNode* last = &nodes[count - 1];
            last->x = endPos[0];
            last->y = endPos[1];
            last->z = endPos[2];
            count = pathOut->size;
        }
        if (count > 2 && (outDist || outPath)) {
            uint32_t nodeIndex = 0;
            if (count - 2 != 0) {
                uint32_t pathSize;
                uint32_t nextNode;
                do {
                    PathNode* curNode = (PathNode*)pathOut->data + nodeIndex;
                    V3_1411df7f0 nodeVec;
                    nodeVec.x = curNode->x;
                    nodeVec.y = curNode->y;
                    nodeVec.z = curNode->z;

                    V3_1411df7f0 edgeLeft = {0.0f, 0.0f, 0.0f};
                    V3_1411df7f0 edgeRight = {0.0f, 0.0f, 0.0f};
                    EdgeNode* edges = (EdgeNode*)edgeScratch.data;
                    BSNavmesh_GetEdgeVertices_df7f0(edges[nodeIndex].mesh, edges[nodeIndex].tri, edges[nodeIndex].edge, &edgeLeft, &edgeRight);

                    bool isClear = true;
                    nextNode = nodeIndex + 1;
                    uint32_t probeIndex = nodeIndex + 2;
                    uint32_t probeCursor = probeIndex;
                    pathSize = *pathCount;
                    uint32_t probeEnd = pathSize;

                    if (probeIndex < pathSize) {
                        uint32_t limitCount = pathSize;
                        do {
                            probeEnd = limitCount;
                            if (!isClear)
                                break;
                            PathNode* stepNode = (PathNode*)pathOut->data + probeCursor;
                            float stepX = stepNode->x;
                            float stepY = stepNode->y;

                            V3_1411df7f0 prevEdgeA = {0.0f, 0.0f, 0.0f};
                            V3_1411df7f0 prevEdgeB = {0.0f, 0.0f, 0.0f};
                            EdgeNode* stepEdges = (EdgeNode*)edgeScratch.data;
                            BSNavmesh_GetEdgeVertices_df7f0(stepEdges[probeCursor - 1].mesh, stepEdges[probeCursor - 1].tri, stepEdges[probeCursor - 1].edge, &prevEdgeA, &prevEdgeB);

                            V3_1411df7f0 crossPoint = {0.0f, 0.0f, 0.0f};
                            if (BSNavmeshMath_LineSegmentToLine2DIntersection_fb1a0(&prevEdgeA, &prevEdgeB, &nodeVec, &edgeLeft, &crossPoint)) {
                                edgeLeft = crossPoint;
                            } else {
                                edgeLeft = prevEdgeA;
                            }

                            if (BSNavmeshMath_LineSegmentToLine2DIntersection_fb1a0(&prevEdgeA, &prevEdgeB, &nodeVec, &edgeRight, &crossPoint)) {
                                edgeRight = crossPoint;
                            } else {
                                edgeRight = prevEdgeB;
                            }

                            float rightXY[2] = {edgeRight.x, edgeRight.y};
                            float leftXY[2] = {edgeLeft.x, edgeLeft.y};
                            float stepXY[2] = {stepX, stepY};
                            float nodeXY[2] = {nodeVec.x, nodeVec.y};
                            if (!BSNavmeshMath_Find2DIntersection_facd0(nodeXY, stepXY, leftXY, rightXY)) {
                                isClear = false;
                            }
                            ++probeCursor;
                            pathSize = *pathCount;
                            limitCount = pathSize;
                            probeEnd = pathSize;
                        } while (probeCursor < pathSize);
                        probeIndex = nodeIndex + 2;
                    }

                    if (probeCursor > probeIndex) {
                        uint32_t removeCount = probeCursor - nodeIndex - 2;
                        if (removeCount == probeEnd) {
                            if (pathOut->data) {
                                *pathCount = 0;
                                pathSize = 0;
                            }
                        } else {
                            if (!removeCount)
                                pathSize = probeEnd;
                            BSTArrayBase_MoveItems(pathCount, (char*)pathOut->data, nextNode, nextNode + removeCount, pathSize - nextNode - removeCount, 0x20);
                            *pathCount -= removeCount;
                            pathSize = *pathCount;
                        }
                        if (removeCount == edgeScratch.size) {
                            if (edgeScratch.data) {
                                edgeScratch.size = 0;
                            }
                        } else {
                            BSTArrayBase_MoveItems(&edgeScratch.size, (char*)edgeScratch.data, nodeIndex, nodeIndex + removeCount, edgeScratch.size - removeCount - nodeIndex, 0x18);
                            edgeScratch.size -= removeCount;
                            pathSize = *pathCount;
                        }
                    }
                    nodeIndex = nextNode;
                } while (nextNode < pathSize - 2);
            }

            uint32_t segIndex = 1;
            if (*pathCount - 1 > 1) {
                do {
                    PathNode* baseNodes = (PathNode*)pathOut->data;
                    PathNode* targetNode = &baseNodes[segIndex];
                    PathNode* prevNode = &baseNodes[segIndex - 1];
                    float prevX = prevNode->x;
                    float prevY = prevNode->y;
                    float prevZ = prevNode->z;

                    V3_1411df7f0 gateA = {0.0f, 0.0f, 0.0f};
                    V3_1411df7f0 gateB = {0.0f, 0.0f, 0.0f};
                    EdgeNode* edgeList = (EdgeNode*)edgeScratch.data;
                    BSNavmesh_GetEdgeVertices_df7f0(edgeList[segIndex - 1].mesh, edgeList[segIndex - 1].tri, edgeList[segIndex - 1].edge, &gateA, &gateB);

                    float d1z = prevZ - gateA.z;
                    float d1y = prevY - gateA.y;
                    float d1x = prevX - gateA.x;
                    float d2z = prevZ - gateB.z;
                    float d2y = prevY - gateB.y;
                    float d2x = prevX - gateB.x;

                    float dist1 = (d1x * d1x + d1y * d1y) + d1z * d1z;
                    float dist2 = (d2x * d2x + d2y * d2y) + d2z * d2z;
                    if (dist1 < dist2) {
                        targetNode->x = gateA.x;
                        targetNode->y = gateA.y;
                        targetNode->z = gateA.z;
                    } else {
                        targetNode->x = gateB.x;
                        targetNode->y = gateB.y;
                        targetNode->z = gateB.z;
                    }
                    ++segIndex;
                } while (segIndex < *pathCount - 1);
            }
        }

        if (outDist) {
            *outDist = 0.0f;
            if (*pathCount > 1) {
                PathNode* baseNodes = (PathNode*)pathOut->data;
                float runX = baseNodes[0].x;
                float runY = baseNodes[0].y;
                float runZ = baseNodes[0].z;
                uint32_t distIndex = 1;
                do {
                    PathNode* cur = &((PathNode*)pathOut->data)[distIndex];
                    float curX = cur->x;
                    float curY = cur->y;
                    float curZ = cur->z;
                    float dz = curZ - runZ;
                    float dy = curY - runY;
                    float dx = curX - runX;
                    float seg = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((dx * dx + dy * dy) + dz * dz)));
                    *outDist = seg + *outDist;
                    ++distIndex;
                    runX = curX;
                    runY = curY;
                    runZ = curZ;
                } while (distIndex < *pathCount);
            }
        }
        result = true;
    }

    BSNavmeshSearch_dtor((void**)navState);
    sub_1404ee980(&ctx.v135, (Struct_14046cf60*)(ctx.v135));
    if (ctx.v132 < 0 || ctx.v133) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&ctx.v132);
        ctx.v134 = 0;
    }
    ((void (*)(void* p))BSTArrayBase_dtor_e0ca0)(&ctx.v134);
    ReleaseRef(ctx.v131);

    RefObj** refCursor;
    bool hasArr = true;
    if (ctx.v128 < 0) {
        refCursor = (RefObj**)&ctx.v129;
    } else {
        refCursor = ctx.v129;
        if (!refCursor) {
            hasArr = false;
        }
    }
    if (hasArr) {
        if (ctx.v130) {
            u64 rem = ctx.v130;
            do {
                ReleaseRef(*refCursor);
                ++refCursor;
                --rem;
            } while (rem);
        }
        BSTSmallArrayHeapAllocatorCore_Deallocate(&ctx.v128);
        ctx.v130 = 0;
    }
    ((void (*)(void* p))BSTArrayBase_dtor_e0ca0)(&ctx.v130);
    INavmeshSearchFilterSet_dtor((void**)&ctx);

    DestroyScrapArray(&ctxList);
    DestroyScrapArray(&navmeshList);
    ReleaseRef(reqObj);
    DestroyScrapArray(&edgeScratch);
    DestroyScrapArray(&scratchPath);

    BSReadWriteLock_UnlockForRead(&g_BSPathing_ComputeApproximatePathingDistance_lock);
    ReleaseRef(endMesh);
    ReleaseRef(startMesh);

    return result;
}

// sub_1411becf0  name: BSPathing::PathSmoother_SplitWaterAndLedges  // src: GUESS (confidence: medium) (runs the path pass sub_1411bf0c0 with a stack TrianglePathWaterAndLedgeSplitter (vtbl_141abc9f0, the actor radius from +0xc0) and a scratch array, then tears both down; returns the pass result)
// Retail 0x1411becf0 (345 B). The splitter: {vtbl, owner, radius, sub-object (sub_141241940), two BSTArrays}.
unsigned char BSPathing::BSPathing_PathSmoother_SplitWaterAndLedges(BSPathingRequest* owner /* src: GUESS (medium) */, Struct_1411c7090* solution /* src: GUESS (low) */, void* arg4__p, void* arg5__p, void* arg6__p, void* arg7__p) {
    SKD_FN(1411becf0);
    Pathing* pathCtx /* src: GUESS (low) */ = (Pathing*)this;
    Opaque_1411becf0_arg4* arg4 /* src: GUESS (low) */ = (Opaque_1411becf0_arg4*)arg4__p;
    Opaque_1411becf0_arg5* arg5 /* src: GUESS (low) */ = (Opaque_1411becf0_arg5*)arg5__p;
    Opaque_1411becf0_arg6* arg6 /* src: GUESS (low) */ = (Opaque_1411becf0_arg6*)arg6__p;
    Opaque_1411becf0_arg7* arg7 /* src: GUESS (low) */ = (Opaque_1411becf0_arg7*)arg7__p;
    unsigned long long tmp;  // src: GUESS (low)
    owner->FillPathingRecord((Struct_1411cbfd0*)(&tmp));
    alignas(8) char tri[0x10];  // src: GUESS (medium)
    PathSmootherRayCastUsePreferredTris_ctor(tri, &tmp);
    ScrapArray_1411becf0 arr;  // src: GUESS (medium)
    arr.allocator = nullptr;
    arr.data = nullptr;
    arr.cap = 0;
    ((char* (*)(void* a))BSTArrayBase_ctor)(&arr.size);
    Splitter sp;  // src: GUESS (high)
    sp.vtbl = vtbl_141abc9f0;
    sp.owner = (char*)owner;
    sp.radius = owner->actorAttributes.radius;
    sub_141241940(sp.sub);
    sp.a28 = 0;
    sp.a30 = 0;
    sp.a38 = 0;
    ((char* (*)(void* a))BSTArrayBase_ctor)(&sp.a40);
    sp.b48 = 0;
    sp.b50 = 0;
    sp.b58 = 0;
    ((char* (*)(void* a))BSTArrayBase_ctor)(&sp.b60);
    unsigned char result = BSPathing_PiecewiseSmoothPath_bf0c0(pathCtx, owner, solution, (IPathSmootherRayCast*)tri, &sp, arg4, arg5, &arr, arg6, arg7);  // src: GUESS (high)
    TrianglePathWaterAndLedgeSplitter_dtor((TrianglePathWaterAndLedgeSplitter*)&sp);
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    ((void (*)(void* a))BSTArrayBase_dtor_e0ca0)(&arr.size);
    IPathSmootherRayCast_dtor_0aaa0(tri);
    return result;
}
