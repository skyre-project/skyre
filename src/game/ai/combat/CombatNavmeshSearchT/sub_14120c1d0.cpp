// name: CombatNavmeshSearchT::RaycastNavmesh  // src: GUESS (confidence: medium) (walks triangles via edge portals, filters entries, accumulates distance, ends at hit or target)
// sub_14120c1d0: navmesh raycast / step traversal across triangle edges and portals
#include "types/CombatNavmeshSearchT.h"
#include <stdint.h>
#include <intrin.h>
#include "types/BSNavmesh.h"
#include "types/Struct_CombatNavmeshSearchT_unk28_el_2.h"
#include "types/_nested.h"

namespace {
// Struct_14120c1d0_tris_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14120c1d0_tris_h {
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
// Struct_14120c1d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14120c1d0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_14120c1d0_data_el) == 0xC, "Struct_14120c1d0_data_el layout");
}

namespace {
// Struct_14120c1d0_flg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14120c1d0_flg {
    unsigned char unk00;                // 00
    unsigned char unk01;                // 01
    unsigned char unk02;                // 02
    unsigned char _pad_3[0x5];
};
static_assert(sizeof(Struct_14120c1d0_flg) == 0x8, "Struct_14120c1d0_flg layout");
}

namespace {
// Struct_14120c1d0_nextTriPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14120c1d0_nextTriPtr {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14120c1d0_nextTriPtr) == 0x10, "Struct_14120c1d0_nextTriPtr layout");
}

struct V3_1411df7f0 {
    float x;
    float y;
    float z;
};

namespace {

struct NavLoc {
    char* mesh;
    unsigned short tri;
    unsigned short padA;
    unsigned int padC;
    int edge;
};

struct NavResult {
    char* mesh;
    unsigned short tri;
    unsigned short padA;
    unsigned int padC;
    int edge;
    unsigned int pad14;
    V3_1411df7f0 pos;
};

struct RayInput {
    NavResult* start;
    V3_1411df7f0* endPos;
};

struct RayFilter {
    Struct_14120c1d0_flg* flags;
    char* extra;
    V3_1411df7f0 refPos;
    float accumDist;
    float mult;
    unsigned char state;
};

}  // namespace

extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(BSNavmesh* self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50
extern "C" int CombatNavmeshSearchT_TestTriangleEdgeCrossing(long long self, unsigned short param_2, int skipEdge, void* param_4, void* param_5, void* param_6, char* outFlag0, char* outFlag1);  // 1411e52c0
extern "C" bool BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(float* a1, float* a2, float* a3, float* a4, float* a5);  // 1411fb290
extern "C" bool sub_14120de60(char* cache, char* keyIn, unsigned long long key);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14120c1d0(RayInput* input /* src: GUESS (medium) */, void* ctx /* src: GUESS (high) */, RayFilter* filter /* src: GUESS (medium) */, NavResult* result /* src: GUESS (medium) */) {
    (void)ctx;
    NavResult* start = input->start;
    char* initMesh = start->mesh;
    bool ok = (initMesh != nullptr);
    if (!initMesh)
        return ok;

    V3_1411df7f0* endPtr = input->endPos;
    unsigned int iter = 0;

    V3_1411df7f0 curStart;
    curStart.x = start->pos.x;
    curStart.y = start->pos.y;
    curStart.z = start->pos.z;

    V3_1411df7f0 curEnd;
    curEnd.x = endPtr->x;
    curEnd.y = endPtr->y;
    curEnd.z = endPtr->z;

    NavLoc curLoc;
    curLoc.mesh = initMesh;
    curLoc.tri = start->tri;
    int edge = start->edge;
    curLoc.edge = edge;

    V3_1411df7f0 hitPos;
    hitPos.x = start->pos.x;
    hitPos.y = start->pos.y;
    hitPos.z = start->pos.z;

    char flag56 = 0;
    float scratch = 0.0f;

    while (true) {
        flag56 = 0;
        *(char*)&scratch = 0;
        int res = CombatNavmeshSearchT_TestTriangleEdgeCrossing(
            (long long)curLoc.mesh,
            curLoc.tri,
            edge,
            &curStart,
            &curEnd,
            &hitPos,
            (char*)&scratch,
            &flag56);
        edge = res;
        curLoc.edge = res;

        if (*(char*)&scratch) {
            BSNavmesh* m = (BSNavmesh*)curLoc.mesh;  // src: GUESS (confidence: medium) (read off the code: m -> BSNavmesh)
            unsigned short t = curLoc.tri;
            float* verts = (float*)m->vertices.data;
            unsigned short* triPtr = (unsigned short*)&((clib::BSNavmeshTriangle*)m->triangles.data)[(size_t)t];
            size_t firstVertex = (size_t)triPtr[0] * 3;
            size_t secondVertex = (size_t)triPtr[1] * 3;
            size_t thirdVertex = (size_t)triPtr[2] * 3;

            float sx = verts[firstVertex] + verts[secondVertex] + verts[thirdVertex];
            float sy = verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1];
            float sz = verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2];

            curStart.x = curStart.x + ((sx * 0.33333299f - curStart.x) * 0.0099999998f);
            curStart.y = curStart.y + ((sy * 0.33333299f - curStart.y) * 0.0099999998f);
            curStart.z = curStart.z + ((sz * 0.33333299f - curStart.z) * 0.0099999998f);

            edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(
                (long long)m,
                t,
                res,
                &curStart,
                &curEnd,
                &hitPos,
                (char*)&scratch,
                &flag56);
            curLoc.edge = edge;
        }

        if (edge == -1)
            goto LABEL_44;

        ++iter;
        ok = (iter < 1000u);
        if (iter >= 1000u)
            goto LABEL_44;

        int* portal = nullptr;
        if ((unsigned int)edge <= 2u) {
            BSNavmesh* m = (BSNavmesh*)curLoc.mesh;
            unsigned short t = curLoc.tri;
            char* tris = (char*)m->triangles.data;
            long flags = *(long*)&((Struct_BSNavmesh_triangles_data_el_2*)tris)[(size_t)t].unk0C;
            if (_bittest(&flags, (unsigned int)edge)) {
                unsigned int pIdx = ((unsigned short*)((Struct_14120c1d0_tris_h*)tris)->edgeLinks)[((ptrdiff_t)edge + 8 * (ptrdiff_t)t)];
                if (pIdx < m->extraEdgeInfo.size) {
                    portal = (int*)((Struct_14120c1d0_data_el*)m->extraEdgeInfo.data)[(size_t)pIdx].unk00;
                }
            }
        }

        NavLoc nextLoc;
        if (!BSNavmesh_GetMatchingEdge_e0100((char*)&curLoc, (char*)&nextLoc))
            break;

        CombatNavmeshSearchT* nextMesh = (CombatNavmeshSearchT*)nextLoc.mesh;
        unsigned short nextTri = nextLoc.tri;
        Struct_14120c1d0_nextTriPtr* nextTriPtr = (Struct_14120c1d0_nextTriPtr*)&((Struct_CombatNavmeshSearchT_unk28_el_2*)nextMesh->triangles)[(size_t)nextTri];

        bool canEnter = false;
        if (nextTriPtr != nullptr && (!portal || *portal != 1)) {
            Struct_14120c1d0_flg* flg = filter->flags;
            if (!flg->unk00 || ((nextTriPtr->flags >> 4) & 1) == 0) {
                if (flg->unk01 || ((nextTriPtr->flags >> 9) & 1) == 0) {
                    if (flg->unk02 || ((nextTriPtr->flags >> 9) & 1) != 0) {
                        canEnter = true;
                    }
                }
            }
        }
        if (!canEnter)
            break;

        if (nextTriPtr) {
            bool newState = sub_14120de60(filter->extra, (char*)&nextLoc, (unsigned long long)nextTriPtr);
            unsigned char oldState = filter->state;
            if ((unsigned char)newState != oldState) {
                float dx = hitPos.x - filter->refPos.x;
                float dy = hitPos.y - filter->refPos.y;
                float dz = hitPos.z - filter->refPos.z;
                float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dy * dy + dx * dx + dz * dz)));
                float weight = oldState ? filter->mult : 1.0f;
                filter->state = newState;
                filter->accumDist = weight * dist + filter->accumDist;
            }
            nextMesh = (CombatNavmeshSearchT*)nextLoc.mesh;
            nextTri = nextLoc.tri;
        }

        ok = true;
        float endX;
        float endY;
        if (portal) {
            V3_1411df7f0 portalA = {0.0f, 0.0f, 0.0f};  // src: GUESS (low) (portal endpoint A)
            V3_1411df7f0 portalB = {0.0f, 0.0f, 0.0f};  // src: GUESS (low) (portal endpoint B)
            ok = BSNavmesh_GetEdgeVertices_df7f0((char*)nextMesh, nextTri, nextLoc.edge, &portalA, &portalB);
            if (!ok)
                goto LABEL_48;

            scratch = 0.5f;
            BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&portalA.x, &portalB.x, &curStart.x, &curEnd.x, &scratch);
            float t = scratch;
            if (t > 1.0f) {
                t = 1.0f;
                scratch = t;
            } else if (t < 0.0f) {
                t = 0.0f;
                scratch = t;
            }

            float dvx = portalB.x - portalA.x;
            float dvy = portalB.y - portalA.y;
            nextMesh = (CombatNavmeshSearchT*)nextLoc.mesh;
            float dvz = portalB.z - portalA.z;
            nextTri = nextLoc.tri;

            float px = dvx * t + portalA.x;
            float py = dvy * t + portalA.y;
            float pz = dvz * t + portalA.z;
            curStart.x = px;
            curStart.y = py;
            curStart.z = pz;

            float* verts = (float*)nextMesh->unk10;
            unsigned short* triPtr = (unsigned short*)&((Struct_CombatNavmeshSearchT_unk28_el_2*)nextMesh->triangles)[(size_t)nextTri];
            size_t firstVertex = (size_t)triPtr[0] * 3;
            size_t secondVertex = (size_t)triPtr[1] * 3;
            size_t thirdVertex = (size_t)triPtr[2] * 3;

            float sy = verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1];
            float sx = verts[secondVertex] + verts[firstVertex] + verts[thirdVertex];
            float sz = verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2];

            endY = curEnd.y;
            float ny = ((sy * 0.33333299f - py) * 0.0099999998f) + py;
            float nx = ((sx * 0.33333299f - px) * 0.0099999998f) + px;
            float nz = ((sz * 0.33333299f - pz) * 0.0099999998f) + pz;
            endX = curEnd.x;

            curStart.y = ny;
            curStart.x = nx;
            curStart.z = nz;

            if ((endY - ny) * dvx - (endX - nx) * dvy <= 0.0f) {
                endX = nx;
                curEnd.z = nz;
                endY = ny;
                curEnd.x = nx;
                curEnd.y = ny;
            }
        } else {
            endY = curEnd.y;
            endX = curEnd.x;
        }

        if (flag56) {
            float* verts = (float*)nextMesh->unk10;
            unsigned short* triPtr = (unsigned short*)&((Struct_CombatNavmeshSearchT_unk28_el_2*)nextMesh->triangles)[(size_t)nextTri];
            size_t firstVertex = (size_t)triPtr[0] * 3;
            size_t secondVertex = (size_t)triPtr[1] * 3;
            size_t thirdVertex = (size_t)triPtr[2] * 3;

            float sx = verts[firstVertex] + verts[secondVertex] + verts[thirdVertex];
            float sy = verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1];
            float sz = verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2];

            float nx = endX + ((sx * 0.33333299f - endX) * 0.0099999998f);
            float ny = endY + ((sy * 0.33333299f - endY) * 0.0099999998f);
            float nz = curEnd.z + ((sz * 0.33333299f - curEnd.z) * 0.0099999998f);

            curEnd.x = nx;
            curEnd.y = ny;
            curEnd.z = nz;
        }

        edge = nextLoc.edge;
        curLoc.edge = edge;
        curLoc.mesh = (char*)nextMesh;
        curLoc.tri = nextTri;

    LABEL_44:
        if (!ok || edge == -1)
            goto LABEL_49;
    }

    ok = false;
LABEL_48:
    edge = curLoc.edge;
LABEL_49:
    float hx = hitPos.x;
    float hy = hitPos.y;
    result->mesh = curLoc.mesh;
    unsigned short ht = curLoc.tri;
    result->edge = edge;
    result->tri = ht;
    result->pos.x = hx;
    result->pos.z = hitPos.z;
    result->pos.y = hy;

    if (ok) {
        scratch = curEnd.z;
        unsigned short t = result->tri;
        BSNavmesh* m = (BSNavmesh*)result->mesh;
        result->edge = -1;
        BSNavmesh_ComputeTriangleZForLocation(m, t, &curEnd.x, &scratch);
        float ey = curEnd.y;
        result->pos.x = curEnd.x;
        result->pos.z = scratch;
        result->pos.y = ey;
    }
    return ok;
}
