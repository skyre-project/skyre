// name: BSPathBuilder::FindEntryPoint  // src: FO4_PDB (order: between 1412081e0 and 141208bf0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2158, here 1301)
// a3 = pathing location whose navmesh info (sub_1411b6dc0 -> sub_1411eaaa0) is looked up. When a3 flag 0x2 (+0x2b)
// is set: finds the triangle within 2 * |a2 - location point| (sub_1411e3570), takes its edge points
// (sub_1411df7f0) and builds a point = 0.45-weighted edge midpoint + weighted triangle centroid; else gathers the
// triangles around a2 (sub_1411e0920 into a scrap array of {u16 tri, u16}) and keeps the last one whose centroid is
// closer than DAT_141ac380c to the owner's (a1+8) position (+0x10), skipping flag-0x10 triangles when the owner's
// +0xc0 exceeds 150. The chosen point/triangle becomes a pathing location (sub_1411b6900) copied into a4.
#include "types/PathingRequest.h"
#include "types/CombatNavmeshSearchT.h"
#include "types/BSPathingLocation.h"
#include "types/BSPathingRequest.h"
#include "types/BSPathBuilder.h"
#include <stddef.h>
#include <xmmintrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1412086d0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412086d0_unk28_el {
    unsigned char vertexIndices[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1412086d0_unk28_el) == 0x10, "Struct_1412086d0_unk28_el layout");
}

// Opaque_1412086d0_outLoc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412086d0_outLoc;

extern "C" float DAT_141ac3808;
extern "C" float DAT_141b5be10;
extern "C" float DAT_141b5bf34;
extern "C" float DAT_141824804;
extern "C" float DAT_141ac380c;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

extern "C" char BSPathingLocation_ResolveNavMeshInfoOnly(char* self);  // 1411b7b20
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);  // 1411b6dc0
extern "C" bool BSPathingQueue_GetFirst(char* a, char* b);  // 1411eaaa0
extern "C" char BSNavmesh_FindClosestOpenEdgeForLocation(char* self, float* pos, float radius, unsigned short* outTriangle, unsigned* outEdge, char a6);  // 1411e3570
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, float* out1, float* out2);  // 1411df7f0
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" char* BSPathingLocation_ctor_b6900(char* self, float* src, char* owner, unsigned short a4);  // 1411b6900
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool BSNavmesh_FindPortalTriangles(CombatNavmeshSearchT* self, char* key, void* scrap);  // 1411e0920
extern "C" long long IPathBuilderTracker_Message(void* self, const char* fmt, ...);  // 141204450
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0

