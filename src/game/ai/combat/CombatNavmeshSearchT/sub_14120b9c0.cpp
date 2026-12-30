// name: CombatNavmeshSearch::WalkStraightPathWithCost  // src: GUESS (confidence: medium) (steps across navmesh triangles toward target, refuses blocked edges, accumulates distance cost into )
// sub_14120b9c0: CombatNavmeshSearch -- straight walk across the navmesh like sub_1411c37b0 with a cost-tracking filter
// a3 = {byte* flags[3], ..., refPos[3] at +0x10, accumulated cost +0x1c, multiplier +0x20, state byte +0x24}: crossing
// into a triangle is refused for blocked edges (record dword == 1), flag mismatches (0x10 / 0x200), and the distance
// from refPos is accumulated whenever the triangle's 0x40 flag toggles the state.  Final state goes to a4.
#include "types/NavmeshPathPoint.h"
#include "types/BSNavmesh.h"
#include <intrin.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_14120b9c0_navEdges_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14120b9c0_navEdges_h {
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
// Struct_14120b9c0_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14120b9c0_unk40_el {
    unsigned char edgeType[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14120b9c0_nav: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120b9c0_nav {
    unsigned char _pad_0[0x40];
    long long extraEdgeInfos;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14120b9c0_nav) == 0x58, "Struct_14120b9c0_nav layout");
}

namespace {
// Struct_14120b9c0_triRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120b9c0_triRec {
    unsigned char _pad_0[0xC];
    int triFlags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14120b9c0_triRec) == 0x10, "Struct_14120b9c0_triRec layout");
}

namespace {
// Struct_14120b9c0_flagsPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120b9c0_flagsPtr {
    unsigned char avoidRestricted;                // 00  src: GUESS (low)
    unsigned char allowWater;                // 01  src: GUESS (medium)
    unsigned char allowLand;                // 02  src: GUESS (medium)
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_14120b9c0_flagsPtr) == 0x8, "Struct_14120b9c0_flagsPtr layout");
}

namespace {
struct Struct_14120b9c0_startRec;
}
namespace {
// Struct_14120b9c0_pathIn: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120b9c0_pathIn {
    Struct_14120b9c0_startRec* startRec;   // 00  src: GUESS (low)
    void* tgtSrc;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14120b9c0_pathIn) == 0x10, "Struct_14120b9c0_pathIn layout");
}

namespace {
// Struct_14120b9c0_startRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120b9c0_startRec {
    long long startNav;                    // 00  src: GUESS (low)
    unsigned short tri;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int cost;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    float locationX;                        // 18  src: GUESS (medium)
    float locationY;                        // 1C  src: GUESS (medium)
    float locationZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14120b9c0_startRec) == 0x28, "Struct_14120b9c0_startRec layout");
}

namespace {
// Struct_14120b9c0_walkState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120b9c0_walkState {
    Struct_14120b9c0_flagsPtr* flagsPtr;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    float originX;                        // 10  src: GUESS (medium)
    float originY;                        // 14  src: GUESS (medium)
    float originZ;                        // 18  src: GUESS (medium)
    float weightedDistance;                        // 1C  src: GUESS (medium)
    float flaggedMultiplier;                        // 20  src: GUESS (low)
    char state;                         // 24  src: GUESS (medium)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_14120b9c0_walkState) == 0x28, "Struct_14120b9c0_walkState layout");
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
    long long nav;  // src: GUESS (medium)
    unsigned short tri;  // src: GUESS (medium)
    unsigned short pad[3];
    unsigned c;  // src: GUESS (medium)
    unsigned pad2;
    float pos[3];  // src: GUESS (medium)
    unsigned pad3;
};
struct Next {
    long long nav;  // src: GUESS (medium)
    unsigned short tri;  // src: GUESS (medium)
    unsigned short pad[3];
    unsigned c;  // src: GUESS (medium)
};
struct V3 {
    float x, y, z;
};

