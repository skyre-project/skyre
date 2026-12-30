// name: CombatNavmeshSearchT::RaycastNavmesh  // src: GUESS (confidence: medium) (walks triangle edges toward endPos, appends visited NavLocs to scrap array, writes final outLoc)
// sub_141242250: steps across navmesh triangles toward a target position and appends visited locations
#include "types/BSNavmesh.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_141242250_tris_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141242250_tris_h {
    unsigned char _pad_0[0x6];
    unsigned char neighbors[0x8];  // 06  src: GUESS (medium)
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
// Struct_141242250_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141242250_data_el {
    unsigned char vertexIndices[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_141242250_data_el) == 0x10, "Struct_141242250_data_el layout");
}

// Opaque_141242250_portalInfo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141242250_portalInfo;

namespace {
// Struct_141242250_nextMesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141242250_nextMesh {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_141242250_nextMesh) == 0x30, "Struct_141242250_nextMesh layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_141824804;
extern "C" float DAT_141aca4a0;
extern "C" float DAT_141b5be28;

namespace {

struct V3_1411df7f0 {
    float x;
    float y;
    float z;
};

struct NavMeshRef {
    char* mesh;
    uint16_t tri;
    uint16_t pad0A;
    uint32_t pad0C;
    uint32_t edge;
    uint32_t pad14;
};

struct NavLoc {
    char* mesh;
    uint16_t tri;
    uint16_t pad0A;
    uint32_t pad0C;
    uint32_t edge;
    uint32_t pad14;
    V3_1411df7f0 pos;
    uint32_t pad24;
};

struct RayInput {
    NavLoc* start;
    V3_1411df7f0* endPos;
};

struct NavLocScrapArray {
    void* allocator;
    NavLoc* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;
};

struct IAllocatorFunctor {
    void* vt;
    __forceinline IAllocatorFunctor() : vt(vtbl_1417e1408) {}
    __forceinline ~IAllocatorFunctor() { vt = vtbl_1417e1408; }
};

struct ScrapArrayAllocatorFunctor : IAllocatorFunctor {
    void* array;
    __forceinline ScrapArrayAllocatorFunctor(void* a) {
        vt = vtbl_1417efb40;
        array = a;
    }
};

}  // namespace

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" unsigned char BSNavmesh_GetMatchingEdge_e0100(char* d, char* o);  // 1411e0100
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(long long self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50
extern "C" int CombatNavmeshSearchT_TestTriangleEdgeCrossing(long long self, unsigned short param_2, int skipEdge, void* param_4, void* param_5, void* param_6, char* outFlag0, char* outFlag1);  // 1411e52c0
extern "C" void BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(V3_1411df7f0* p1, V3_1411df7f0* p2, V3_1411df7f0* p3, V3_1411df7f0* p4, float* p5);  // 1411fb290

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141242250(RayInput* rayIn /* src: GUESS (medium) */,
                              void* unusedCtx /* src: GUESS (high) */,
                              NavLocScrapArray* scrapArray /* src: GUESS (medium) */,
                              NavLoc* outLoc /* src: GUESS (medium) */) {
    (void)unusedCtx;
    NavLoc* startLoc = rayIn->start;
    char* startMesh = startLoc->mesh;
    bool result = (startMesh != nullptr);
    if (!startMesh) {
        return result;
    }

    V3_1411df7f0 curPos = startLoc->pos;
    V3_1411df7f0* targetPtr = rayIn->endPos;
    V3_1411df7f0 endPos = *targetPtr;

    NavMeshRef curRef;
    curRef.mesh = startMesh;
    curRef.tri = startLoc->tri;
    uint32_t edge = startLoc->edge;
    curRef.edge = edge;

    V3_1411df7f0 hitPos = startLoc->pos;
    uint32_t iter = 0;

    char nudgeEnd = 0;
    float fracOrNudgeStart = 0.0f;

    while (true) {
        nudgeEnd = 0;
        *(char*)&fracOrNudgeStart = 0;
        edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(
            (long long)curRef.mesh,
            curRef.tri,
            edge,
            &curPos,
            &endPos,
            &hitPos,
            (char*)&fracOrNudgeStart,
            &nudgeEnd);
        curRef.edge = edge;

        if (*(char*)&fracOrNudgeStart) {
            uint16_t* triPtr = (uint16_t*)&((clib::BSNavmeshTriangle*)(((BSNavmesh*)curRef.mesh)->triangles.data))[curRef.tri];
            float* verts = (float*)((BSNavmesh*)curRef.mesh)->vertices.data;
            size_t firstVertex = 3ULL * triPtr[0];
            size_t secondVertex = 3ULL * triPtr[1];
            size_t thirdVertex = 3ULL * triPtr[2];

            float third = kFloat_0p333333;
            float eps = kFloat_0p01_copy2;

            float cx = (verts[firstVertex] + verts[secondVertex] + verts[thirdVertex]) * third;
            float cy = (verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1]) * third;
            float cz = (verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2]) * third;

            float dz = (cz - curPos.z) * eps;
            float dy = (cy - curPos.y) * eps;
            curPos.x = curPos.x + (cx - curPos.x) * eps;
            curPos.y = curPos.y + dy;
            curPos.z = curPos.z + dz;

            edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(
                (long long)curRef.mesh,
                curRef.tri,
                edge,
                &curPos,
                &endPos,
                &hitPos,
                (char*)&fracOrNudgeStart,
                &nudgeEnd);
            curRef.edge = edge;
        }

        if (edge == 0xFFFFFFFFu) {
            goto LABEL_27;
        }
        ++iter;
        result = (iter < 1000u);
        if (iter >= 1000u) {
            goto LABEL_27;
        }

        Opaque_141242250_portalInfo* portalInfo = nullptr;
        if (edge <= 2u) {
            char* tris = (char*)((BSNavmesh*)curRef.mesh)->triangles.data;
            int flags = ((Struct_BSNavmesh_triangles_data_el_2*)tris)[curRef.tri].unk0C;
            if (_bittest((const long*)&flags, edge)) {
                uint32_t adjIdx = ((uint16_t*)((Struct_141242250_tris_h*)tris)->neighbors)[((int)edge + 8LL * curRef.tri)];
                if (adjIdx < ((BSNavmesh*)curRef.mesh)->extraEdgeInfo.size) {
                    portalInfo = (Opaque_141242250_portalInfo*)&((clib::BSNavmeshEdgeExtraInfo*)(((BSNavmesh*)curRef.mesh)->extraEdgeInfo.data))[(uint16_t)adjIdx];
                }
            }
        }

        NavMeshRef nextRef;
        if (!BSNavmesh_GetMatchingEdge_e0100((char*)&curRef, (char*)&nextRef)) {
            break;
        }

        NavLoc tempLoc;
        tempLoc.mesh = curRef.mesh;
        tempLoc.tri = curRef.tri;
        tempLoc.edge = curRef.edge;
        tempLoc.pos = hitPos;
        BSNavmesh_ComputeTriangleZForLocation((long long)curRef.mesh, curRef.tri, &hitPos.x, &tempLoc.pos.z);

        uint32_t idx;
        {
            ScrapArrayAllocatorFunctor allocFn(scrapArray);
            idx = BSTArrayBase_AddUninitialized(&scrapArray->size, &allocFn, scrapArray->cap, 0x28u);
        }
        if (idx != 0xFFFFFFFFu) {
            NavLoc* dst = &scrapArray->data[idx];
            dst->mesh = tempLoc.mesh;
            dst->tri = tempLoc.tri;
            dst->edge = tempLoc.edge;
            dst->pos = tempLoc.pos;
        }

        result = true;
        float endY = endPos.y;
        float endX = endPos.x;
        uint16_t nextTri = nextRef.tri;
        BSNavmesh* nextMesh = (BSNavmesh*)nextRef.mesh;

        if (portalInfo) {
            V3_1411df7f0 edgeStart = {0.0f, 0.0f, 0.0f};
            V3_1411df7f0 edgeEnd = {0.0f, 0.0f, 0.0f};
            result = BSNavmesh_GetEdgeVertices_df7f0(nextRef.mesh, nextRef.tri, nextRef.edge, &edgeStart, &edgeEnd);
            if (!result) {
                goto LABEL_31;
            }

            fracOrNudgeStart = 0.5f;
            BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&edgeStart, &edgeEnd, &curPos, &endPos, &fracOrNudgeStart);
            float t = fracOrNudgeStart;
            if (t > kFloat_1_copy10) {
                t = kFloat_1_copy10;
                fracOrNudgeStart = t;
            } else if (t < 0.0f) {
                t = 0.0f;
                fracOrNudgeStart = t;
            }

            float dx = edgeEnd.x - edgeStart.x;
            float dy = edgeEnd.y - edgeStart.y;
            float px = dx * t + edgeStart.x;
            float py = dy * t + edgeStart.y;
            float pz = (edgeEnd.z - edgeStart.z) * t + edgeStart.z;
            curPos.x = px;
            curPos.y = py;
            curPos.z = pz;

            nextTri = nextRef.tri;
            nextMesh = (BSNavmesh*)nextRef.mesh;
            uint16_t* triPtr = (uint16_t*)((Struct_141242250_data_el*)nextMesh->triangles.data)[nextTri].vertexIndices;
            float* verts = (float*)nextMesh->vertices.data;
            size_t firstVertex = 3ULL * triPtr[0];
            size_t secondVertex = 3ULL * triPtr[1];
            size_t thirdVertex = 3ULL * triPtr[2];

            float firstY = verts[firstVertex + 1];
            float firstZ = verts[firstVertex + 2];
            float secondY = verts[secondVertex + 1];
            float thirdY = verts[thirdVertex + 1];
            float secondZ = verts[secondVertex + 2];
            float thirdZ = verts[thirdVertex + 2];

            float eps = kFloat_0p01_copy2;
            float third = kFloat_0p333333;

            float nx = ((verts[secondVertex] + verts[firstVertex] + verts[thirdVertex]) * third - px) * eps + px;
            curPos.x = nx;
            float ny = ((firstY + secondY + thirdY) * third - py) * eps + py;
            curPos.y = ny;
            float nz = ((secondZ + firstZ + thirdZ) * third - pz) * eps + pz;
            curPos.z = nz;

            endY = endPos.y;
            endX = endPos.x;
            if ((endY - ny) * dx - (endX - nx) * dy <= 0.0f) {
                endX = nx;
                endPos.x = nx;
                endY = ny;
                endPos.y = ny;
                endPos.z = nz;
            }
        }

