// name: CombatNavmeshSearchT::WalkLineToTarget  // src: GUESS (confidence: medium) (steps across navmesh triangles toward target, clips to blocking edges, returns whether target reache)
// sub_14086ca50 -- navmesh walker (ray/line walk across triangles): ctx[0] holds the start location {mesh, tri, edge,
// pos}, ctx[1] the target position. Repeatedly call sub_1411e52c0 to find the next crossed edge; when the walk is
// pinned against an edge nudge the working point toward the triangle centroid (0.333333 weights, 0.01 step); cross to
// the neighbour (sub_1411e0100) unless it is blocked (flag 0x1200) or a blocking edge record (type 1/2) is hit, in which
// case clip the point onto the edge (sub_1411df7f0 / sub_1411fb290). Writes the final location to *out; at most 1000
// steps. Returns whether the target was reached.
#include "types/BSNavmesh.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "skd_ints.h"
#include "types/_nested.h"

namespace {
// Struct_14086ca50_out: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_14086ca50_out {
    unsigned char _pad_0[0x8];
    unsigned short tri;  // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edge;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    float locationX;                        // 18  src: GUESS (medium)
    float locationY;                        // 1C  src: GUESS (medium)
    float locationZ;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086ca50_out) == 0x24, "Struct_14086ca50_out layout");
}

namespace {
// Struct_14086ca50_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086ca50_data_el {
    unsigned char edgeType[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_14086ca50_data_el) == 0xC, "Struct_14086ca50_data_el layout");
}

// Opaque_14086ca50_u1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086ca50_u1;

// Opaque_14086ca50_u2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086ca50_u2;

namespace {
struct Struct_14086ca50_start;
}
namespace {
// Struct_14086ca50_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086ca50_ctx {
    Struct_14086ca50_start* startLocation;      // 00  src: GUESS (medium)
    long long endPosition;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086ca50_ctx) == 0x10, "Struct_14086ca50_ctx layout");
}

