// name: CombatNavmeshSearch::WalkStraightLine  // src: GUESS (confidence: medium) (walks triangle-to-triangle toward target with 1000-step cap, clamps final end position; sibling of s)
// sub_1411c37b0: CombatNavmeshSearch -- same straight walk as sub_1411c1820 but without the visited-triangle list and
// filter callback (a2, a3 unused): walk from the start state (*a1) towards a1[1] using sub_1411e52c0, cross triangle
// edges with sub_1411e0100, nudge walk/target positions 1% towards triangle centroids, stop at the target or after 1000
// steps; final state (nav, tri, edge, pos) is written to a4 with the end position clamped by sub_1411e3a50.
#include "types/BSNavmesh.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_nested.h"
#include "array_element.h"

namespace {
// Struct_1411c37b0_navData_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c37b0_navData_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_1411c37b0_navData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c37b0_navData_el {
    unsigned char _pad_0[0xC];
    int flags;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1411c37b0_nav: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c37b0_nav {
    unsigned char _pad_0[0x28];
    long long triangles;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    long long extraEdgeInfo;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeInfoCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1411c37b0_nav) == 0x58, "Struct_1411c37b0_nav layout");
}

namespace {
struct Struct_1411c37b0_startState;
}
namespace {
// Struct_1411c37b0_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c37b0_query {
    Struct_1411c37b0_startState* startState;  // 00  src: GUESS (low)
    void* targetPosition;                         // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c37b0_query) == 0x10, "Struct_1411c37b0_query layout");
}

namespace {
// Struct_1411c37b0_startState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c37b0_startState {
    long long navmesh;                    // 00  src: GUESS (medium)
    unsigned short triangle;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edgeIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    float positionX;                        // 18  src: GUESS (medium)
    float positionY;                        // 1C  src: GUESS (medium)
    float positionZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411c37b0_startState) == 0x28, "Struct_1411c37b0_startState layout");
}

