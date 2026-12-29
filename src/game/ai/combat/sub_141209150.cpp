// name: BSPathingSearchRayCast_FindClosestOpenEdge  // src: EXE (log strings "Finding the closest open edge to Location ", "Closest open edge is at ", "Could not find any open edges nearby")
// For every navmesh candidate around `loc` (sub_1411b6df0) it finds the open-edge triangle (sub_1411e3570, search
// radius from self+8 -> +0x8c), takes the triangle centroid (vertices +0x10, triangles +0x28 stride 0x10, x 0.333333),
// pulls it 10% back towards the edge point when sub_1411fb320 says so, and keeps the one closest to `loc`. The winner
// is written to `out` as a navmesh location (sub_1411b6900 + assign). `loc` is a by-value location record the
// callee destroys (sub_1411b6ab0) on both paths. Retail has 4 EH states; the unwind cleanup is not reproduced.
#include "types/PathingRequest.h"
#include "types/BSNavmesh.h"
#include "types/BSPathBuilder.h"
#include "global_names.h"  // global names

extern "C" long long IPathBuilderTracker_MessageWithPathingLocation(void* log, void* loc, const char* msg, ...);  // 141204500
extern "C" long long IPathBuilderTracker_Error(void* log, const char* msg, ...);  // 1412044c0
extern "C" bool BSPathingLocation_GetNavMeshInfos(void* loc, void* outArr);  // 1411b6df0
extern "C" bool BSPathingQueue_GetFirst(char* a, char** outMesh);  // 1411eaaa0
extern "C" char BSNavmesh_FindClosestOpenEdgeForLocation(BSNavmesh* nav, float* loc, float radius, unsigned short* tri, unsigned* edge, char a6);  // 1411e3570
extern "C" long long* BSNavmesh_GetEdgeVertices_df780(BSNavmesh* nav, long long* out, unsigned short tri, unsigned long long edge);  // 1411df780
extern "C" char BSNavmeshMath_Find2DIntersection_fb320(float* loc, float* a2, long long a3, long long a4, float* a5);  // 1411fb320
extern "C" void* BSPathingLocation_ctor_b6900(void* tmp, float* pos, char* nav, unsigned short tri);  // 1411b6900
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char DAT_1417ed6a8[];  // FLT_MAX
extern "C" char DAT_141824804[];  // 0.333333f
extern "C" char DAT_141b5bde4[];  // 0.1f
extern "C" char DAT_14331c458[], DAT_14331c45c[], DAT_14331c460[];  // NiPoint3::ZERO

