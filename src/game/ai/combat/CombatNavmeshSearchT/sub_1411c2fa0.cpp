// name: CombatNavmeshSearch::WalkStraightWithFilter  // src: GUESS (confidence: medium) (straight triangle walk clamped at end, each step validated by filter flags and vfunc)
// sub_1411c2fa0: CombatNavmeshSearch -- straight walk across the navmesh like sub_1411c37b0, but each step into the
// neighbour triangle is validated inline by the filter a3 = {byte* skipFlag, obj, filter**}: blocked triangle flags
// (0x200), the edge record's first dword, the sub_141241580 test and the optional filter vfunc +8 must all pass.
// Final state is written to a4 (nav, tri, edge, pos); the end position is clamped by sub_1411e3a50.
#include "types/BSPathing__CheckLineOfSightFilter.h"
#include "types/BSNavmesh.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1411c2fa0_navData_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c2fa0_navData_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_BSNavmesh_triangles_data_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSNavmesh_triangles_data_el_2 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
}

namespace {
// Struct_1411c2fa0_a3_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c2fa0_a3_el {
    unsigned char edgeInfo[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1411c2fa0_nav: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c2fa0_nav {
    unsigned char _pad_0[0x40];
    long long extraEdgeInfo;  // 40  src: GUESS (low) (field of BSNavmesh)
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeInfoCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1411c2fa0_nav) == 0x58, "Struct_1411c2fa0_nav layout");
}

namespace {
// Struct_1411c2fa0_dstTriRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c2fa0_dstTriRec {
    unsigned char _pad_0[0xC];
    int flags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1411c2fa0_dstTriRec) == 0x10, "Struct_1411c2fa0_dstTriRec layout");
}

namespace {
struct Struct_1411c2fa0_startRef;
}
namespace {
// Struct_1411c2fa0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c2fa0_ctx {
    Struct_1411c2fa0_startRef* startRef;   // 00  src: GUESS (low)
    void* targetPosition;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c2fa0_ctx) == 0x10, "Struct_1411c2fa0_ctx layout");
}

namespace {
// Struct_1411c2fa0_filter: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c2fa0_filter {
    void* unk00;                        // 00
    long long zDeltaFunctor;                    // 08  src: GUESS (medium)
    void* lineOfSightFilter;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c2fa0_filter) == 0x18, "Struct_1411c2fa0_filter layout");
}

namespace {
// Struct_1411c2fa0_startRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c2fa0_startRef {
    long long navmesh;                    // 00  src: GUESS (medium)
    unsigned short triangle;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edge;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    float positionX;                        // 18  src: GUESS (medium)
    float positionY;                        // 1C  src: GUESS (medium)
    float positionZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411c2fa0_startRef) == 0x28, "Struct_1411c2fa0_startRef layout");
}

