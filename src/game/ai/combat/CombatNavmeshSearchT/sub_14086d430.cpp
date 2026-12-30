// name: CombatNavmeshSearchT::ResolveSearchPoint  // src: GUESS (confidence: low) (validates query, raycasts navmesh hit via ca50, snaps via e3a50 on miss, copies result record into o)
// sub_14086d430: checks two predicates on a1; on success builds a record via ca50/e3a50/deea0/b6900 and copies it into a3, else copies a1 into a3.
#include "types/Struct_1411b6900.h"
#include "skd_ints.h"
struct BSNavmesh;

// Opaque_14086d430_hitFilter: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086d430_hitFilter;

namespace {
// Struct_14086d430_query_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14086d430_query::unk10; class not known)
struct Struct_14086d430_query_unk10 {
    unsigned char _pad_0[0x28];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_14086d430_query_unk10) == 0x30, "Struct_14086d430_query_unk10 layout");
}

namespace {
// Struct_14086d430_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086d430_query {
    float originX;                        // 00  src: GUESS (low)
    float originY;                        // 04  src: GUESS (low)
    float originZ;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_14086d430_query_unk10* navmeshInfo;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    unsigned short triangleIndex;  // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_14086d430_query) == 0x30, "Struct_14086d430_query layout");
}
struct Rec;
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(void* a);  // 1411b7080
extern "C" char CombatNavmeshSearchT_WalkLineToTarget(void* ctx, void* u1, void* u2, void* out);  // 14086ca50
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* self, unsigned short triIndex, void* query, void* outHeight);  // 1411e3a50
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" char* BSPathingLocation_ctor_b6900(void* self, void* key, void* v, unsigned short w);  // 1411b6900
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0

namespace {
struct Buf {
    char d[48];
    ~Buf() { BSPathingLocation_dtor_b6ab0(d); }
};
}

extern "C" char sub_14086d430(Struct_14086d430_query* query /* src: GUESS (low) */, s64 ctxArg /* src: GUESS (low) */, Rec* outRec /* src: GUESS (medium) */, Opaque_14086d430_hitFilter* hitFilter /* src: GUESS (low) */) {
    char hitFound;  // src: GUESS (medium)
    if (BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)query) && BSPathingLocation_HasNavMeshData(query)) {
        unsigned short flags16 = query->triangleIndex;  // src: GUESS (low)
        // splitlocal_fix: retail stack record rsp+0x68..0x72 {v19 +0x0, v20 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v19[0x8 + 0x10];
        using slf_v19_t0 = long long;
        slf_v19_t0& ctxHandle = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);  // src: GUESS (medium)
        static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: v19 overruns its retail slot");
        using slf_v19_t1 = unsigned short;
        slf_v19_t1& ctxU16 = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_v19_t1) <= 0x2, "splitlocal_fix: v20 overruns its retail slot");
        ctxHandle = query->navmeshInfo->unk28;
        ctxU16 = flags16;
        unsigned int edgeInit = 0xFFFFFFFFu;  // src: GUESS (low)
        float originX = query->originX;  // src: GUESS (low)
        float originY = query->originY;  // src: GUESS (low)
        float originZ = query->originZ;  // src: GUESS (low)
        // ONE 0x28 navmesh hit {mesh v14; u16 poly v15 @8; u32 edge @0x10; point v16/v17 @0x18} (retail rsp0-0xa0):
        // sub_14086ca50 (WalkLineToTarget) writes all of it
        struct {
            long long v14;
            unsigned short v15;
            unsigned short pad0a;
            int pad0c;
            int edge;
            int pad14;
            long long v16;
            int v17;
            int pad24;
        } hit;
        static_assert(sizeof(hit) == 0x28, "retail layout");
        long long& hitPt = hit.v16;  // src: GUESS (low)
        int& hitPtZ = hit.v17;  // src: GUESS (low)
        hitPt = 0;
        hitPtZ = 0;
        long long ctxArr[2];  // src: GUESS (low)
        char dummyOut[8];  // src: GUESS (low)
        long long& hitMesh = hit.v14;  // src: GUESS (medium)
        unsigned short& hitPoly = hit.v15;  // src: GUESS (medium)
        ctxArr[0] = (long long)&ctxHandle;
        ctxArr[1] = ctxArg;
        hitPoly = ctxU16;
        hitFound = CombatNavmeshSearchT_WalkLineToTarget(ctxArr, dummyOut, hitFilter, &hit);  // src: GUESS (low)
        // on miss, snap the point onto the mesh (PointInTriangleGetHeight)
        if (!hitFound)
            BSNavmesh_ComputeTriangleZForLocation((BSNavmesh*)hitMesh, hitPoly, &hitPt, &hitPtZ);
        unsigned long long navKey = BSNavmesh_QNavmeshInfo((char*)hitMesh);  // src: GUESS (medium)
        Buf navBuf;  // src: GUESS (medium)
        Struct_1411b6900* recPtr = (Struct_1411b6900*)BSPathingLocation_ctor_b6900(navBuf.d, &hitPt, (void*)navKey, hitPoly);  // src: GUESS (medium)
        BSPathingLocation_assign(outRec, recPtr);
        return hitFound;  // src: GUESS (low)
    }
    BSPathingLocation_assign(outRec, query);
    return 0;
}