extern "C" int CombatNavmeshSearchT_TestTriangleEdgeCrossing(long long self, unsigned short param_2, int skipEdge, void* param_4, void* param_5, void* param_6, char* outFlag0, char* outFlag1);  // 1411e52c0
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(void* d, void* o);  // 1411e0100
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(long long self, unsigned short tri, unsigned c, void* out1, void* out2);  // 1411df7f0
extern "C" void BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(void* e0, void* e1, void* cur, void* tgt, float* t);  // 1411fb290
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50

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
inline float cent(BSNavmesh* nav /* src: GUESS (high) */, unsigned tri /* src: GUESS (high) */, int k /* src: GUESS (high) */) {
    unsigned short* triIdx = (unsigned short*)ARRAY_ELEMENT(clib::BSNavmeshTriangle, nav->triangles.data, (unsigned long long)tri);  // src: GUESS (medium)
    char* verts = (char*)nav->vertices.data;  // src: GUESS (medium)
    float a = ((float(*)[3])verts)[(unsigned long long)triIdx[0]][k];  // src: GUESS (low)
    float b = ((float(*)[3])verts)[(unsigned long long)triIdx[1]][k];  // src: GUESS (low)
    float c = ((float(*)[3])verts)[(unsigned long long)triIdx[2]][k];  // src: GUESS (low)
    return ((a + b) + c) * *(const float*)kFloat_0p333333;
}
// p += (centroid - p) * 0.01
inline void nudge(float* p /* src: GUESS (high) */, long long nav /* src: GUESS (high) */, unsigned tri /* src: GUESS (high) */) {
    float n0 = p[0] + ((cent((BSNavmesh*)nav, tri, 0) - p[0]) * *(const float*)kFloat_0p01_copy2);
    float n1 = p[1] + ((cent((BSNavmesh*)nav, tri, 1) - p[1]) * *(const float*)kFloat_0p01_copy2);
    float n2 = p[2] + ((cent((BSNavmesh*)nav, tri, 2) - p[2]) * *(const float*)kFloat_0p01_copy2);
    p[0] = n0;
    p[1] = n1;
    p[2] = n2;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1411c37b0(Struct_1411c37b0_query* query /* src: GUESS (medium) */, long long unused2 /* src: GUESS (high) */, long long unused3 /* src: GUESS (high) */, Struct_1411c37b0_startState* outState /* src: GUESS (high) */) {
    Struct_1411c37b0_startState* startState = query->startState;  // src: GUESS (high)
    long long startNav = startState->navmesh;  // src: GUESS (high)
    unsigned char reached = startNav != 0;  // src: GUESS (medium)
    if (!startNav)
        return reached;  // src: GUESS (low)
    float cur[3];  // src: GUESS (high)
    float tgt[3];  // src: GUESS (high)
    cur[0] = startState->positionX;
    cur[1] = startState->positionY;
    cur[2] = startState->positionZ;
    float* tp = (float*)query->targetPosition;  // src: GUESS (medium)
    tgt[0] = tp[0];
    tgt[1] = tp[1];
    tgt[2] = tp[2];
    State curState;  // src: GUESS (medium)
    curState.nav = startNav;
    curState.tri = startState->triangle;
    unsigned edgeIdx = startState->edgeIndex;  // src: GUESS (medium)
    curState.c = edgeIdx;
    curState.pos[0] = startState->positionX;
    curState.pos[1] = startState->positionY;
    curState.pos[2] = startState->positionZ;
    unsigned steps = 0;  // src: GUESS (high)
    Next nextState;  // src: GUESS (medium)
    char needRecheck;  // src: GUESS (low)
    char nudgeTarget;  // src: GUESS (low)
    float tParam;  // src: GUESS (medium)
    for (;;) {
        nudgeTarget = 0;
        needRecheck = 0;
        edgeIdx = CombatNavmeshSearchT_TestTriangleEdgeCrossing(curState.nav, curState.tri, edgeIdx, cur, tgt, curState.pos, &needRecheck, &nudgeTarget);
        curState.c = edgeIdx;
        if (needRecheck) {
            nudge(cur, curState.nav, curState.tri);
            edgeIdx = CombatNavmeshSearchT_TestTriangleEdgeCrossing(curState.nav, curState.tri, edgeIdx, cur, tgt, curState.pos, &needRecheck, &nudgeTarget);
            curState.c = edgeIdx;
        }
        if (edgeIdx == 0xFFFFFFFF)
            goto LABEL_25;
        reached = ++steps < 0x3E8;
        if (steps >= 0x3E8)
            goto LABEL_25;
        {
            long long edgeRec = 0;  // src: GUESS (low)
            if (edgeIdx <= 2) {
                long long navData = ((Struct_1411c37b0_nav*)curState.nav)->triangles;  // src: GUESS (low)
                int edgeMask = *(int*)&((Struct_1411c37b0_navData_el*)navData)[(unsigned long long)curState.tri].flags;  // src: GUESS (low)
                if ((edgeMask >> edgeIdx) & 1) {
                    unsigned edgeRecIdx = *ARRAY_ELEMENT(unsigned short, ((Struct_1411c37b0_navData_h*)navData)->edgeLinks, ((int)edgeIdx + 8LL * curState.tri));  // src: GUESS (low)
                    if (edgeRecIdx < ((Struct_1411c37b0_nav*)curState.nav)->extraEdgeInfoCount)
                        edgeRec = ((Struct_1411c37b0_nav*)curState.nav)->extraEdgeInfo + 0xC * (unsigned long long)edgeRecIdx;
                }
            }
            if (!BSNavmesh_GetMatchingEdge_e0100(&curState, &nextState))
                break;
            reached = 1;
            if (edgeRec) {
                V3 edgeStart = {0, 0, 0};  // src: GUESS (medium)
                V3 edgeEnd = {0, 0, 0};  // src: GUESS (medium)
                reached = BSNavmesh_GetEdgeVertices_df7f0(nextState.nav, nextState.tri, nextState.c, &edgeStart, &edgeEnd);  // src: GUESS (low)
                if (!reached)
                    goto LABEL_29;
                tParam = 0.5f;
                BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&edgeStart, &edgeEnd, cur, tgt, &tParam);
                float t = tParam;  // src: GUESS (medium)
                if (tParam > 1.0f) {
                    t = 1.0f;
                    tParam = t;
                } else if (tParam < 0.0f) {
                    t = 0.0f;
                    tParam = t;
                }
                cur[0] = ((edgeEnd.x - edgeStart.x) * t) + edgeStart.x;
                cur[1] = ((edgeEnd.y - edgeStart.y) * t) + edgeStart.y;
                cur[2] = ((edgeEnd.z - edgeStart.z) * t) + edgeStart.z;
                nudge(cur, nextState.nav, nextState.tri);
                if (((tgt[1] - cur[1]) * (edgeEnd.x - edgeStart.x)) - ((tgt[0] - cur[0]) * (edgeEnd.y - edgeStart.y)) <= 0.0f) {
                    tgt[0] = cur[0];
                    tgt[1] = cur[1];
                    tgt[2] = cur[2];
                }
            }
            if (nudgeTarget)
                nudge(tgt, nextState.nav, nextState.tri);
            edgeIdx = nextState.c;
            curState.c = nextState.c;
            curState.nav = nextState.nav;
            curState.tri = nextState.tri;
        }
    LABEL_25:
        if (!reached || edgeIdx == 0xFFFFFFFF)
            goto LABEL_30;
    }
    reached = 0;
LABEL_29:
    edgeIdx = curState.c;
LABEL_30:
    outState->navmesh = curState.nav;
    outState->edgeIndex = edgeIdx;
    outState->triangle = curState.tri;
    outState->positionX = curState.pos[0];
    outState->positionZ = curState.pos[2];
    outState->positionY = curState.pos[1];
    if (reached) {
        BSNavmesh* navOut = (BSNavmesh*)(outState->navmesh);  // src: GUESS (medium)
        unsigned short triOut = outState->triangle;  // src: GUESS (medium)
        tParam = tgt[2];
        outState->edgeIndex = 0xFFFFFFFF;
        BSNavmesh_ComputeTriangleZForLocation(navOut, triOut, tgt, &tParam);
        outState->positionX = tgt[0];
        outState->positionZ = tParam;
        outState->positionY = tgt[1];
    }
    return reached;  // src: GUESS (low)
}