extern "C" int CombatNavmeshSearchT_TestTriangleEdgeCrossing(long long self, unsigned short param_2, int skipEdge, void* param_4, void* param_5, void* param_6, char* outFlag0, char* outFlag1);  // 1411e52c0
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(void* d, void* o);  // 1411e0100
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(long long self, unsigned short tri, unsigned c, void* out1, void* out2);  // 1411df7f0
extern "C" unsigned char PathSmootherAddNodeForLargeZDeltaFunctor_call(long long a, void* b, void* c, int* d);  // 141241580
extern "C" void BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(void* e0, void* e1, void* cur, void* tgt, float* t);  // 1411fb290
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(long long self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50

extern "C" char DAT_141824804[];
extern "C" char DAT_141aca4a0[];

namespace {
struct State {
    long long nav;
    unsigned short tri;
    unsigned short pad[3];
    unsigned c;
    unsigned pad2;
    float pos[3];
    unsigned pad3;
};
struct Next {
    long long nav;
    unsigned short tri;
    unsigned short pad[3];
    unsigned c;
};
struct V3 {
    float x, y, z;
};

// centroid component k of a triangle: ((v0 + v1) + v2) * 1/3
inline float cent(BSNavmesh* nav, unsigned tri, int k) {
    unsigned short* t = (unsigned short*)&((clib::BSNavmeshTriangle*)nav->triangles.data)[(unsigned long long)tri];
    char* V = (char*)nav->vertices.data;
    float a = ((float(*)[3])V)[(unsigned long long)t[0]][k];
    float b = ((float(*)[3])V)[(unsigned long long)t[1]][k];
    float c = ((float(*)[3])V)[(unsigned long long)t[2]][k];
    return ((a + b) + c) * *(const float*)kFloat_0p333333;
}
// p += (centroid - p) * 0.01
inline void nudge(float* p, long long nav, unsigned tri) {
    float n0 = p[0] + ((cent((BSNavmesh*)nav, tri, 0) - p[0]) * *(const float*)kFloat_0p01_copy2);
    float n1 = p[1] + ((cent((BSNavmesh*)nav, tri, 1) - p[1]) * *(const float*)kFloat_0p01_copy2);
    float n2 = p[2] + ((cent((BSNavmesh*)nav, tri, 2) - p[2]) * *(const float*)kFloat_0p01_copy2);
    p[0] = n0;
    p[1] = n1;
    p[2] = n2;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1411c2fa0(Struct_1411c2fa0_ctx* ctx /* src: GUESS (medium) */, long long ptrIn /* src: GUESS (low) */, Struct_1411c2fa0_filter* filter /* src: GUESS (high) */, Struct_1411c2fa0_startRef* out /* src: GUESS (high) */) {
    Struct_1411c2fa0_startRef* startRef = ctx->startRef;  // src: GUESS (medium)
    long long startNav = startRef->navmesh;  // src: GUESS (medium)
    unsigned char ok = startNav != 0;  // src: GUESS (medium)
    if (!startNav)
        return ok;  // src: GUESS (low)
    float cur[3];
    float tgt[3];
    unsigned steps = 0;  // src: GUESS (medium)
    cur[0] = startRef->positionX;
    cur[1] = startRef->positionY;
    cur[2] = startRef->positionZ;
    float* tp = (float*)ctx->targetPosition;
    tgt[0] = tp[0];
    tgt[1] = tp[1];
    tgt[2] = tp[2];
    State S;
    S.nav = startNav;
    S.tri = startRef->triangle;
    unsigned edge = startRef->edge;  // src: GUESS (medium)
    S.c = edge;
    S.pos[0] = startRef->positionX;
    S.pos[1] = startRef->positionY;
    S.pos[2] = startRef->positionZ;
    Next N;
    char flag1, flag2;
    float t;  // src: GUESS (low)
    for (;;) {
        flag2 = 0;
        flag1 = 0;
        edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(S.nav, S.tri, edge, cur, tgt, S.pos, &flag1, &flag2);
        S.c = edge;
        if (flag1) {
            nudge(cur, S.nav, S.tri);
            edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(S.nav, S.tri, edge, cur, tgt, S.pos, &flag1, &flag2);
            S.c = edge;
        }
        if (edge != 0xFFFFFFFF) {
            ok = ++steps < 0x3E8;
            if (steps < 0x3E8) {
                int* edgeRec = 0;  // src: GUESS (medium)
                if (edge <= 2) {
                    long long navData = (long long)((BSNavmesh*)S.nav)->triangles.data;  // src: GUESS (medium)
                    int mask = ((Struct_BSNavmesh_triangles_data_el_2*)navData)[(unsigned long long)S.tri].unk0C;
                    if ((mask >> edge) & 1) {
                        unsigned edgeIdx = ((unsigned short*)((Struct_1411c2fa0_navData_h*)navData)->edgeLinks)[((int)edge + 8LL * S.tri)];  // src: GUESS (medium)
                        if (edgeIdx < ((Struct_1411c2fa0_nav*)S.nav)->extraEdgeInfoCount)
                            edgeRec = (int*)&((Struct_1411c2fa0_a3_el*)(((Struct_1411c2fa0_nav*)S.nav)->extraEdgeInfo))[(unsigned long long)edgeIdx];
                    }
                }
                if (BSNavmesh_GetMatchingEdge_e0100(&S, &N)) {
                    Struct_1411c2fa0_dstTriRec* srcTriRec = (Struct_1411c2fa0_dstTriRec*)(S.nav ? (long long)((BSNavmesh*)S.nav)->triangles.data + 0x10 * (unsigned long long)S.tri : 0);  // src: GUESS (medium)
                    Struct_1411c2fa0_dstTriRec* dstTriRec = (Struct_1411c2fa0_dstTriRec*)&((clib::BSNavmeshTriangle*)(((BSNavmesh*)N.nav)->triangles.data))[(unsigned long long)N.tri];  // src: GUESS (medium)
                    if (srcTriRec && dstTriRec && !(srcTriRec->flags & 0x200)) {
                        int dstFlags = dstTriRec->flags;  // src: GUESS (medium)
                        if (!((dstFlags & 0x200) || (edgeRec && *edgeRec)) && !(*(unsigned char*)filter->unk00 && (dstFlags & 0x10))) {
                            if (PathSmootherAddNodeForLargeZDeltaFunctor_call(filter->zDeltaFunctor, &S, &N, edgeRec)) {
                                long long vfilter = *(long long*)filter->lineOfSightFilter;  // src: GUESS (medium)
                                if ((!vfilter || ((BSPathing__CheckLineOfSightFilter*)vfilter)->CanCrossEdge(&S, &N)) &&
                                    (!edgeRec || *edgeRec != 1)) {
                                    ok = 1;
                                    if (edgeRec) {
                                        V3 edgeStart = {0, 0, 0};
                                        V3 edgeEnd = {0, 0, 0};
                                        ok = BSNavmesh_GetEdgeVertices_df7f0(N.nav, N.tri, N.c, &edgeStart, &edgeEnd);  // src: GUESS (low)
                                        if (!ok) {
                                            edge = S.c;
                                            goto LABEL_49;
                                        }
                                        t = 0.5f;
                                        BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&edgeStart, &edgeEnd, cur, tgt, &t);
                                        float tt = t;  // src: GUESS (medium)
                                        if (t <= 1.0f) {
                                            if (!(t >= 0.0f))
                                                tt = 0.0f;
                                        } else {
                                            tt = 1.0f;
                                        }
                                        t = tt;
                                        cur[0] = ((edgeEnd.x - edgeStart.x) * tt) + edgeStart.x;
                                        cur[1] = ((edgeEnd.y - edgeStart.y) * tt) + edgeStart.y;
                                        cur[2] = ((edgeEnd.z - edgeStart.z) * tt) + edgeStart.z;
                                        nudge(cur, N.nav, N.tri);
                                        if (((tgt[1] - cur[1]) * (edgeEnd.x - edgeStart.x)) - ((tgt[0] - cur[0]) * (edgeEnd.y - edgeStart.y)) <= 0.0f) {
                                            tgt[0] = cur[0];
                                            tgt[1] = cur[1];
                                            tgt[2] = cur[2];
                                        }
                                    }
                                    if (flag2)
                                        nudge(tgt, N.nav, N.tri);
                                    edge = N.c;
                                    S.c = N.c;
                                    S.nav = N.nav;
                                    S.tri = N.tri;
                                    goto LABEL_42;
                                }
                            }
                        }
                    }
                }
                ok = 0;
                edge = S.c;
                goto LABEL_49;
            }
        }
    LABEL_42:
        if (!ok || edge == 0xFFFFFFFF)
            goto LABEL_49;
    }
LABEL_49:
    out->edge = edge;
    out->triangle = S.tri;
    out->navmesh = S.nav;
    out->positionX = S.pos[0];
    out->positionZ = S.pos[2];
    out->positionY = S.pos[1];
    if (ok) {
        unsigned outTri = out->triangle;  // src: GUESS (medium)
        t = tgt[2];
        out->edge = 0xFFFFFFFF;
        BSNavmesh_ComputeTriangleZForLocation(S.nav, outTri, tgt, &t);  // clamp end position to the navmesh
        out->positionX = tgt[0];
        out->positionZ = t;
        out->positionY = tgt[1];
    }
    return ok;  // src: GUESS (low)
}
