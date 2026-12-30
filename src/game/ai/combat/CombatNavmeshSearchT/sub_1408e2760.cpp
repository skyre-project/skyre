// name: CombatNavmeshSearchT::WalkTrianglesToTarget  // src: GUESS (confidence: medium) (loops triangle steps, crosses portal edges toward target, writes result position)
// sub_1408e2760: navmesh triangle line-of-sight / portal traversal step loop
#include <stdint.h>

namespace {
// Struct_1408e2760_tris_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e2760_tris_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_1408e2760_unk28_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e2760_unk28_el_b {
    unsigned char vertexIndices[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1408e2760_tris_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e2760_tris_el {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1408e2760_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e2760_unk40_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1408e2760_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e2760_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1408e2760_unk28_el) == 0x10, "Struct_1408e2760_unk28_el layout");
}

namespace {
// Struct_1408e2760_m: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e2760_m {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    char* tris;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x10];
    char* portals;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int portalCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1408e2760_m) == 0x58, "Struct_1408e2760_m layout");
}

// Opaque_1408e2760_portal: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e2760_portal;

namespace {
// Struct_1408e2760_searchCtx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e2760_searchCtx {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1408e2760_searchCtx) == 0x28, "Struct_1408e2760_searchCtx layout");
}

namespace {
// Struct_1408e2760_navState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e2760_navState {
    void* startPos;                        // 00  src: GUESS (low)
    void* targetPos;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1408e2760_navState) == 0x10, "Struct_1408e2760_navState layout");
}

namespace {
// Struct_1408e2760_nextMesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e2760_nextMesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    Struct_1408e2760_unk28_el* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e2760_nextMesh) == 0x30, "Struct_1408e2760_nextMesh layout");
}

struct TriData {
    char* mesh;
    unsigned short tri;
    unsigned short pad0a;
    unsigned int pad0c;
    unsigned int edge;
    unsigned int pad14;
};

struct V3_1411df7f0 {
    float x;
    float y;
    float z;
};

namespace {
struct NavPos {
    char* mesh;
    unsigned short tri;
    unsigned short pad0a;
    unsigned int pad0c;
    unsigned int edge;
    unsigned int pad14;
    V3_1411df7f0 pos;
};
}  // namespace

