// name: CombatNavmeshSearchT::RaycastAcrossNavmeshes  // src: GUESS (confidence: medium) (walks triangles and edges between meshes via portals, appends meshes to path cache, returns reached-)
// sub_1411c2030: navmesh triangle/portal raycast traversal
#include "types/BSNavmesh.h"
#include "ref_release.h"
#include "types/_A0x279bb6b4__CheckNavmeshPathFilter.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1411c2030_tris_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c2030_tris_h {
    unsigned char _pad_0[0x6];
    unsigned char edgeLinks[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_1411c2030_unk28_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411c2030_unk28_el {
    unsigned char vertexIndices[0x10];  // 00  src: GUESS (medium)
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
// Struct_1411c2030_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c2030_p {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: GUESS (low) (field of BSNavmesh)
};
}

namespace {
// Struct_1411c2030_mesh: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c2030_mesh {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    long long triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c2030_mesh) == 0x30, "Struct_1411c2030_mesh layout");
}

namespace {
struct Struct_1411c2030_arr;
}
namespace {
// Struct_1411c2030_filterRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c2030_filterRef {
    Struct_1411c2030_arr* filter;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1411c2030_filterRef) == 0x8, "Struct_1411c2030_filterRef layout");
}

namespace {
// Struct_1411c2030_pathEnds: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c2030_pathEnds {
    void* startLocation;                        // 00  src: GUESS (medium)
    void* endIn;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1411c2030_pathEnds) == 0x10, "Struct_1411c2030_pathEnds layout");
}

namespace {
// Struct_1411c2030_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c2030_arr {
    unsigned char _pad_0[0x8];
    long long navmeshes;                    // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int size;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411c2030_arr) == 0x20, "Struct_1411c2030_arr layout");
}

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];

namespace {

struct V3_1411df7f0 {
    float x;
    float y;
    float z;
};

struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vtbl = vtbl_1417e1408; }
};

struct NavPos {
    long long mesh;
    unsigned short tri;
    unsigned short pad0A;
    unsigned int pad0C;
    unsigned int edge;
    unsigned int pad14;
    V3_1411df7f0 pt;
    unsigned int pad24;
};