namespace {
struct ScrapArr {
    void* heap;                         // +0x00
    char* data;                         // +0x08
    unsigned cap;                       // +0x10
    unsigned pad14;                     // +0x14
    unsigned size;                      // +0x18  BSTArrayBase
};
static_assert(offsetof(ScrapArr, size) == 0x18, "layout");

struct Functor {
    void* vtbl;
    void* arr;
};

__forceinline const float* Vtx(char* nav, unsigned int v) {
    return (const float*)(*(char**)(nav + 0x10) + (unsigned long long)v * 0xc);
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_1412086d0(BSPathBuilder* self, BSPathingLocation* queryPos /* src: GUESS (medium) */, BSPathingLocation* srcLoc /* src: GUESS (medium) */, Opaque_1412086d0_outLoc* outLoc /* src: GUESS (medium) */) {
    BSPathingLocation* loc = srcLoc;  // src: GUESS (medium)
    BSPathingLocation* pos = queryPos;  // src: GUESS (medium)
    BSPathingLocation_ResolveNavMeshInfoOnly((char*)loc);
    CombatNavmeshSearchT* nav = 0;  // src: GUESS (medium)
    if (!BSPathingQueue_GetFirst((char*)BSPathingLocation_GetBestNavMeshInfo((char*)loc), (char*)&nav))
        return 0;
    if ((unsigned char)(*(char*)&loc->clientData) & 2) {
        float* lp = (float*)BSPathingLocation_GetBestNavMeshInfo((char*)loc);  // src: GUESS (medium)
        float dz = pos->location.z - lp[3];  // src: GUESS (medium)
        float dy = pos->location.y - lp[2];  // src: GUESS (medium)
        float dx = pos->location.x - lp[1];  // src: GUESS (medium)
        float r = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));  // src: GUESS (medium)
        unsigned short tri = 0xffff;  // src: GUESS (medium)
        unsigned int edge = 0xffffffffu;  // src: GUESS (medium)
        if (!BSNavmesh_FindClosestOpenEdgeForLocation((char*)nav, (float*)pos, r + r, &tri, &edge, 1))
            return 0;
        float a[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (low) edge point A
        float b[3] = {0.0f, 0.0f, 0.0f};  // src: GUESS (low) edge point B
        BSNavmesh_GetEdgeVertices_df7f0((char*)nav, tri, edge, a, b);
        const unsigned short* e = (const unsigned short*)((Struct_1412086d0_unk28_el*)nav->triangles)[(unsigned long long)tri].vertexIndices;  // src: GUESS (medium) triangle indices
        const float* vertexA = Vtx((char*)nav, e[0]);  // src: GUESS (medium)
        const float* vertexB = Vtx((char*)nav, e[1]);  // src: GUESS (medium)
        const float* vertexC = Vtx((char*)nav, e[2]);  // src: GUESS (medium)
        float sz = (vertexB[2] + vertexA[2] + vertexC[2]) * kFloat_0p0333333;  // src: GUESS (low) centroid z
        float sy = (vertexB[1] + vertexA[1] + vertexC[1]) * kFloat_0p0333333;  // src: GUESS (low) centroid y
        float pz = (b[2] + a[2]) * kFloat_0p45 + sz;  // src: GUESS (low)
        float py = (b[1] + a[1]) * kFloat_0p45 + sy;  // src: GUESS (low)
        float sx = (vertexB[0] + vertexA[0] + vertexC[0]) * kFloat_0p0333333;  // src: GUESS (low) centroid x
        float px = sx + (b[0] + a[0]) * kFloat_0p45;  // src: GUESS (low)
        float p[3] = {px, py, pz};  // src: GUESS (medium) new point
        char tmp[0x40];  // src: GUESS (medium) scratch pathing location
        char* made = BSPathingLocation_ctor_b6900(tmp, p, (char*)BSNavmesh_QNavmeshInfo((char*)nav), tri);  // src: GUESS (medium)
        BSPathingLocation_assign(outLoc, made);
        BSPathingLocation_dtor_b6ab0(tmp);
        return 1;
    }

    ScrapArr arr;  // src: GUESS (medium) scrap array of {u16 tri, u16}
    arr.heap = 0;
    arr.data = 0;
    arr.cap = 0;
    arr.pad14 = 0;
    BSTArrayBase_ctor((char*)&arr.size);
    arr.size = 0;
    Functor f;  // src: GUESS (medium) functor for the array
    f.vtbl = vtbl_1417efb40;
    f.arr = &arr;
    BSTArrayBase_InitialReserve(&arr.size, &f, 0, 4);
    f.vtbl = vtbl_1417e1408;
    BSNavmesh_FindPortalTriangles(nav, (char*)BSPathingLocation_GetBestNavMeshInfo((char*)queryPos), &arr);
    unsigned int found = 0xffff;  // src: GUESS (medium) chosen triangle, 0xffff = none
    if (arr.size) {
        PathingRequest* owner = self->request;  // src: GUESS (medium)
        float ownerVal = owner->actorAttributes.radius;  // src: GUESS (low)
        char* tris = (char*)nav->triangles;  // src: GUESS (medium) triangle table
        const unsigned int* ent = (const unsigned int*)arr.data;  // src: GUESS (medium)
        for (u64 n = arr.size; n; --n, ++ent) {
            unsigned int t = *(const unsigned short*)ent;  // src: GUESS (medium)
            char* e = tris + (unsigned long long)t * 0x10;  // src: GUESS (medium)
            if (ownerVal > kFloat_150 && ((*(unsigned int*)(e + 0xc) >> 4) & 1))
                continue;
            const float* vertexA = Vtx((char*)nav, *(unsigned short*)(e + 0));  // src: GUESS (medium)
            const float* vertexB = Vtx((char*)nav, *(unsigned short*)(e + 2));  // src: GUESS (medium)
            const float* vertexC = Vtx((char*)nav, *(unsigned short*)(e + 4));  // src: GUESS (medium)
            float dz = (vertexB[2] + vertexA[2] + vertexC[2]) * kFloat_0p333333 - owner->start.location.location.z;  // src: GUESS (low)
            float dy = (vertexB[1] + vertexA[1] + vertexC[1]) * kFloat_0p333333 - owner->start.location.location.y;  // src: GUESS (low)
            float dx = (vertexB[0] + vertexA[0] + vertexC[0]) * kFloat_0p333333 - owner->start.location.location.x;  // src: GUESS (low)
            if (!(dx * dx + dy * dy + dz * dz >= kFloat_Inf))
                found = *ent;
        }
    }
    if (found == 0xffff) {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
        return 0;
    }
    IPathBuilderTracker_Message(self->GetNullPathTracker(), "Found valid portal");
    const unsigned short* e = (const unsigned short*)((Struct_1412086d0_unk28_el*)nav->triangles)[(unsigned long long)(unsigned short)found].vertexIndices;  // src: GUESS (medium)
    float p[3];  // src: GUESS (medium) point built from the chosen triangle
    const float* vertexA = Vtx((char*)nav, e[0]);  // src: GUESS (medium)
    p[0] = vertexA[0];
    p[1] = vertexA[1];
    p[2] = vertexA[2];
    const float* vertexB = Vtx((char*)nav, e[1]);  // src: GUESS (medium)
    p[0] = p[0] + vertexB[0];
    p[1] = p[1] + vertexB[1];
    p[2] = p[2] + vertexB[2];
    const float* vertexC = Vtx((char*)nav, e[2]);  // src: GUESS (medium)
    p[0] = (p[0] + vertexC[0]) * kFloat_0p333333;
    p[1] = (p[1] + vertexC[1]) * kFloat_0p333333;
    p[2] = (p[2] + vertexC[2]) * kFloat_0p333333;
    char tmp[0x40];  // src: GUESS (medium) scratch pathing location
    char* made = BSPathingLocation_ctor_b6900(tmp, p, (char*)BSPathingLocation_GetBestNavMeshInfo((char*)loc), found);  // src: GUESS (medium)
    BSPathingLocation_assign(outLoc, made);
    BSPathingLocation_dtor_b6ab0(tmp);
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    return 1;
}