// centroid component k of a triangle: ((v0 + v1) + v2) * 1/3
inline float cent(BSNavmesh* nav /* src: GUESS (medium) */, unsigned tri /* src: GUESS (medium) */, int k /* src: GUESS (medium) */) {
    unsigned short* t = (unsigned short*)&((clib::BSNavmeshTriangle*)nav->triangles.data)[(unsigned long long)tri];  // src: GUESS (medium)
    char* V = (char*)nav->vertices.data;  // src: GUESS (medium)
    float a = ((float(*)[3])V)[(unsigned long long)t[0]][k];  // src: GUESS (medium)
    float b = ((float(*)[3])V)[(unsigned long long)t[1]][k];  // src: GUESS (medium)
    float c = ((float(*)[3])V)[(unsigned long long)t[2]][k];  // src: GUESS (medium)
    return ((a + b) + c) * *(const float*)kFloat_0p333333;
}
// p += (centroid - p) * 0.01
inline void nudge(float* p /* src: GUESS (medium) */, long long nav /* src: GUESS (medium) */, unsigned tri /* src: GUESS (medium) */) {
    float n0 = p[0] + ((cent((BSNavmesh*)nav, tri, 0) - p[0]) * *(const float*)kFloat_0p01_copy2);  // src: GUESS (medium)
    float n1 = p[1] + ((cent((BSNavmesh*)nav, tri, 1) - p[1]) * *(const float*)kFloat_0p01_copy2);  // src: GUESS (medium)
    float n2 = p[2] + ((cent((BSNavmesh*)nav, tri, 2) - p[2]) * *(const float*)kFloat_0p01_copy2);  // src: GUESS (medium)
    p[0] = n0;
    p[1] = n1;
    p[2] = n2;
}
}

