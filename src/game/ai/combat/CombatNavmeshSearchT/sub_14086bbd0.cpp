// name: CombatNavmeshSearchT::MoveAlongSurface  // src: GUESS (confidence: medium) (navmesh walk loop, 1000-step cap)
// sub_14086bbd0 -- navmesh "move along surface" walk. `in` = {state*, float3 target*}: state holds the
// current mesh/tile (+0), poly index (+8, u16), edge/cursor (+0x10, u32) and a position (x +0x18, y +0x1c, z +0x20).
// Repeatedly asks sub_1411e52c0 for the next crossing edge (nudging the position toward the poly
// centroid when it reports being on a boundary), steps through portals (sub_1411e0100 / sub_1411df7f0,
// interpolating along the portal segment via sub_1411fb290), up to 1000 steps, then writes the final
// state to `out` and snaps the end point (sub_1411e3a50). Returns true if the walk completed.
#include "types/BSNavmesh.h"
#include "types/_nested.h"

namespace {
// Struct_14086bbd0_unk28_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086bbd0_unk28_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_14086bbd0_unk28_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_14086bbd0_unk28_el {
    unsigned char vertexIndices[0xC];           // 00  src: GUESS (low)
    unsigned int flags;                 // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_toward_verts_el: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_toward_verts_el {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
};
}

namespace {
// Struct_14086bbd0_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086bbd0_unk40_el {
    unsigned char edgeInfo[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_BSNavmesh_vertices_items_el: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_BSNavmesh_vertices_items_el {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
};
}

namespace {
// Struct_14086bbd0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086bbd0_out {
    unsigned char _pad_0[0x8];
    unsigned short poly;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int edge;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned int positionX;                 // 18  src: GUESS (low)
    unsigned int positionY;                 // 1C  src: GUESS (low)
    unsigned int positionZ;                 // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14086bbd0_out) == 0x24, "Struct_14086bbd0_out layout");
}

namespace {
// Struct_14086bbd0_st: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086bbd0_st {
    unsigned char _pad_0[0x8];
    unsigned short poly;  // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
    unsigned int edge;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    float positionX;                        // 18  src: GUESS (medium)
    float positionY;                        // 1C  src: GUESS (medium)
    float positionZ;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086bbd0_st) == 0x24, "Struct_14086bbd0_st layout");
}

namespace {
// Struct_14086bbd0_in: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086bbd0_in {
    long long startLocation;                    // 00  src: GUESS (medium)
    long long targetPosition;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086bbd0_in) == 0x10, "Struct_14086bbd0_in layout");
}
extern "C" unsigned int CombatNavmeshSearchT_TestTriangleEdgeCrossing(long long mesh, unsigned long long poly, unsigned int edge, float* pos,
                                                                      float* tgt, float* start, float* res, char* flag);
extern "C" char BSNavmesh_GetMatchingEdge_e0100(long long* cur, long long* next);  // 1411e0100
extern "C" char BSNavmesh_GetEdgeVertices_df7f0(long long mesh, unsigned long long poly, unsigned int edge, float* e, float* f);  // 1411df7f0
extern "C" void BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(float* e, float* f, float* pos, float* tgt, float* t);  // 1411fb290
extern "C" void BSNavmesh_ComputeTriangleZForLocation(long long mesh, short poly, float* tgt, float* z);  // 1411e3a50

// nudges p toward the centroid of triangle `poly` of `mesh` (rate 0.01)
static __forceinline void toward(float* p /* src: GUESS (high) */, BSNavmesh* mesh /* src: GUESS (high) */,
                                 unsigned long long poly /* src: GUESS (high) */) {
    long long verts = (long long)mesh->vertices.data;  // src: GUESS (medium)
    unsigned short* tri = (unsigned short*)&((Struct_14086bbd0_unk28_el*)((*(long long*)&((BSNavmesh*)mesh)->triangles.data)))[poly];  // src: GUESS (medium)
    unsigned long long a = tri[0];  // src: GUESS (medium)
    unsigned long long b = tri[1];  // src: GUESS (medium)
    unsigned long long c = tri[2];  // src: GUESS (medium)
    p[0] = p[0] + ((((Struct_toward_verts_el*)verts)[a].unk00 + ((Struct_toward_verts_el*)verts)[b].unk00 + ((Struct_toward_verts_el*)verts)[c].unk00) * 0.333333f - p[0]) * 0.01f;
    p[1] = p[1] + ((((Struct_toward_verts_el*)verts)[b].unk04 + ((Struct_toward_verts_el*)verts)[a].unk04 + ((Struct_toward_verts_el*)verts)[c].unk04) * 0.333333f - p[1]) * 0.01f;
    p[2] = p[2] + ((((Struct_toward_verts_el*)verts)[b].unk08 + ((Struct_toward_verts_el*)verts)[a].unk08 + ((Struct_toward_verts_el*)verts)[c].unk08) * 0.333333f - p[2]) * 0.01f;
}

