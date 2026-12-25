// name: BSPathBuilder::FindExitPoint  // src: LE_MAP (?FindExitPoint@BSPathBuilder@@AAE_NPAVBSVirtualPathingNode@@0AAVBSPathingLocation@@@Z, matched by unique string "Searching through the list of Portals from navme...")
// Reconstruct sub_141208bf0: finds a valid navmesh portal or closest edge triangle and populates out location
#include "types/PathingRequest.h"
#include "types/BSNavmesh.h"
#include "types/Struct_141207fd0.h"
#include "types/BSPathBuilder.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_NavMesh_triangles_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_NavMesh_triangles_el {
    unsigned char unk00[0xC];           // 00
    unsigned int unk0C;                 // 0C
};
}

// Opaque_141208bf0_log2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141208bf0_log2;

// Opaque_141208bf0_logger: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141208bf0_logger;

struct ScrapArray;
struct Rec;
struct V3_1411df7f0 {
    float x, y, z;
};

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" char* BSPathingLocation_ctor_b6900(char* self, unsigned* a2, char* a3, unsigned short a4);  // 1411b6900
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);  // 1411b6dc0
extern "C" char BSPathingLocation_ResolveNavMeshInfoOnly(char* a1);  // 1411b7b20
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" bool BSNavmesh_FindPortalTriangles(char* a1, unsigned* a2, char* a3);  // 1411e0920
extern "C" char BSNavmesh_FindClosestOpenEdgeForLocation(char* a1, float* a2, float a3, unsigned short* a4, unsigned* a5, char a6);  // 1411e3570
extern "C" bool BSPathingQueue_GetFirst(char* a, char* b);  // 1411eaaa0
extern "C" long long IPathBuilderTracker_Message(void* a1, long long a2, ...);  // 141204450

extern "C" void* vtbl_1417e1408;
extern "C" void* vtbl_1417efb40;
extern "C" float DAT_141824804;
extern "C" float DAT_141ac3808;
extern "C" float DAT_141ac380c;
extern "C" float DAT_141b5be10;
extern "C" float DAT_141b5bf34;

struct ScrapArray {
    void* unk0;
    unsigned short* data;
    void* allocator;
    unsigned int size;
};

