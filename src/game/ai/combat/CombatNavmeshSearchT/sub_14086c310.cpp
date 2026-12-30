// name: NavmeshStraightLineRayCast  // src: GUESS (confidence: medium) (walks triangle edges from a navmesh location towards an end point, writes the hit, true when reached)
// sub_14086c310: navmesh raycast / path step traversal across triangle edges
#include "types/BSNavmesh.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14086c310_unk40_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086c310_unk40_el {
    unsigned char edgeType[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14086c310_triangles_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14086c310_triangles_data_el {
    unsigned char vertexIndices[0x10];  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086c310_triangles_data_el) == 0x10, "Struct_14086c310_triangles_data_el layout");
}

namespace {
// Struct_14086c310_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086c310_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14086c310_unk28_el) == 0x10, "Struct_14086c310_unk28_el layout");
}

namespace {
// Struct_14086c310_mesh: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14086c310_mesh {
    unsigned char _pad_0[0x28];
    char* triangles;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    char* extraEdgeInfos;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_14086c310_mesh) == 0x58, "Struct_14086c310_mesh layout");
}

namespace {
// Struct_14086c310_nMesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14086c310_nMesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    Struct_14086c310_unk28_el* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14086c310_nMesh) == 0x30, "Struct_14086c310_nMesh layout");
}

namespace {
struct V3_1411df7f0 {
    float x;
    float y;
    float z;
};

struct NavLoc {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    int32_t edge;
    uint32_t pad14;
};

struct NavResult {
    char* mesh;
    uint16_t tri;
    uint16_t padA;
    uint32_t padC;
    int32_t edge;
    uint32_t pad14;
    V3_1411df7f0 pos;
};

struct RayInput {
    NavResult* start;
    V3_1411df7f0* endPos;
};
}  // namespace

extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(long long self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50
extern "C" int CombatNavmeshSearchT_TestTriangleEdgeCrossing(BSNavmesh* self, unsigned short param_2, int skipEdge, void* param_4, void* param_5, void* param_6, char* outFlag0, char* outFlag1);  // 1411e52c0
extern "C" unsigned char BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(V3_1411df7f0* p1, V3_1411df7f0* p2, V3_1411df7f0* p3, V3_1411df7f0* p4, float* p5);  // 1411fb290

namespace {
// Struct_14086c310_tris_a_eC: an element of the array at C, the fields this code uses; src: SHAPE (class not known)
struct Struct_14086c310_tris_a_eC {
    long unk00;  // 00
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_14086c310_tris_a_eC) == 0x10, "Struct_14086c310_tris_a_eC layout");
// Struct_14086c310_tris_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_14086c310_tris_a {
    unsigned char _pad_0[0x6];
    unsigned short edgeLinks[1];  // 06  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    Struct_14086c310_tris_a_eC triangleFlags[1];  // 0C  src: GUESS (medium)
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_14086c310(RayInput* rayIn /* src: GUESS (medium) */, void* unusedA /* src: GUESS (low) */, void* unusedB /* src: GUESS (low) */, NavResult* outResult /* src: GUESS (medium) */) {
    (void)unusedA;
    (void)unusedB;

    NavResult* start = rayIn->start;
    char* mesh = start->mesh;
    bool ok = (mesh != nullptr);
    if (!mesh) {
        return ok;
    }

    V3_1411df7f0* endIn = rayIn->endPos;
    unsigned int iter = 0;

    V3_1411df7f0 curPos;
    curPos.x = start->pos.x;
    curPos.y = start->pos.y;
    curPos.z = start->pos.z;

    V3_1411df7f0 targetPos;
    targetPos.x = endIn->x;
    targetPos.y = endIn->y;
    targetPos.z = endIn->z;

    NavLoc curLoc;
    curLoc.mesh = mesh;
    curLoc.tri = start->tri;
    int edge = start->edge;
    curLoc.edge = edge;

    V3_1411df7f0 hitPos;
    hitPos.x = start->pos.x;
    hitPos.y = start->pos.y;
    hitPos.z = start->pos.z;

    char flagEnd = 0;
    float frac = 0.0f;
    NavLoc nextLoc;

    while (true) {
        flagEnd = 0;
        *(char*)&frac = 0;
        int nextEdge = CombatNavmeshSearchT_TestTriangleEdgeCrossing((BSNavmesh*)curLoc.mesh, curLoc.tri, edge, &curPos, &targetPos, &hitPos, (char*)&frac, &flagEnd);
        edge = nextEdge;
        curLoc.edge = nextEdge;

        if (*(char*)&frac) {
            BSNavmesh* m = (BSNavmesh*)(curLoc.mesh);
            uint16_t t = curLoc.tri;
            float* verts = (float*)m->vertices.data;
            uint16_t* triPtr = (uint16_t*)&((Struct_14086c310_triangles_data_el*)m->triangles.data)[t];
            uint16_t firstVertex = triPtr[0];
            uint16_t secondVertex = triPtr[1];
            uint16_t thirdVertex = triPtr[2];

            float cx = (verts[3 * firstVertex] + verts[3 * secondVertex] + verts[3 * thirdVertex]) * 0.33333299f;
            float cy = (verts[3 * secondVertex + 1] + verts[3 * firstVertex + 1] + verts[3 * thirdVertex + 1]) * 0.33333299f;
            float cz = (verts[3 * secondVertex + 2] + verts[3 * firstVertex + 2] + verts[3 * thirdVertex + 2]) * 0.33333299f;

            curPos.x = curPos.x + (cx - curPos.x) * 0.0099999998f;
            curPos.y = curPos.y + (cy - curPos.y) * 0.0099999998f;
            curPos.z = curPos.z + (cz - curPos.z) * 0.0099999998f;

            edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(m, t, nextEdge, &curPos, &targetPos, &hitPos, (char*)&frac, &flagEnd);
            curLoc.edge = edge;
        }

        if (edge == -1) {
            goto LABEL_27;
        }

        ok = (++iter < 1000);
        if (iter >= 1000) {
            goto LABEL_27;
        }

        int32_t* portal = nullptr;
        if ((unsigned int)edge <= 2) {
            char* tris = ((Struct_14086c310_mesh*)curLoc.mesh)->triangles;
            long flags = ((Struct_14086c310_tris_a*)tris)->triangleFlags[(unsigned long long)curLoc.tri].unk00;
            if (_bittest(&flags, edge)) {
                uint32_t idx = *(uint16_t*)&((Struct_14086c310_tris_a*)tris)->edgeLinks[(unsigned long long)(edge + 8LL * curLoc.tri)];
                if (idx < ((Struct_14086c310_mesh*)curLoc.mesh)->extraEdgeCount) {
                    portal = (int32_t*)&((Struct_14086c310_unk40_el*)(((Struct_14086c310_mesh*)curLoc.mesh)->extraEdgeInfos))[idx];
                }
            }
        }

        if (!BSNavmesh_GetMatchingEdge_e0100((char*)&curLoc, (char*)&nextLoc) || (portal && *portal == 1)) {
            ok = false;
            edge = curLoc.edge;
            break;
        }

        ok = true;
        Struct_14086c310_nMesh* nMesh;
        uint16_t nTri;
        float tx;
        float ty;

        if (portal) {
            V3_1411df7f0 edgeStart = {0.0f, 0.0f, 0.0f};
            V3_1411df7f0 edgeEnd = {0.0f, 0.0f, 0.0f};
            ok = BSNavmesh_GetEdgeVertices_df7f0(nextLoc.mesh, nextLoc.tri, nextLoc.edge, &edgeStart, &edgeEnd);
            if (!ok) {
                edge = curLoc.edge;
                break;
            }

            frac = 0.5f;
            BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&edgeStart, &edgeEnd, &curPos, &targetPos, &frac);
            float f = frac;
            if (f > 1.0f) {
                f = 1.0f;
                frac = f;
            } else if (f < 0.0f) {
                f = 0.0f;
                frac = f;
            }

            float dx = edgeEnd.x - edgeStart.x;
            float dy = edgeEnd.y - edgeStart.y;
            float dz = edgeEnd.z - edgeStart.z;

            nMesh = (Struct_14086c310_nMesh*)nextLoc.mesh;
            nTri = nextLoc.tri;

            float px = dx * f + edgeStart.x;
            float py = dy * f + edgeStart.y;
            float pz = dz * f + edgeStart.z;
            curPos.x = px;
            curPos.y = py;
            curPos.z = pz;

            float* verts = (float*)nMesh->verts;
            uint16_t* triPtr = (uint16_t*)(nMesh->triangles)[nTri].unk00;
            uint16_t firstVertex = triPtr[0];
            uint16_t secondVertex = triPtr[1];
            uint16_t thirdVertex = triPtr[2];

            ty = targetPos.y;
            float ny = ((verts[3 * secondVertex + 1] + verts[3 * firstVertex + 1] + verts[3 * thirdVertex + 1]) * 0.33333299f - py) * 0.0099999998f + py;
            float nx = ((verts[3 * secondVertex] + verts[3 * firstVertex] + verts[3 * thirdVertex]) * 0.33333299f - px) * 0.0099999998f + px;
            tx = targetPos.x;
            float nz = ((verts[3 * secondVertex + 2] + verts[3 * firstVertex + 2] + verts[3 * thirdVertex + 2]) * 0.33333299f - pz) * 0.0099999998f + pz;

            curPos.y = ny;
            curPos.x = nx;
            curPos.z = nz;

            if ((ty - ny) * dx - (tx - nx) * dy <= 0.0f) {
                tx = nx;
                targetPos.z = nz;
                ty = ny;
                targetPos.x = nx;
                targetPos.y = ny;
            }
        } else {
            ty = targetPos.y;
            tx = targetPos.x;
            nTri = nextLoc.tri;
            nMesh = (Struct_14086c310_nMesh*)nextLoc.mesh;
        }

        if (flagEnd) {
            float* verts = (float*)nMesh->verts;
            uint16_t* triPtr = (uint16_t*)(nMesh->triangles)[nTri].unk00;
            uint16_t firstVertex = triPtr[0];
            uint16_t secondVertex = triPtr[1];
            uint16_t thirdVertex = triPtr[2];

            float ntx = tx + ((verts[3 * firstVertex] + verts[3 * secondVertex] + verts[3 * thirdVertex]) * 0.33333299f - tx) * 0.0099999998f;
            float nty = ty + ((verts[3 * secondVertex + 1] + verts[3 * firstVertex + 1] + verts[3 * thirdVertex + 1]) * 0.33333299f - ty) * 0.0099999998f;
            float ntz = targetPos.z + ((verts[3 * secondVertex + 2] + verts[3 * firstVertex + 2] + verts[3 * thirdVertex + 2]) * 0.33333299f - targetPos.z) * 0.0099999998f;

            targetPos.x = ntx;
            targetPos.y = nty;
            targetPos.z = ntz;
        }

        edge = nextLoc.edge;
        curLoc.edge = edge;
        curLoc.mesh = (char*)nMesh;
        curLoc.tri = nTri;

    LABEL_27:
        if (!ok || edge == -1) {
            break;
        }
    }

    float hx = hitPos.x;
    float hy = hitPos.y;
    outResult->mesh = curLoc.mesh;
    uint16_t cTri = curLoc.tri;
    outResult->edge = edge;
    outResult->tri = cTri;
    outResult->pos.x = hx;
    outResult->pos.z = hitPos.z;
    outResult->pos.y = hy;

    if (ok) {
        frac = targetPos.z;
        outResult->edge = -1;
        BSNavmesh_ComputeTriangleZForLocation((long long)outResult->mesh, outResult->tri, &targetPos.x, &frac);
        float fty = targetPos.y;
        outResult->pos.x = targetPos.x;
        outResult->pos.z = frac;
        outResult->pos.y = fty;
    }

    return ok;
}