namespace {
struct CandArray {  // BSScrapArray<char*> at rsp+0x78
    unsigned long long a;               // +0x00 src: GUESS (low)
    char** data;                        // +0x08 src: GUESS (medium)
    unsigned cap;                       // +0x10 src: GUESS (low)
    unsigned pad14;
    unsigned size;  // +0x18 src: GUESS (medium)
    unsigned pad1c;
};
static_assert(sizeof(CandArray) == 0x20, "retail layout");

struct alignas(8) LocTemp {  // rbp-0x50 temporary navmesh location
    char raw[0x30];  // src: GUESS (low)
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_141209150(BSPathBuilder* self, float* loc /* src: GUESS (high) */, void* out /* src: GUESS (high) */, unsigned char edgeFlags /* src: GUESS (low) */) {
    IPathBuilderTracker_MessageWithPathingLocation(self->GetNullPathTracker(), loc, "Finding the closest open edge to Location ");
    float best = *(float*)kFloat_Max;  // src: GUESS (medium)
    unsigned bestIdx = 0xffffffffu;  // src: GUESS (medium)
    unsigned short bestTri = 0xffff;  // src: GUESS (medium)
    float bestPos[3];  // src: GUESS (medium)
    bestPos[0] = *(float*)NiPoint3_ZERO;
    bestPos[1] = *(float*)g_HighProcessData_ctor_float;
    bestPos[2] = *(float*)g_HighProcessData_ctor_float_2;

    CandArray cands;  // src: GUESS (high)
    cands.a = 0;
    cands.data = nullptr;
    cands.cap = 0;
    BSTArrayBase_ctor((char*)&cands.size);
    BSPathingLocation_GetNavMeshInfos(loc, &cands);

    unsigned count = cands.size;  // src: GUESS (high)
    if (count != 0) {
        const float third = *(float*)kFloat_0p333333;  // src: GUESS (medium)
        const float tenth = *(float*)kFloat_0p1;  // src: GUESS (medium)
        for (unsigned i = 0; i < count; ++i) {  // src: GUESS (high)
            BSNavmesh* nav = nullptr;  // src: GUESS (high)
            unsigned short tri[4];  // src: GUESS (medium)
            unsigned edge;  // src: GUESS (medium)
            if (!BSPathingQueue_GetFirst(cands.data[i], (char**)&nav)) continue;
            if (!BSNavmesh_FindClosestOpenEdgeForLocation(nav, loc, self->request->goal.goalRadius, tri, &edge, edgeFlags)) continue;

            long long edgePts[2];  // src: GUESS (medium)
            BSNavmesh_GetEdgeVertices_df780(nav, edgePts, tri[0], edge);
            unsigned short* t = (unsigned short*)((char*)nav->triangles.data + (unsigned long long)tri[0] * 0x10);  // src: GUESS (low)
            float* vertexA = (float*)((char*)nav->vertices.data + (unsigned long long)t[0] * 12);  // src: GUESS (low)
            float c[3];  // src: GUESS (medium) centroid
            c[0] = vertexA[0];
            c[1] = vertexA[1];
            c[2] = vertexA[2];
            float* vertexB = (float*)((char*)nav->vertices.data + (unsigned long long)t[1] * 12);  // src: GUESS (low)
            c[0] = c[0] + vertexB[0];
            c[1] = c[1] + vertexB[1];
            c[2] = c[2] + vertexB[2];
            float* vertexC = (float*)((char*)nav->vertices.data + (unsigned long long)t[2] * 12);  // src: GUESS (low)
            c[0] = (c[0] + vertexC[0]) * third;
            c[1] = (c[1] + vertexC[1]) * third;
            c[2] = (c[2] + vertexC[2]) * third;
            float p[3];  // src: GUESS (medium)
            p[0] = c[0];
            p[1] = c[1];
            p[2] = c[2];
            bool pull = BSNavmeshMath_Find2DIntersection_fb320(loc, c, edgePts[0], edgePts[1], p) != 0;  // src: GUESS (medium)
            float px = p[0], py = p[1], pz = p[2];  // src: GUESS (medium)
            if (pull) {
                float dz = (c[2] - pz) * tenth;  // src: GUESS (low)
                float dy = (c[1] - py) * tenth;  // src: GUESS (low)
                px = px + (c[0] - px) * tenth;
                p[0] = px;
                py = py + dy;
                p[1] = py;
                pz = pz + dz;
                p[2] = pz;
            }
            float ex = px - loc[0];  // src: GUESS (medium)
            float ey = py - loc[1];  // src: GUESS (medium)
            float ez = pz - loc[2];  // src: GUESS (medium)
            float distSq = (ex * ex + ey * ey) + ez * ez;  // src: GUESS (medium) squared distance
            if (!(distSq >= best)) {
                best = distSq;
                bestIdx = i;
                bestTri = tri[0];
                bestPos[0] = px;
                bestPos[1] = py;
                bestPos[2] = pz;
            }
        }
    }

    bool ok;  // src: GUESS (medium)
    if (bestIdx == 0xffffffffu) {
        IPathBuilderTracker_Error(self->GetNullPathTracker(), "Could not find any open edges nearby");
        ok = false;
    } else {
        LocTemp tmp;  // src: GUESS (medium)
        BSPathingLocation_assign(out, BSPathingLocation_ctor_b6900(&tmp, bestPos, cands.data[bestIdx], bestTri));
        BSPathingLocation_dtor_b6ab0(&tmp);
        IPathBuilderTracker_MessageWithPathingLocation(self->GetNullPathTracker(), out, "Closest open edge is at ");
        ok = true;
    }
    if (cands.data) {
        BSScrapArrayAllocator_Deallocate(&cands);
        cands.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&cands.size);
    BSPathingLocation_dtor_b6ab0(loc);
    return ok;
}