extern "C" char sub_1408e3530(void** ctx, TriData* edgeA, TriData* edgeB);
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(long long self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50
extern "C" int CombatNavmeshSearchT_TestTriangleEdgeCrossing(long long self, unsigned short param_2, int skipEdge, void* param_4, void* param_5, void* param_6, char* outFlag0, char* outFlag1);  // 1411e52c0
extern "C" bool BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(float* a1, float* a2, float* a3, float* a4, float* a5);  // 1411fb290

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1408e2760(Struct_1408e2760_navState* navState /* src: GUESS (medium) */, void* unusedArg /* src: GUESS (high) */, Struct_1408e2760_searchCtx* searchCtx /* src: GUESS (low) */, NavPos* outResult /* src: GUESS (medium) */) {
    (void)unusedArg;
    NavPos* startPos = (NavPos*)navState->startPos;  // src: GUESS (high)
    char* startMesh = startPos->mesh;  // src: GUESS (high)
    bool ok = (startMesh != 0);
    if (!startMesh)
        return ok;

    V3_1411df7f0* targetPos = (V3_1411df7f0*)navState->targetPos;  // src: GUESS (medium)
    unsigned int iterCount = 0;  // src: GUESS (medium)

    V3_1411df7f0 curPos;
    curPos.x = startPos->pos.x;
    curPos.y = startPos->pos.y;
    curPos.z = startPos->pos.z;

    V3_1411df7f0 endPos;
    endPos.x = targetPos->x;
    endPos.y = targetPos->y;
    endPos.z = targetPos->z;

    TriData curTri;
    curTri.mesh = startMesh;
    curTri.tri = startPos->tri;
    unsigned int edge = startPos->edge;
    curTri.edge = edge;

    V3_1411df7f0 lastPos;
    lastPos.x = startPos->pos.x;
    lastPos.y = startPos->pos.y;
    lastPos.z = startPos->pos.z;

    char endNudge = 0;
    float scratch = 0.0f;

    while (true) {
        endNudge = 0;
        *(char*)&scratch = 0;
        int newEdge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(
            (long long)curTri.mesh,
            curTri.tri,
            edge,
            &curPos,
            &endPos,
            &lastPos,
            (char*)&scratch,
            &endNudge);
        edge = newEdge;
        curTri.edge = newEdge;

        if (*(char*)&scratch) {
            Struct_1408e2760_m* m = (Struct_1408e2760_m*)curTri.mesh;
            unsigned short t = curTri.tri;
            float* verts = (float*)m->verts;
            unsigned short* triPtr = (unsigned short*)&((Struct_1408e2760_unk28_el_b*)m->tris)[t];
            unsigned short firstVertex = triPtr[0];
            unsigned short secondVertex = triPtr[1];
            unsigned short thirdVertex = triPtr[2];
            float sx = verts[3ULL * firstVertex + 0] + verts[3ULL * secondVertex + 0] + verts[3ULL * thirdVertex + 0];
            float sy = verts[3ULL * secondVertex + 1] + verts[3ULL * firstVertex + 1] + verts[3ULL * thirdVertex + 1];
            float sz = verts[3ULL * secondVertex + 2] + verts[3ULL * firstVertex + 2] + verts[3ULL * thirdVertex + 2];
            curPos.x = curPos.x + ((sx * 0.33333299f - curPos.x) * 0.0099999998f);
            curPos.y = curPos.y + ((sy * 0.33333299f - curPos.y) * 0.0099999998f);
            curPos.z = curPos.z + ((sz * 0.33333299f - curPos.z) * 0.0099999998f);
            edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(
                (long long)m,
                t,
                newEdge,
                &curPos,
                &endPos,
                &lastPos,
                (char*)&scratch,
                &endNudge);
            curTri.edge = edge;
        }

        if (edge == 0xFFFFFFFFU)
            goto check_continue;

        ++iterCount;
        ok = (iterCount < 1000U);
        if (iterCount >= 1000U)
            goto check_continue;

        Opaque_1408e2760_portal* portal = 0;
        if (edge <= 2U) {
            Struct_1408e2760_m* m = (Struct_1408e2760_m*)curTri.mesh;
            unsigned short t = curTri.tri;
            char* tris = m->tris;
            unsigned int flags = ((Struct_1408e2760_tris_el*)tris)[t].flags;
            if ((flags >> edge) & 1U) {
                unsigned int idx = ((unsigned short*)((Struct_1408e2760_tris_h*)tris)->edgeLinks)[((int)edge + 8LL * t)];
                if (idx < m->portalCount) {
                    portal = (Opaque_1408e2760_portal*)&((Struct_1408e2760_unk40_el*)m->portals)[idx];
                }
            }
        }

        TriData nextTri;
        if (!BSNavmesh_GetMatchingEdge_e0100((char*)&curTri, (char*)&nextTri) || !sub_1408e3530((void**)searchCtx, &curTri, &nextTri)) {
            ok = false;
            edge = curTri.edge;
            break;
        }

        ok = true;
        Struct_1408e2760_nextMesh* nextMesh;
        unsigned short nextTriIdx;
        float ex;
        float ey;

        if (portal) {
            V3_1411df7f0 edgeStart;
            V3_1411df7f0 edgeEnd;
            *(long long*)&edgeStart.x = 0;
            edgeStart.z = 0.0f;
            *(long long*)&edgeEnd.x = 0;
            edgeEnd.z = 0.0f;
            ok = BSNavmesh_GetEdgeVertices_df7f0(nextTri.mesh, nextTri.tri, nextTri.edge, &edgeStart, &edgeEnd);
            if (!ok) {
                edge = curTri.edge;
                break;
            }
            scratch = 0.5f;
            BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&edgeStart.x, &edgeEnd.x, &curPos.x, &endPos.x, &scratch);
            float t = scratch;
            if (t > 1.0f) {
                t = 1.0f;
                scratch = t;
            } else if (t < 0.0f) {
                t = 0.0f;
                scratch = t;
            }

            float dx = edgeEnd.x - edgeStart.x;
            float dy = edgeEnd.y - edgeStart.y;
            float dz = edgeEnd.z - edgeStart.z;
            nextMesh = (Struct_1408e2760_nextMesh*)nextTri.mesh;
            nextTriIdx = nextTri.tri;
            float px = dx * t + edgeStart.x;
            float py = dy * t + edgeStart.y;
            float pz = dz * t + edgeStart.z;
            curPos.x = px;
            curPos.y = py;
            curPos.z = pz;

            float* verts = (float*)nextMesh->verts;
            unsigned short* triPtr = (unsigned short*)(nextMesh->triangles)[nextTriIdx].unk00;
            unsigned short firstVertex = triPtr[0];
            unsigned short secondVertex = triPtr[1];
            unsigned short thirdVertex = triPtr[2];

            float sy = verts[3ULL * secondVertex + 1] + verts[3ULL * firstVertex + 1] + verts[3ULL * thirdVertex + 1];
            float sx = verts[3ULL * secondVertex + 0] + verts[3ULL * firstVertex + 0] + verts[3ULL * thirdVertex + 0];
            float sz = verts[3ULL * firstVertex + 2] + verts[3ULL * secondVertex + 2] + verts[3ULL * thirdVertex + 2];

            ey = endPos.y;
            float ny = ((sy * 0.33333299f - py) * 0.0099999998f) + py;
            float nx = ((sx * 0.33333299f - px) * 0.0099999998f) + px;
            ex = endPos.x;
            float nz = ((sz * 0.33333299f - pz) * 0.0099999998f) + pz;
            curPos.y = ny;
            curPos.x = nx;
            curPos.z = nz;

            if (((ey - ny) * dx - (ex - nx) * dy) <= 0.0f) {
                ex = nx;
                endPos.z = nz;
                ey = ny;
                endPos.x = nx;
                endPos.y = ny;
            }
        } else {
            ey = endPos.y;
            ex = endPos.x;
            nextTriIdx = nextTri.tri;
            nextMesh = (Struct_1408e2760_nextMesh*)nextTri.mesh;
        }

        if (endNudge) {
            float* verts = (float*)nextMesh->verts;
            unsigned short* triPtr = (unsigned short*)(nextMesh->triangles)[nextTriIdx].unk00;
            unsigned short firstVertex = triPtr[0];
            unsigned short secondVertex = triPtr[1];
            unsigned short thirdVertex = triPtr[2];
            float sx = verts[3ULL * firstVertex + 0] + verts[3ULL * secondVertex + 0] + verts[3ULL * thirdVertex + 0];
            float sy = verts[3ULL * secondVertex + 1] + verts[3ULL * firstVertex + 1] + verts[3ULL * thirdVertex + 1];
            float sz = verts[3ULL * secondVertex + 2] + verts[3ULL * firstVertex + 2] + verts[3ULL * thirdVertex + 2];
            float nEx = ex + ((sx * 0.33333299f - ex) * 0.0099999998f);
            float nEy = ey + ((sy * 0.33333299f - ey) * 0.0099999998f);
            float nEz = endPos.z + ((sz * 0.33333299f - endPos.z) * 0.0099999998f);
            endPos.x = nEx;
            endPos.y = nEy;
            endPos.z = nEz;
        }

        edge = nextTri.edge;
        curTri.edge = edge;
        curTri.mesh = (char*)nextMesh;
        curTri.tri = nextTriIdx;

    check_continue:
        if (!ok || edge == 0xFFFFFFFFU)
            break;
    }

    outResult->mesh = curTri.mesh;
    outResult->edge = edge;
    outResult->tri = curTri.tri;
    outResult->pos.x = lastPos.x;
    outResult->pos.z = lastPos.z;
    outResult->pos.y = lastPos.y;

    if (ok) {
        scratch = endPos.z;
        outResult->edge = 0xFFFFFFFFU;
        BSNavmesh_ComputeTriangleZForLocation((long long)outResult->mesh, outResult->tri, &endPos.x, &scratch);
        outResult->pos.x = endPos.x;
        outResult->pos.z = scratch;
        outResult->pos.y = endPos.y;
    }

    return ok;
}