        if (nudgeEnd) {
            uint16_t* triPtr = (uint16_t*)((Struct_141242250_data_el*)nextMesh->triangles.data)[nextTri].vertexIndices;
            float* verts = (float*)nextMesh->vertices.data;
            size_t firstVertex = 3ULL * triPtr[0];
            size_t secondVertex = 3ULL * triPtr[1];
            size_t thirdVertex = 3ULL * triPtr[2];

            float third = kFloat_0p333333;
            float eps = kFloat_0p01_copy2;

            float dy = ((verts[secondVertex + 1] + verts[firstVertex + 1] + verts[thirdVertex + 1]) * third - endY) * eps;
            float dz = ((verts[secondVertex + 2] + verts[firstVertex + 2] + verts[thirdVertex + 2]) * third - endPos.z) * eps;
            endPos.x = endX + ((verts[firstVertex] + verts[secondVertex] + verts[thirdVertex]) * third - endX) * eps;
            endPos.y = endY + dy;
            endPos.z = endPos.z + dz;
        }

        curRef.mesh = (char*)nextMesh;
        curRef.tri = nextTri;
        edge = nextRef.edge;
        curRef.edge = edge;

    LABEL_27:
        if (!result || edge == 0xFFFFFFFFu) {
            goto LABEL_32;
        }
    }

    result = false;
LABEL_31:
    edge = curRef.edge;
LABEL_32:
    outLoc->mesh = curRef.mesh;
    outLoc->tri = curRef.tri;
    outLoc->edge = edge;
    outLoc->pos = hitPos;
    if (result) {
        outLoc->edge = 0xFFFFFFFFu;
        fracOrNudgeStart = endPos.z;
        BSNavmesh_ComputeTriangleZForLocation((long long)outLoc->mesh, outLoc->tri, &endPos.x, &fracOrNudgeStart);
        outLoc->pos.x = endPos.x;
        outLoc->pos.y = endPos.y;
        outLoc->pos.z = fracOrNudgeStart;
    }
    return result;
}
