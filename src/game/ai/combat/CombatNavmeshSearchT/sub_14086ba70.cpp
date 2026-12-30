// name: CombatNavmeshSearchT::SquaredDistance2D  // src: GUESS (confidence: medium) (comment: 2D distance from record to resolved point)
// sub_14086ba70 -- squared 2D (x/y) distance from a position record `rec` to a resolved/adjusted point written to
// `result_pt`. If rec passes both validity checks (sub_1411b70b0 / sub_1411b7080) it builds a path query (cell handle at
// rec->(+0x10)->(+0x28), index word at +0x28, position at rec[0..2]), runs sub_14086ca50; on failure it fixes the
// point up via sub_1411e3a50, wraps the result in a temporary (sub_1411b6900 / dtor sub_1411b6ab0) and copies it
// to result_pt (sub_1411b6ae0). A successful direct hit returns FLT_MAX. Otherwise result_pt = rec and the result is dx^2+dy^2.
#include "types/Struct_1411b6900.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSNavmesh;

// Opaque_14086ba70_query_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086ba70_query_ctx;

namespace {
// Struct_14086ba70_rec_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14086ba70_rec::unk10; class not known)
struct Struct_14086ba70_rec_unk10 {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_14086ba70_rec_unk10) == 0x30, "Struct_14086ba70_rec_unk10 layout");
}

namespace {
// Struct_14086ba70_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086ba70_rec {
    float posX;                        // 00  src: GUESS (medium)
    float posY;                        // 04  src: GUESS (medium)
    float posZ;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    Struct_14086ba70_rec_unk10* navMesh;  // 10  src: GUESS (low) (field of BSPathingLocation)
    unsigned char _pad_18[0x10];
    unsigned short index;  // 28  src: GUESS (medium)
    unsigned char _pad_2A[0x6];
};
static_assert(sizeof(Struct_14086ba70_rec) == 0x30, "Struct_14086ba70_rec layout");
}
extern "C" char BSPathingLocation_ResolveNavMeshInfo_b70b0(void* a);  // 1411b70b0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(void* a);  // 1411b7080
extern "C" char CombatNavmeshSearchT_WalkLineToTarget(void* query, void* scratch1, void* scratch2, void* out);  // 14086ca50
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* cell, unsigned short idx, void* pos, void* z);  // 1411e3a50
extern "C" long long BSNavmesh_QNavmeshInfo(void* cell);  // 1411deea0
extern "C" char* BSPathingLocation_ctor_b6900(void* tmp, void* pos, void* extra, unsigned short idx);  // 1411b6900
extern "C" void* BSPathingLocation_assign(void* dst, const void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* tmp);  // 1411b6ab0
extern "C" float DAT_1417ed6a8;

namespace {
struct Probe {  // the same 0x28 record (retail: mesh, u16 @8, dword -1 @0x10, point @0x18)
    void* cell;
    unsigned short idx;
    unsigned short pad0a;
    int pad0c;
    unsigned id;
    int pad14;
    float x, y, z;
    int pad24;
};
static_assert(sizeof(Probe) == 0x28, "retail layout");
struct Query {
    Probe* probe;
    void* other;
};
struct Out {  // 0x28 navmesh hit record: point at +0x18
    void* cell;
    unsigned short idx;
    unsigned short pad0a;
    int pad0c;
    int edge;
    int pad14;
    float pos[3];
    int pad24;
};
static_assert(sizeof(Out) == 0x28, "retail layout");
struct TmpGuard {
    char b[56];
    ~TmpGuard() { BSPathingLocation_dtor_b6ab0(b); }
};
}

extern "C" float sub_14086ba70(Struct_14086ba70_rec* rec /* src: GUESS (high) */, Opaque_14086ba70_query_ctx* query_ctx /* src: GUESS (medium) */, float* result_pt /* src: GUESS (medium) */) {
    if (BSPathingLocation_ResolveNavMeshInfo_b70b0(rec) && BSPathingLocation_HasNavMeshData(rec)) {
        Probe probe;  // src: GUESS (medium)
        probe.cell = rec->navMesh->unk28;
        probe.idx = rec->index;
        probe.id = 0xffffffffu;
        probe.x = rec->posX;
        probe.y = rec->posY;
        probe.z = rec->posZ;
        // 0x28 navmesh hit {mesh; u16 poly @8; u32 edge @0x10; point @0x18}: the callee writes all of it (retail: the point
        // passed to sub_1411e3a50 / sub_1411b6900 is this record's +0x18)
        Out out;  // src: GUESS (medium)
        float(&pos)[3] = out.pos;  // src: GUESS (medium)
        pos[0] = 0;
        pos[1] = 0;
        pos[2] = 0;
        Query q;  // src: GUESS (medium)
        q.probe = &probe;
        q.other = query_ctx;
        char scratch[0x80];  // src: GUESS (low)
        char hit = CombatNavmeshSearchT_WalkLineToTarget(&q, scratch, scratch, &out);  // src: GUESS (medium)
        if (!hit) BSNavmesh_ComputeTriangleZForLocation((BSNavmesh*)out.cell, out.idx, pos, &pos[2]);
        long long extra = BSNavmesh_QNavmeshInfo(out.cell);  // src: GUESS (low)
        TmpGuard tmp;  // src: GUESS (medium)
        Struct_1411b6900* r = (Struct_1411b6900*)BSPathingLocation_ctor_b6900(tmp.b, pos, (void*)extra, out.idx);  // src: GUESS (low)
        BSPathingLocation_assign(result_pt, r);
        if (hit) return kFloat_Max;
    } else {
        BSPathingLocation_assign(result_pt, rec);
    }
    float dy = rec->posY - result_pt[1];  // src: GUESS (medium)
    float dx = rec->posX - result_pt[0];  // src: GUESS (medium)
    return dy * dy + dx * dx;
}