namespace {
// Struct_14086ca50_start: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14086ca50_start {
    long long mesh;                    // 00  src: GUESS (medium)
    unsigned short tri;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edge;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    float locationX;                        // 18  src: GUESS (medium)
    float locationY;                        // 1C  src: GUESS (medium)
    float locationZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14086ca50_start) == 0x28, "Struct_14086ca50_start layout");
}
extern "C" unsigned CombatNavmeshSearchT_TestTriangleEdgeCrossing(long long, unsigned, unsigned, float*, float*, float*, unsigned char*, unsigned char*);  // 1411e52c0
extern "C" char BSNavmesh_GetMatchingEdge_e0100(void*, void*);  // 1411e0100
extern "C" char BSNavmesh_GetEdgeVertices_df7f0(long long, unsigned, unsigned, float*, float*);  // 1411df7f0
extern "C" void BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(float*, float*, float*, float*, float*);  // 1411fb290
extern "C" void BSNavmesh_ComputeTriangleZForLocation(long long, short, float*, float*);  // 1411e3a50
namespace {
struct Loc {
    long long mesh;
    unsigned short tri;
    unsigned unk0c;
    unsigned edge;  // +0x10: sub_1411e0100 writes the edge index here (via sub_1411dfdd0 arg6)
};
static __forceinline float Centroid(BSNavmesh* mesh, unsigned short tri, int axis) {
    char* verts = (char*)mesh->vertices.data;
    unsigned short* t = (unsigned short*)&((clib::BSNavmeshTriangle*)mesh->triangles.data)[(unsigned long long)tri];
    return (F_(float, verts, axis * 4 + t[1] * 0xc) + F_(float, verts, axis * 4 + t[0] * 0xc) +
            F_(float, verts, axis * 4 + t[2] * 0xc)) *
           0.333333f;
}
}
extern "C" char sub_14086ca50(Struct_14086ca50_ctx* ctx, Opaque_14086ca50_u1* u1, Opaque_14086ca50_u2* u2, Struct_14086ca50_out* out) {
    Struct_14086ca50_start* start = ctx->startLocation;  // src: GUESS (medium)
    Loc cur;  // src: GUESS (medium)
    cur.mesh = start->mesh;
    char ok = cur.mesh != 0;  // src: GUESS (medium)
    if (cur.mesh == 0) return 0;
    float pos[3];  // src: GUESS (medium) working point
    float tgt[3];  // src: GUESS (medium) target point
    float last[3];  // src: GUESS (medium) last location
    float* tp = (float*)ctx->endPosition;  // src: GUESS (medium)
    unsigned count = 0;  // src: GUESS (high) step counter, capped at 1000
    pos[0] = start->locationX;
    pos[1] = start->locationY;
    pos[2] = start->locationZ;
    tgt[0] = tp[0];
    tgt[1] = tp[1];
    tgt[2] = tp[2];
    cur.tri = start->tri;
    cur.edge = start->edge;
    last[0] = start->locationX;
    last[1] = start->locationY;
    last[2] = start->locationZ;
    for (;;) {
        unsigned char flagA = 0;  // src: GUESS (medium) pinned-against-edge flag
        unsigned char flagB = 0;  // src: GUESS (medium) target-nudge flag
        cur.edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(cur.mesh, cur.tri, cur.edge, pos, tgt, last, &flagA, &flagB);
        if (flagA) {
            pos[0] = pos[0] + (Centroid((BSNavmesh*)cur.mesh, cur.tri, 0) - pos[0]) * 0.01f;
            pos[1] = pos[1] + (Centroid((BSNavmesh*)cur.mesh, cur.tri, 1) - pos[1]) * 0.01f;
            pos[2] = pos[2] + (Centroid((BSNavmesh*)cur.mesh, cur.tri, 2) - pos[2]) * 0.01f;
            cur.edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(cur.mesh, cur.tri, cur.edge, pos, tgt, last, &flagA, &flagB);
        }
        if (cur.edge != 0xffffffffu) {
            ++count;
            ok = count < 1000;
            if (ok) {
                int* edgeRec = 0;  // src: GUESS (medium) blocking edge record
                BSNavmesh* mesh = (BSNavmesh*)cur.mesh;  // src: GUESS (medium)
                if (cur.edge < 3) {
                    if (((F_(unsigned, mesh->triangles.data, 0xc + (unsigned long long)cur.tri * 0x10) >> (cur.edge & 0x1f)) & 1) != 0) {
                        unsigned short idx = F_(unsigned short, mesh->triangles.data,  // src: GUESS (medium) record index
                                                6 + ((long long)(int)cur.edge + (unsigned long long)cur.tri * 8) * 2);
                        if ((unsigned)idx < mesh->extraEdgeInfo.size) edgeRec = (int*)((Struct_14086ca50_data_el*)mesh->extraEdgeInfo.data)[(unsigned long long)idx].edgeType;
                    }
                }
                Loc nxt;  // src: GUESS (medium) neighbour location
                char adv = BSNavmesh_GetMatchingEdge_e0100(&cur, &nxt);  // src: GUESS (medium) crossed to neighbour
                u64 toff = (unsigned long long)nxt.tri * 0x10;  // src: GUESS (low)
                if (adv == 0 || (F_(unsigned, ((BSNavmesh*)nxt.mesh)->triangles.data, 0xc + toff) & 0x1200) != 0 ||
                    (edgeRec != 0 && (unsigned)(*edgeRec - 1) < 2)) {
                    ok = 0;
                    goto OUT;
                }
                ok = 1;
                if (edgeRec != 0) {
                    float ea[3];  // src: GUESS (medium) edge start
                    float eb[3];  // src: GUESS (medium) edge end
                    ea[0] = ea[1] = ea[2] = 0.0f;
                    eb[0] = eb[1] = eb[2] = 0.0f;
                    ok = BSNavmesh_GetEdgeVertices_df7f0(nxt.mesh, nxt.tri, nxt.edge, ea, eb);
                    if (ok == 0) goto OUT;
                    float t = 0.5f;  // src: GUESS (low) clip parameter along edge
                    BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(ea, eb, pos, tgt, &t);
                    if (t > 1.0f)
                        t = 1.0f;
                    else if (t < 0.0f)
                        t = 0.0f;
                    toff = (unsigned long long)nxt.tri * 0x10;
                    pos[0] = (eb[0] - ea[0]) * t + ea[0];
                    pos[1] = (eb[1] - ea[1]) * t + ea[1];
                    pos[2] = (eb[2] - ea[2]) * t + ea[2];
                    pos[1] = (Centroid((BSNavmesh*)nxt.mesh, nxt.tri, 1) - pos[1]) * 0.01f + pos[1];
                    pos[0] = (Centroid((BSNavmesh*)nxt.mesh, nxt.tri, 0) - pos[0]) * 0.01f + pos[0];
                    pos[2] = (Centroid((BSNavmesh*)nxt.mesh, nxt.tri, 2) - pos[2]) * 0.01f + pos[2];
                    if ((tgt[1] - pos[1]) * (eb[0] - ea[0]) - (tgt[0] - pos[0]) * (eb[1] - ea[1]) <= 0.0f) {
                        tgt[0] = pos[0];
                        tgt[1] = pos[1];
                        tgt[2] = pos[2];
                    }
                }
                if (flagB != 0) {
                    tgt[1] = tgt[1] + (Centroid((BSNavmesh*)nxt.mesh, nxt.tri, 1) - tgt[1]) * 0.01f;
                    tgt[0] = tgt[0] + (Centroid((BSNavmesh*)nxt.mesh, nxt.tri, 0) - tgt[0]) * 0.01f;
                    tgt[2] = tgt[2] + (Centroid((BSNavmesh*)nxt.mesh, nxt.tri, 2) - tgt[2]) * 0.01f;
                }
                cur.edge = nxt.edge;
                cur.mesh = nxt.mesh;
                cur.tri = nxt.tri;
            }
        }
        if (ok == 0 || cur.edge == 0xffffffffu) break;
    }
OUT:
    ((long long*)out)[0] = cur.mesh;
    out->edge = cur.edge;
    out->tri = cur.tri;
    out->locationX = last[0];
    out->locationZ = last[2];
    out->locationY = last[1];
    if (ok == 0) return 0;
    float zt = tgt[2];  // src: GUESS (low) target z copy
    out->edge = 0xffffffffu;
    BSNavmesh_ComputeTriangleZForLocation(((long long*)out)[0], *(long long*)&out->tri, tgt, &zt);
    out->locationX = tgt[0];
    out->locationZ = zt;
    out->locationY = tgt[1];
    return ok;
}