struct RefPtr {
    long long p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        long long c = p;
        if (c) {
            refs::Release((refs::CountedObject*)c);
        }
    }
};

}  // namespace

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" bool BSNavmesh_GetMatchingEdge_dfcf0(char* self, unsigned short a2, unsigned a3, long long* targetRef, unsigned short* a5, unsigned* a6);  // 1411dfcf0
extern "C" long long BSNavmesh_ComputeTriangleZForLocation(long long self, unsigned short triIndex, float* query, float* outHeight);  // 1411e3a50
extern "C" int CombatNavmeshSearchT_TestTriangleEdgeCrossing(long long self, unsigned short param_2, int skipEdge, void* param_4, void* param_5, void* param_6, char* outFlag0, char* outFlag1);  // 1411e52c0
extern "C" void BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(V3_1411df7f0* p1, V3_1411df7f0* p2, V3_1411df7f0* p3, V3_1411df7f0* p4, float* p5);  // 1411fb290

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_1411c2030(Struct_1411c2030_pathEnds* pathEnds /* src: GUESS (medium) */, Struct_1411c2030_filterRef* pathCache /* src: GUESS (medium) */, Struct_1411c2030_filterRef* filterRef /* src: GUESS (medium) */, NavPos* outPos /* src: GUESS (high) */) {
    NavPos* start = (NavPos*)pathEnds->startLocation;
    long long mesh0 = start->mesh;
    bool res = mesh0 != 0;
    if (!mesh0)
        return res;

    V3_1411df7f0 curPt = start->pt;
    V3_1411df7f0* endIn = (V3_1411df7f0*)pathEnds->endIn;
    V3_1411df7f0 endPt = *endIn;

    NavPos curPos;
    curPos.mesh = mesh0;
    curPos.tri = start->tri;
    unsigned int edge = start->edge;
    curPos.edge = edge;
    curPos.pt = start->pt;

    unsigned int iter = 0;
    char retryFlag;
    char nudgeEndFlag;

    while (true) {
        nudgeEndFlag = 0;
        retryFlag = 0;
        edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(
            curPos.mesh, curPos.tri, edge,
            &curPt, &endPt, &curPos.pt, &retryFlag, &nudgeEndFlag);
        curPos.edge = edge;

        if (retryFlag) {
            unsigned short* triPtr = (unsigned short*)&((Struct_1411c2030_unk28_el*)(((Struct_1411c2030_mesh*)curPos.mesh)->triangles))[curPos.tri];
            float* verts = (float*)((Struct_1411c2030_mesh*)curPos.mesh)->vertices;
            long long firstVertex = 3LL * triPtr[0];
            long long secondVertex = 3LL * triPtr[1];
            long long thirdVertex = 3LL * triPtr[2];
            float dz = (((verts[secondVertex + 2] + verts[firstVertex + 2]) + verts[thirdVertex + 2]) * 0.33333299f - curPt.z) * 0.0099999998f;
            float dy = (((verts[secondVertex + 1] + verts[firstVertex + 1]) + verts[thirdVertex + 1]) * 0.33333299f - curPt.y) * 0.0099999998f;
            float dx = (((verts[firstVertex] + verts[secondVertex]) + verts[thirdVertex]) * 0.33333299f - curPt.x) * 0.0099999998f;
            curPt.x = curPt.x + dx;
            curPt.y = curPt.y + dy;
            curPt.z = curPt.z + dz;
            edge = CombatNavmeshSearchT_TestTriangleEdgeCrossing(
                curPos.mesh, curPos.tri, edge,
                &curPt, &endPt, &curPos.pt, &retryFlag, &nudgeEndFlag);
            curPos.edge = edge;
        }

        if (edge == 0xFFFFFFFF)
            goto check_continue;

        res = ++iter < 1000;
        if (iter >= 1000)
            goto check_continue;

        int* portalInfo = nullptr;
        if (edge <= 2) {
            long long tris = (long long)((BSNavmesh*)curPos.mesh)->triangles.data;
            int flags = ((Struct_BSNavmesh_triangles_data_el_2*)tris)[curPos.tri].unk0C;
            if (_bittest((const long*)&flags, edge)) {
                unsigned int idx = ((unsigned short*)((Struct_1411c2030_tris_h*)tris)->edgeLinks)[((int)edge + 8LL * curPos.tri)];
                if (idx < ((BSNavmesh*)curPos.mesh)->extraEdgeInfo.size) {
                    portalInfo = (int*)&((clib::BSNavmeshEdgeExtraInfo*)(((BSNavmesh*)curPos.mesh)->extraEdgeInfo.data))[(unsigned short)idx];
                }
            }
        }

        NavPos nextPos;
        bool stepOk;
        {
            RefPtr nextMesh;
            unsigned short nextTri = 0xFFFF;
            unsigned int nextEdge = 0xFFFFFFFF;
            stepOk = BSNavmesh_GetMatchingEdge_dfcf0((char*)curPos.mesh, curPos.tri, edge, &nextMesh.p, &nextTri, &nextEdge);
            if (stepOk) {
                // append next mesh to the path cache unless it is already the last entry
                Struct_1411c2030_arr* arr = pathCache->filter;
                unsigned int sz = arr->size;
                if (!sz || ((long long*)arr->navmeshes)[(sz - 1)] != nextMesh.p) {
                    unsigned int idx;
                    {
                        IAllocatorFunctor func(((char*)arr));
                        idx = BSTArrayBase_AddUninitialized(&arr->size, &func, arr->capacity, 8u);
                    }
                    if (idx != 0xFFFFFFFF) {
                        ((long long*)arr->navmeshes)[idx] = nextMesh.p;
                        if (nextMesh.p) {
                            _InterlockedIncrement((volatile long*)&((Struct_1411c2030_p*)nextMesh.p)->_refCount[0]);
                        }
                    }
                }
                nextPos.mesh = nextMesh.p;
                nextPos.tri = nextTri;
                nextPos.edge = nextEdge;
            }
        }

        if (!stepOk) {
            res = false;
            edge = curPos.edge;
            break;
        }

        if (filterRef->filter) {
            _A0x279bb6b4__CheckNavmeshPathFilter* filter = (_A0x279bb6b4__CheckNavmeshPathFilter*)filterRef->filter;  // src: GUESS (confidence: medium) (read off the code: filter -> _A0x279bb6b4__CheckNavmeshPathFilter)
            if (!filter->CanCrossEdge(&curPos, &nextPos)) {
                res = false;
                edge = curPos.edge;
                break;
            }
        }

        if (portalInfo && *portalInfo == 1) {
            res = false;
            edge = curPos.edge;
            break;
        }

        res = true;
        if (portalInfo) {
            V3_1411df7f0 edgeStart = {0.0f, 0.0f, 0.0f};
            V3_1411df7f0 edgeEnd = {0.0f, 0.0f, 0.0f};
            res = BSNavmesh_GetEdgeVertices_df7f0((char*)nextPos.mesh, nextPos.tri, nextPos.edge, &edgeStart, &edgeEnd);
            if (!res) {
                edge = curPos.edge;
                break;
            }
            float t = 0.5f;
            BSNavmeshMath_LineSegmentToLine2DIntersection_fb290(&edgeStart, &edgeEnd, &curPt, &endPt, &t);
            float tc = t;
            if (tc > 1.0f) {
                tc = 1.0f;
                t = tc;
            } else if (tc < 0.0f) {
                tc = 0.0f;
                t = tc;
            }

            float dx = edgeEnd.x - edgeStart.x;
            float dy = edgeEnd.y - edgeStart.y;
            curPt.x = dx * tc + edgeStart.x;
            curPt.y = dy * tc + edgeStart.y;
            curPt.z = (edgeEnd.z - edgeStart.z) * tc + edgeStart.z;

            unsigned short* triPtr = (unsigned short*)&((clib::BSNavmeshTriangle*)(((BSNavmesh*)nextPos.mesh)->triangles.data))[nextPos.tri];
            float* verts = (float*)((BSNavmesh*)nextPos.mesh)->vertices.data;
            long long firstVertex = 3LL * triPtr[0];
            float startY = verts[firstVertex + 1];
            float startZ = verts[firstVertex + 2];
            long long secondVertex = 3LL * triPtr[1];
            long long thirdVertex = 3LL * triPtr[2];
            float secondY = verts[secondVertex + 1];
            float thirdY = verts[thirdVertex + 1];
            float secondZ = verts[secondVertex + 2];
            float thirdZ = verts[thirdVertex + 2];

            float nx = (((verts[firstVertex] + verts[secondVertex]) + verts[thirdVertex]) * 0.33333299f - curPt.x) * 0.0099999998f + curPt.x;
            curPt.x = nx;
            float ny = (((startY + secondY) + thirdY) * 0.33333299f - curPt.y) * 0.0099999998f + curPt.y;
            curPt.y = ny;
            float nz = (((secondZ + startZ) + thirdZ) * 0.33333299f - curPt.z) * 0.0099999998f + curPt.z;
            curPt.z = nz;

            if ((endPt.y - ny) * dx - (endPt.x - nx) * dy <= 0.0f) {
                endPt.x = nx;
                endPt.y = ny;
                endPt.z = nz;
            }
        }

        if (nudgeEndFlag) {
            unsigned short* triPtr = (unsigned short*)&((Struct_1411c2030_unk28_el*)(((Struct_1411c2030_mesh*)nextPos.mesh)->triangles))[nextPos.tri];
            float* verts = (float*)((Struct_1411c2030_mesh*)nextPos.mesh)->vertices;
            long long firstVertex = 3LL * triPtr[0];
            long long secondVertex = 3LL * triPtr[1];
            long long thirdVertex = 3LL * triPtr[2];
            float dx = (((verts[secondVertex] + verts[firstVertex]) + verts[thirdVertex]) * 0.33333299f - endPt.x) * 0.0099999998f;
            float dy = (((verts[secondVertex + 1] + verts[firstVertex + 1]) + verts[thirdVertex + 1]) * 0.33333299f - endPt.y) * 0.0099999998f;
            float dz = (((verts[secondVertex + 2] + verts[firstVertex + 2]) + verts[thirdVertex + 2]) * 0.33333299f - endPt.z) * 0.0099999998f;
            endPt.x = endPt.x + dx;
            endPt.y = endPt.y + dy;
            endPt.z = endPt.z + dz;
        }

        curPos.mesh = nextPos.mesh;
        curPos.tri = nextPos.tri;
        edge = nextPos.edge;
        curPos.edge = edge;

    check_continue:
        if (!res || edge == 0xFFFFFFFF)
            break;
    }

    outPos->mesh = curPos.mesh;
    outPos->tri = curPos.tri;
    outPos->edge = edge;
    outPos->pt = curPos.pt;
    if (res) {
        outPos->edge = 0xFFFFFFFF;
        float outZ = endPt.z;
        BSNavmesh_ComputeTriangleZForLocation(outPos->mesh, outPos->tri, &endPt.x, &outZ);
        outPos->pt.x = endPt.x;
        outPos->pt.y = endPt.y;
        outPos->pt.z = outZ;
    }
    return res;
}
