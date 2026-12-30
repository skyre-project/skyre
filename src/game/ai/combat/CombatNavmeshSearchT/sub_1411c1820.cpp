// name: CombatNavmeshSearch::WalkStraightPath  // src: GUESS (confidence: medium) (steps triangles via sub_1411e52c0, nudges toward centroids, crosses edges, calls filter callback, wr)
// sub_1411c1820: CombatNavmeshSearch -- walk a straight path across the navmesh from the start state (*a1: nav, tri,
// edge, position) towards the target position a1[1]: step through triangles with sub_1411e52c0, nudge the walk
// position/target 1% towards triangle centroids, cross into the neighbour triangle (sub_1411dfcf0), push each visited
// triangle onto the scrap array *a2, ask the filter callback a3(state, next, edgeRecord), and stop at the target or after
// 1000 steps.  The final state is written to a4 (nav, tri, edge, pos) with the end position clamped by sub_1411e3a50.
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411c1820_triArray_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c1820_triArray_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_cent_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_cent_unk28_el {
    unsigned char unk00[0x10];  // 00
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
// Struct_1411c1820_nextNav: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411c1820_nextNav {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1411c1820_cent_nav: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411c1820_cent_nav {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x10];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1411c1820_cent_nav) == 0x30, "Struct_1411c1820_cent_nav layout");
}

namespace {
// Struct_1411c1820_nav: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c1820_nav {
    unsigned char _pad_0[0x40];
    long long extraEdgeInfo;  // 40  src: GUESS (low) (field of BSNavmesh)
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeInfoCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1411c1820_nav) == 0x58, "Struct_1411c1820_nav layout");
}

namespace {
struct Struct_1411c1820_startState;
}
namespace {
// Struct_1411c1820_walk: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c1820_walk {
    Struct_1411c1820_startState* startState;  // 00  src: GUESS (low)
    void* targetPosition;                         // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c1820_walk) == 0x10, "Struct_1411c1820_walk layout");
}

namespace {
// Struct_1411c1820_startState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c1820_startState {
    long long navmesh;                    // 00  src: GUESS (medium)
    unsigned short tri;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int edge;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    float positionX;                        // 18  src: GUESS (medium)
    float positionY;                        // 1C  src: GUESS (medium)
    float endZ;                        // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411c1820_startState) == 0x28, "Struct_1411c1820_startState layout");
}

namespace {
// Struct_1411c1820_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c1820_owner {
    unsigned char _pad_0[0x8];
    long long entries;                    // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c1820_owner) == 0x20, "Struct_1411c1820_owner layout");
}