namespace {

struct NavMesh {
    void** vtbl;
    uint64_t unk08;
    float* vertices;
    uint64_t unk18;
    uint64_t unk20;
    uint8_t* triangles;
};

struct TempRec {
    char buf[0x30];
    __forceinline TempRec(unsigned* pos, char* nav, unsigned short tri) {
        BSPathingLocation_ctor_b6900(buf, pos, nav, tri);
    }
    __forceinline ~TempRec() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

struct AllocFunctor {
    void** vtbl;
    void* alloc;
    __forceinline AllocFunctor(void* a) {
        vtbl = &vtbl_1417efb40;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        vtbl = &vtbl_1417e1408;
    }
};

struct ScrapArrayBase {
    ScrapArray arr;
    __forceinline ScrapArrayBase() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.allocator = nullptr;
        BSTArrayBase_ctor((char*)&arr.size);
        arr.size = 0;
    }
    __forceinline ~ScrapArrayBase() {
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct ScrapArrayU32 : ScrapArrayBase {
    __forceinline ScrapArrayU32() : ScrapArrayBase() {
        AllocFunctor func(&arr);
        BSTArrayBase_InitialReserve(&arr.size, &func.vtbl, 0, 4);
    }
    __forceinline ~ScrapArrayU32() {
        if (arr.data) {
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
    }
};

}  // namespace

extern "C" char sub_141208bf0(BSPathBuilder* a1, Struct_141207fd0* a2, float* a3, Rec* a4) {
    BSPathingLocation_ResolveNavMeshInfoOnly((char*)a2);
    NavMesh* pcurrentMesh /* name src: FO4_PDB */ = nullptr;
    unsigned long long h = BSPathingLocation_GetBestNavMeshInfo((char*)a2);
    if (!BSPathingQueue_GetFirst((char*)h, (char*)&pcurrentMesh)) {
        return 0;
    }

    if ((a2->unk2B & 2) != 0) {
        float* p = (float*)BSPathingLocation_GetBestNavMeshInfo((char*)a2);
        float dz = a3[2] - p[3];
        float dy = a3[1] - p[2];
        float dx = a3[0] - p[1];
        float distSq = dy * dy + dx * dx + dz * dz;
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

        unsigned short usTriIndex /* name src: FO4_PDB */ = 0xFFFF;
        unsigned int iedge /* name src: FO4_PDB */ = 0xFFFFFFFF;
        if (!BSNavmesh_FindClosestOpenEdgeForLocation((char*)pcurrentMesh, a3, dist + dist, &usTriIndex, &iedge, 0)) {
            return 0;
        }

        V3_1411df7f0 v1 = {0.0f, 0.0f, 0.0f};
        V3_1411df7f0 v2 = {0.0f, 0.0f, 0.0f};
        BSNavmesh_GetEdgeVertices_df7f0((char*)pcurrentMesh, usTriIndex, iedge, &v1, &v2);

        unsigned short* t = (unsigned short*)&((Struct_NavMesh_triangles_el*)pcurrentMesh->triangles)[(size_t)usTriIndex];
        float* verts = pcurrentMesh->vertices;
        size_t i0 = (size_t)t[0] * 3;
        size_t i1 = (size_t)t[1] * 3;
        size_t i2 = (size_t)t[2] * 3;

        float scaleTri = kFloat_0p0333333;
        float tz = (verts[i1 + 2] + verts[i0 + 2] + verts[i2 + 2]) * scaleTri;
        float ty = (verts[i1 + 1] + verts[i0 + 1] + verts[i2 + 1]) * scaleTri;

        float scaleEdge = kFloat_0p45;
        float ez = (v2.z + v1.z) * scaleEdge + tz;
        float ey = (v2.y + v1.y) * scaleEdge + ty;

        float tx = (verts[i1] + verts[i0] + verts[i2]) * scaleTri;
        float ex = (v2.x + v1.x) * scaleEdge + tx;

        V3_1411df7f0 pos;
        pos.x = ex;
        pos.y = ey;
        pos.z = ez;

        unsigned long long navInfo = BSNavmesh_QNavmeshInfo((char*)pcurrentMesh);
        TempRec tmp((unsigned*)&pos, (char*)navInfo, usTriIndex);
        BSPathingLocation_assign(a4, (const Rec*)tmp.buf);
        return 1;
    }

    unsigned int targetNavId = *(unsigned int*)BSPathingLocation_GetBestNavMeshInfo((char*)a3);
    unsigned int srcNavId = ((BSNavmesh*)pcurrentMesh)->QNavmeshID();
    Opaque_141208bf0_logger* logger = (Opaque_141208bf0_logger*)a1->GetNullPathTracker();
    IPathBuilderTracker_Message(logger, (long long)"Searching through the list of Portals from navmesh %08x to navmesh %08x", srcNavId, targetNavId);

    ScrapArrayU32 portals;
    unsigned int* targetPtr = (unsigned int*)BSPathingLocation_GetBestNavMeshInfo((char*)a3);
    BSNavmesh_FindPortalTriangles((char*)pcurrentMesh, targetPtr, (char*)&portals.arr);

    unsigned int bestTri = 0xFFFF;
    unsigned int count = portals.arr.size;
    if (count != 0) {
        float* ctx = (float*)a1->request;
        float threshold = ((PathingRequest*)ctx)->actorAttributes.radius;
        uint8_t* tris = pcurrentMesh->triangles;
        unsigned short* p = portals.arr.data;
        size_t n = count;
        float c150 = kFloat_150;
        float third = kFloat_0p333333;
        float maxDist = kFloat_Inf;

        do {
            unsigned short triIdx = *p;
            if (threshold <= c150 || (((Struct_NavMesh_triangles_el*)tris)[(size_t)triIdx].unk0C & 0x10) == 0) {
                float* verts = pcurrentMesh->vertices;
                unsigned short* t = (unsigned short*)&((Struct_NavMesh_triangles_el*)tris)[(size_t)triIdx];
                size_t i0 = (size_t)t[0] * 3;
                size_t i1 = (size_t)t[1] * 3;
                size_t i2 = (size_t)t[2] * 3;

                float dz = (verts[i1 + 2] + verts[i0 + 2] + verts[i2 + 2]) * third - ((PathingRequest*)ctx)->goal.location.location.z;
                float dy = (verts[i1 + 1] + verts[i0 + 1] + verts[i2 + 1]) * third - ((PathingRequest*)ctx)->goal.location.location.y;
                float dx = (verts[i0] + verts[i1] + verts[i2]) * third - ((PathingRequest*)ctx)->goal.location.location.x;

                if (dx * dx + dy * dy + dz * dz < maxDist) {
                    bestTri = *(unsigned int*)p;
                }
            }
            p += 2;
            --n;
        } while (n != 0);

        if (bestTri != 0xFFFF) {
            Opaque_141208bf0_log2* log2 = (Opaque_141208bf0_log2*)a1->GetNullPathTracker();
            IPathBuilderTracker_Message(log2, (long long)"Found valid portal");

            unsigned short bTri = bestTri;
            unsigned short* t = (unsigned short*)&((Struct_NavMesh_triangles_el*)pcurrentMesh->triangles)[(size_t)bTri];
            float* v0 = pcurrentMesh->vertices + (size_t)t[0] * 3;
            V3_1411df7f0 center;
            center.x = v0[0];
            center.y = v0[1];
            center.z = v0[2];

            float* v1 = pcurrentMesh->vertices + (size_t)t[1] * 3;
            center.x += v1[0];
            center.y += v1[1];
            center.z += v1[2];

            float* v2 = pcurrentMesh->vertices + (size_t)t[2] * 3;
            center.x = (center.x + v2[0]) * third;
            center.y = (center.y + v2[1]) * third;
            center.z = (center.z + v2[2]) * third;

            unsigned long long navInfo = BSPathingLocation_GetBestNavMeshInfo((char*)a2);
            TempRec tmp((unsigned*)&center, (char*)navInfo, bTri);
            BSPathingLocation_assign(a4, (const Rec*)tmp.buf);
            return 1;
        }
    }

    return 0;
}