extern "C" long long sub_14120b9c0(Struct_14120b9c0_pathIn* pathIn /* src: GUESS (medium) */, long long unusedArg /* src: GUESS (high) */, Struct_14120b9c0_walkState* walkState /* src: GUESS (medium) */, NavmeshPathPoint* outState /* src: GUESS (medium) */) {
    Struct_14120b9c0_startRec* startRec = pathIn->startRec;  // src: GUESS (medium)
    long long startNav = startRec->startNav;  // src: GUESS (medium)
    unsigned char ok = startNav != 0;  // src: GUESS (medium)
    if (!startNav)
        return ok;  // src: GUESS (low)
    float cur[3];  // src: GUESS (medium)
    float tgt[3];  // src: GUESS (medium)
    unsigned iterCount = 0;  // src: GUESS (medium)
    cur[0] = startRec->locationX;
    cur[1] = startRec->locationY;
    cur[2] = startRec->locationZ;
    float* tgtSrc = (float*)pathIn->tgtSrc;  // src: GUESS (medium)
    tgt[0] = tgtSrc[0];
    tgt[1] = tgtSrc[1];
    tgt[2] = tgtSrc[2];
    State st;  // src: GUESS (medium)
    st.nav = startNav;
    st.tri = startRec->tri;
    unsigned curCost = startRec->cost;  // src: GUESS (medium)
    st.c = curCost;
    st.pos[0] = startRec->locationX;
    st.pos[1] = startRec->locationY;
    st.pos[2] = startRec->locationZ;
    Next nxt;  // src: GUESS (medium)
    char needNudge, nudgeTgt;  // src: GUESS (medium)
    float t;  // src: GUESS (medium)
    for (;;) {
        nudgeTgt = 0;
        needNudge = 0;
        curCost = CombatNavmeshSearchT_TestTriangleEdgeCrossing(st.nav, st.tri, curCost, cur, tgt, st.pos, &needNudge, &nudgeTgt);
        st.c = curCost;
        if (needNudge) {
            nudge(cur, st.nav, st.tri);
            curCost = CombatNavmeshSearchT_TestTriangleEdgeCrossing(st.nav, st.tri, curCost, cur, tgt, st.pos, &needNudge, &nudgeTgt);
            st.c = curCost;
        }
        if (curCost == 0xFFFFFFFF)
            goto LABEL_43;
        ok = ++iterCount < 0x3E8;
        if (iterCount >= 0x3E8)
            goto LABEL_43;
        {
            int* edgeRec = 0;  // src: GUESS (medium)
            if (curCost <= 2) {
                long long navEdges = (long long)((BSNavmesh*)st.nav)->triangles.data;  // src: GUESS (medium)
                int edgeMask = ((Struct_BSNavmesh_triangles_data_el_2*)navEdges)[(unsigned long long)st.tri].unk0C;  // src: GUESS (medium)
                if ((edgeMask >> curCost) & 1) {
                    unsigned edgeIdx = ((unsigned short*)((Struct_14120b9c0_navEdges_h*)navEdges)->edgeLinks)[((int)curCost + 8LL * st.tri)];  // src: GUESS (medium)
                    if (edgeIdx < ((Struct_14120b9c0_nav*)st.nav)->extraEdgeCount)
                        edgeRec = (int*)&((Struct_14120b9c0_unk40_el*)(((Struct_14120b9c0_nav*)st.nav)->extraEdgeInfos))[(unsigned long long)edgeIdx];
                }
            }
            if (!BSNavmesh_GetMatchingEdge_e0100(&st, &nxt))
                break;
            Struct_14120b9c0_triRec* triRec = (Struct_14120b9c0_triRec*)&((clib::BSNavmeshTriangle*)(((BSNavmesh*)nxt.nav)->triangles.data))[(unsigned long long)nxt.tri];  // src: GUESS (medium)
            if (!triRec || (edgeRec && *edgeRec == 1))
                break;
            Struct_14120b9c0_flagsPtr* flagsPtr = walkState->flagsPtr;  // src: GUESS (medium)
            if (flagsPtr->avoidRestricted) {
                if (triRec->triFlags & 0x10)
                    break;
            }
            if ((!flagsPtr->allowWater && (triRec->triFlags & 0x200)) || (!flagsPtr->allowLand && !(triRec->triFlags & 0x200)))
                break;
            if (triRec) {
                int triFlags = triRec->triFlags;  // src: GUESS (medium)
                char prevState = walkState->state;  // src: GUESS (medium)
                char newState = (triFlags & 0x40) != 0;  // src: GUESS (medium)
                if (newState != prevState) {
                    float dy = st.pos[1] - walkState->originY;  // src: GUESS (medium)
                    float dx = st.pos[0] - walkState->originX;  // src: GUESS (medium)
                    float dz = st.pos[2] - walkState->originZ;  // src: GUESS (medium)
                    float dist = sqrtf(((dy * dy) + (dx * dx)) + (dz * dz));  // src: GUESS (medium)
                    float mult = prevState ? walkState->flaggedMultiplier : 1.0f;  // src: GUESS (medium)
                    walkState->state = newState;
                    walkState->weightedDistance = (mult * dist) + walkState->weightedDistance;
                }
            }
            ok = 1;
            if (edgeRec) {
                V3 edgeA = {0, 0, 0};  // src: GUESS (medium)
                V3 edgeB = {0, 0, 0};  // src: GUESS (medium)
                ok = BSNavmesh_GetEdgeVertices_df7f0(nxt.nav, nxt.tri, nxt.c, &edgeA, &edgeB);  // src: GUESS (low)
                if (!ok)
                    goto LABEL_47;
                t = 0.5f;
                BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&edgeA, &edgeB, cur, tgt, &t);
                float frac = t;  // src: GUESS (medium)
                if (t > 1.0f) {
                    frac = 1.0f;
                    t = frac;
                } else if (t < 0.0f) {
                    frac = 0.0f;
                    t = frac;
                }
                cur[0] = ((edgeB.x - edgeA.x) * frac) + edgeA.x;
                cur[1] = ((edgeB.y - edgeA.y) * frac) + edgeA.y;
                cur[2] = ((edgeB.z - edgeA.z) * frac) + edgeA.z;
                nudge(cur, nxt.nav, nxt.tri);
                if (((tgt[1] - cur[1]) * (edgeB.x - edgeA.x)) - ((tgt[0] - cur[0]) * (edgeB.y - edgeA.y)) <= 0.0f) {
                    tgt[0] = cur[0];
                    tgt[1] = cur[1];
                    tgt[2] = cur[2];
                }
            }
            if (nudgeTgt)
                nudge(tgt, nxt.nav, nxt.tri);
            st.tri = nxt.tri;
            curCost = nxt.c;
            st.c = nxt.c;
            st.nav = nxt.nav;
        }
    LABEL_43:
        if (!ok || curCost == 0xFFFFFFFF)
            goto LABEL_48;
    }
    ok = 0;
LABEL_47:
    curCost = st.c;
LABEL_48:
    *(long long*)&outState->triangle = st.nav;
    outState->edgeIndex = curCost;
    outState->triangleIndex = st.tri;
    outState->pos.x = st.pos[0];
    outState->pos.z = st.pos[2];
    outState->pos.y = st.pos[1];
    if (ok) {
        unsigned tri2 = outState->triangleIndex;  // src: GUESS (medium)
        BSNavmesh* nav2 = (BSNavmesh*)outState->triangle;  // src: GUESS (medium)
        t = tgt[2];
        outState->edgeIndex = 0xFFFFFFFF;
        BSNavmesh_ComputeTriangleZForLocation(nav2, tri2, tgt, &t);
        outState->pos.x = tgt[0];
        outState->pos.z = t;
        outState->pos.y = tgt[1];
    }
    return ok;  // src: GUESS (low)
}