extern "C" int CombatNavmeshSearchT_TestTriangleEdgeCrossing(long long self, unsigned short param_2, int skipEdge, void* param_4, void* param_5, void* param_6, char* outFlag0, char* outFlag1);  // 1411e52c0
extern "C" bool BSNavmesh_GetMatchingEdge_dfcf0(long long self, unsigned short a2, unsigned a3, long long* targetRef, unsigned short* a5, unsigned* a6);  // 1411dfcf0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(long long self, unsigned short tri, unsigned c, void* out1, void* out2);  // 1411df7f0
extern "C" void BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(void* e0, void* e1, void* cur, void* tgt, float* t);  // 1411fb290
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(long long self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50

extern "C" char DAT_141824804[];
extern "C" char DAT_141aca4a0[];
extern "C" char vtbl_1417efb40[];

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
struct ScrapFunctor {
    void* vt;
    long long owner;
};

// centroid component k of a triangle: ((v0 + v1) + v2) * 1/3
inline float cent(Struct_1411c1820_cent_nav* nav, unsigned tri, int k) {
    unsigned short* t = (unsigned short*)&((Struct_cent_unk28_el*)nav->unk28)[(unsigned long long)tri];
    char* V = nav->unk10;
    float a = ((float(*)[3])V)[(unsigned long long)t[0]][k];
    float b = ((float(*)[3])V)[(unsigned long long)t[1]][k];
    float c = ((float(*)[3])V)[(unsigned long long)t[2]][k];
    return ((a + b) + c) * *(const float*)kFloat_0p333333;
}
// p += (centroid - p) * 0.01
inline void nudge(float* p, long long nav, unsigned tri) {
    float n0 = p[0] + ((cent((Struct_1411c1820_cent_nav*)nav, tri, 0) - p[0]) * *(const float*)kFloat_0p01_copy2);
    float n1 = p[1] + ((cent((Struct_1411c1820_cent_nav*)nav, tri, 1) - p[1]) * *(const float*)kFloat_0p01_copy2);
    float n2 = p[2] + ((cent((Struct_1411c1820_cent_nav*)nav, tri, 2) - p[2]) * *(const float*)kFloat_0p01_copy2);
    p[0] = n0;
    p[1] = n1;
    p[2] = n2;
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1411c1820(Struct_1411c1820_walk* walk /* src: GUESS (medium) */, s64* scrap /* src: GUESS (medium) */, unsigned char (*filter)(void*, void*, long long) /* src: GUESS (medium) */, Struct_1411c1820_startState* outState /* src: GUESS (medium) */) {
    Struct_1411c1820_startState* startState = walk->startState;  // src: GUESS (medium)
    long long startNav = startState->navmesh;  // src: GUESS (medium)
    unsigned char ok = startNav != 0;  // src: GUESS (medium)
    if (!startNav)
        return ok;  // src: GUESS (low)
    float cur[3];
    float tgt[3];
    cur[0] = startState->positionX;
    cur[1] = startState->positionY;
    cur[2] = startState->endZ;
    float* tp = (float*)walk->targetPosition;
    tgt[0] = tp[0];
    tgt[1] = tp[1];
    tgt[2] = tp[2];
    State S;
    S.nav = startNav;
    S.tri = startState->tri;
    unsigned edge = startState->edge;  // src: GUESS (medium)
    S.c = edge;
    S.pos[0] = startState->positionX;
    S.pos[1] = startState->positionY;
    S.pos[2] = startState->endZ;
    unsigned steps = 0;  // src: GUESS (medium)
    Next N;
    char flag1, flag2;
    float tParam;  // src: GUESS (medium)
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
        if (edge == 0xFFFFFFFF)
            goto LABEL_38;
        ok = ++steps < 0x3E8;
        if (steps >= 0x3E8)
            goto LABEL_38;
        {
            long long edgeRec = 0;  // src: GUESS (medium)
            if (edge <= 2) {
                long long triArray = (long long)((BSNavmesh*)S.nav)->triangles.data;  // src: GUESS (medium)
                int mask = ((Struct_BSNavmesh_triangles_data_el_2*)triArray)[(unsigned long long)S.tri].unk0C;
                if ((mask >> edge) & 1) {
                    unsigned neighbourIdx = ((unsigned short*)((Struct_1411c1820_triArray_h*)triArray)->edgeLinks)[((int)edge + 8LL * S.tri)];  // src: GUESS (medium)
                    if (neighbourIdx < ((Struct_1411c1820_nav*)S.nav)->extraEdgeInfoCount)
                        edgeRec = ((Struct_1411c1820_nav*)S.nav)->extraEdgeInfo + 0xCLL * (unsigned short)neighbourIdx;
                }
            }
            long long nextNav = 0;  // src: GUESS (medium)
            unsigned short nextTri = 0xFFFF;  // src: GUESS (medium)
            unsigned nextEdge = 0xFFFFFFFF;  // src: GUESS (medium)
            char crossed = BSNavmesh_GetMatchingEdge_dfcf0(S.nav, S.tri, edge, &nextNav, &nextTri, &nextEdge);  // src: GUESS (medium)
            long long cand;  // src: GUESS (medium)
            if (!crossed) {
                cand = nextNav;
            } else {
                Struct_1411c1820_owner* owner = (Struct_1411c1820_owner*)(*scrap);  // src: GUESS (medium)
                int count = owner->count;  // src: GUESS (medium)
                if (!count || (cand = nextNav, ((long long*)owner->entries)[(unsigned)(count - 1)] != nextNav)) {
                    ScrapFunctor f;
                    f.vt = vtbl_1417efb40;
                    f.owner = (long long)owner;
                    unsigned slot = BSTArrayBase_AddUninitialized((unsigned*)&owner->count, &f, owner->capacity, 8u);  // src: GUESS (medium)
                    if (slot != 0xFFFFFFFF) {
                        ((long long*)owner->entries)[slot] = nextNav;
                        if (nextNav)
                            _InterlockedIncrement((volatile long*)&((Struct_1411c1820_nextNav*)nextNav)->refCount[0]);
                    }
                    cand = nextNav;
                }
                N.nav = cand;
                N.tri = nextTri;
                N.c = nextEdge;
            }
            if (cand && _InterlockedExchangeAdd((volatile long*)&((Struct_1411c1820_nextNav*)cand)->refCount[0], -1) == 1)
                ((PolymorphicObject*)cand)->DeletingDtor(1);
            if (!crossed || !filter(&S, &N, edgeRec))
                break;
            ok = 1;
            if (edgeRec) {
                V3 edgeStart = {0, 0, 0};
                V3 edgeEnd = {0, 0, 0};
                ok = BSNavmesh_GetEdgeVertices_df7f0(N.nav, N.tri, N.c, &edgeStart, &edgeEnd);  // src: GUESS (low)
                if (!ok)
                    goto LABEL_42;
                tParam = 0.5f;
                BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&edgeStart, &edgeEnd, cur, tgt, &tParam);
                float t = tParam;  // src: GUESS (medium)
                if (tParam <= 1.0f) {
                    if (!(tParam >= 0.0f))
                        t = 0.0f;
                } else {
                    t = 1.0f;
                }
                tParam = t;
                cur[0] = ((edgeEnd.x - edgeStart.x) * t) + edgeStart.x;
                cur[1] = ((edgeEnd.y - edgeStart.y) * t) + edgeStart.y;
                cur[2] = ((edgeEnd.z - edgeStart.z) * t) + edgeStart.z;
                nudge(cur, N.nav, N.tri);
                if (((tgt[1] - cur[1]) * (edgeEnd.x - edgeStart.x)) - ((tgt[0] - cur[0]) * (edgeEnd.y - edgeStart.y)) <= 0.0f) {
                    tgt[0] = cur[0];
                    tgt[1] = cur[1];
                    tgt[2] = cur[2];
                }
            }
            if (flag2)
                nudge(tgt, N.nav, N.tri);
            S.nav = N.nav;
            S.tri = N.tri;
            edge = N.c;
            S.c = N.c;
        }
    LABEL_38:
        if (!ok || edge == 0xFFFFFFFF)
            goto LABEL_43;
    }
    ok = 0;
LABEL_42:
    edge = S.c;
LABEL_43:
    outState->navmesh = S.nav;
    outState->tri = S.tri;
    outState->edge = edge;
    outState->positionX = S.pos[0];
    outState->positionY = S.pos[1];
    outState->endZ = S.pos[2];
    if (ok) {
        outState->edge = 0xFFFFFFFF;
        float endZ = tgt[2];  // src: GUESS (medium)
        BSNavmesh_ComputeTriangleZForLocation(outState->navmesh, outState->tri, tgt, &endZ);
        outState->positionX = tgt[0];
        outState->positionY = tgt[1];
        outState->endZ = endZ;
    }
    return ok;  // src: GUESS (low)
}