extern "C" char sub_14086bbd0(Struct_14086bbd0_in* in, void*, void*, Struct_14086bbd0_out* out) {
    Struct_14086bbd0_st* st = (Struct_14086bbd0_st*)in->startLocation;  // src: GUESS (high)
    // ONE 0x18 edge record {mesh; u16 poly @8; u32 edge @0x10} (retail rsp0-0x120): sub_1411e0100 reads poly/edge
    // from it through rcx
    struct {
        long long mesh;
        unsigned short poly;
        unsigned short pad;
        unsigned int unk0c;
        unsigned int edge;
    } cur;
    long long& mesh = cur.mesh;  // src: GUESS (high)
    mesh = *(long long*)st;
    char ok = mesh != 0;  // src: GUESS (medium)
    if (mesh == 0) return 0;
    float pos[3];  // src: GUESS (high)
    pos[0] = st->positionX;
    float* tg = (float*)in->targetPosition;  // src: GUESS (medium)
    unsigned int iter = 0;  // src: GUESS (medium)
    pos[1] = st->positionY;
    pos[2] = st->positionZ;
    float tgt[3];  // src: GUESS (high)
    tgt[0] = tg[0];
    tgt[1] = tg[1];
    tgt[2] = tg[2];
    unsigned short& poly = cur.poly;  // src: GUESS (high)
    poly = st->poly;
    unsigned int& edge = cur.edge;  // src: GUESS (high)
    edge = st->edge;
    float start[3];  // src: GUESS (medium)
    *(unsigned int*)&start[0] = *(long long*)&st->positionX;
    *(unsigned int*)&start[1] = *(unsigned int*)&st->positionY;
    *(unsigned int*)&start[2] = *(long long*)&st->positionZ;
    // ONE 0x18 edge record {mesh; u16 poly @8; u32 edge @0x10} (retail rsp0-0xd8): sub_1411e0100 fills all three
    struct {
        long long mesh;
        unsigned short poly;
        unsigned short pad;
        unsigned int unk0c;
        unsigned int edge;
    } next;
    BSNavmesh*& nextMesh = (BSNavmesh*&)next.mesh;  // src: GUESS (medium) [retyped nextMesh -> BSNavmesh: GUESS (confidence: low), read off the code]
    unsigned short& nextPoly = next.poly;  // src: GUESS (medium)
    unsigned int& nextEdge = next.edge;  // src: GUESS (medium)
    char flag;  // src: GUESS (medium)
    float res[2];  // src: GUESS (medium)
    do {
        flag = 0;
        res[0] = (unsigned int)res[0] & 0xffffff00u;
        edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(mesh, poly, edge, pos, tgt, start, res, &flag);
        if (*(char*)res != 0) {
            toward(pos, (BSNavmesh*)mesh, poly);
            edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(mesh, poly, edge, pos, tgt, start, res, &flag);
        }
        if (edge != 0xffffffffu) {
            iter = iter + 1;
            ok = iter < 1000;
            if (ok) {
                // portal = link record for a crossing edge flagged in the poly's edge mask
                int* portal = 0;  // src: GUESS (medium)
                if (edge < 3) {
                    if ((((Struct_14086bbd0_unk28_el*)((*(long long*)&((BSNavmesh*)mesh)->triangles.data)))[(unsigned long long)poly].flags >> (edge & 0x1f) & 1) != 0) {
                        unsigned short link = ((unsigned short*)((Struct_14086bbd0_unk28_h*)((*(long long*)&((BSNavmesh*)mesh)->triangles.data)))->edgeLinks)[((long long)(int)edge + (unsigned long long)poly * 8)];  // src: GUESS (medium)
                        if ((unsigned int)link < ((BSNavmesh*)mesh)->extraEdgeInfo.size) portal = (int*)&((Struct_14086bbd0_unk40_el*)((*(long long*)&((BSNavmesh*)mesh)->extraEdgeInfo.data)))[(unsigned long long)link];
                    }
                }
                ok = BSNavmesh_GetMatchingEdge_e0100(&cur.mesh, &next.mesh);
                if (ok == 0 || (portal != 0 && (unsigned int)(*portal - 1) < 2)) {
                    ok = 0;
                    goto finish;
                }
                ok = 1;
                unsigned long long np;  // src: GUESS (medium)
                if (portal == 0) {
                    np = nextPoly;
                } else {
                    float e[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
                    float f[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
                    ok = BSNavmesh_GetEdgeVertices_df7f0((long long)nextMesh, nextPoly, nextEdge, e, f);
                    if (ok == 0) goto finish;
                    float t = 0.5f;  // src: GUESS (medium)
                    BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(e, f, pos, tgt, &t);
                    if (t <= 1.0f) {
                        if (t < 0.0f) t = 0.0f;
                    } else {
                        t = 1.0f;
                    }
                    np = nextPoly;
                    pos[0] = (f[0] - e[0]) * t + e[0];
                    pos[1] = (f[1] - e[1]) * t + e[1];
                    pos[2] = (f[2] - e[2]) * t + e[2];
                    long long verts = (long long)nextMesh->vertices.items;  // src: GUESS (medium)
                    unsigned short* tri = (unsigned short*)&((clib::BSNavmeshTriangle*)nextMesh->triangles.items)[np];  // src: GUESS (medium)
                    unsigned long long a = tri[0];  // src: GUESS (medium)
                    unsigned long long b = tri[1];  // src: GUESS (medium)
                    unsigned long long c = tri[2];  // src: GUESS (medium)
                    pos[1] = ((((Struct_BSNavmesh_vertices_items_el*)verts)[a].unk04 + ((Struct_BSNavmesh_vertices_items_el*)verts)[b].unk04 + ((Struct_BSNavmesh_vertices_items_el*)verts)[c].unk04) * 0.333333f - pos[1]) * 0.01f + pos[1];
                    pos[0] = ((((Struct_BSNavmesh_vertices_items_el*)verts)[b].unk00 + ((Struct_BSNavmesh_vertices_items_el*)verts)[a].unk00 + ((Struct_BSNavmesh_vertices_items_el*)verts)[c].unk00) * 0.333333f - pos[0]) * 0.01f + pos[0];
                    pos[2] = ((((Struct_BSNavmesh_vertices_items_el*)verts)[a].unk08 + ((Struct_BSNavmesh_vertices_items_el*)verts)[b].unk08 + ((Struct_BSNavmesh_vertices_items_el*)verts)[c].unk08) * 0.333333f - pos[2]) * 0.01f + pos[2];
                    // target is replaced by the snapped position when the portal segment is crossed the wrong way
                    if ((tgt[1] - pos[1]) * (f[0] - e[0]) - (tgt[0] - pos[0]) * (f[1] - e[1]) <= 0.0f) {
                        tgt[0] = pos[0];
                        tgt[1] = pos[1];
                        tgt[2] = pos[2];
                    }
                }
                poly = np;
                if (flag != 0) toward(tgt, (BSNavmesh*)(long long)nextMesh, np);
                edge = nextEdge;
                mesh = (long long)nextMesh;
            }
        }
        if (ok == 0 || edge == 0xffffffffu) goto finish;
    } while (true);
finish:
    *(long long*)out = mesh;
    out->edge = edge;
    out->poly = poly;
    out->positionX = *(unsigned int*)&start[0];
    out->positionZ = *(unsigned int*)&start[2];
    out->positionY = *(unsigned int*)&start[1];
    if (ok == 0) return 0;
    res[0] = tgt[2];
    out->edge = 0xffffffffu;
    BSNavmesh_ComputeTriangleZForLocation(*(long long*)out, *(long long*)&out->poly, &tgt[0], res);
    *(float*)&out->positionX = tgt[0];
    *(float*)&out->positionZ = res[0];
    *(float*)&out->positionY = tgt[1];
    return ok;
}
