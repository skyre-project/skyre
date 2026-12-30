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
extern "C" char* BSPathingLocation_ctor_b6900(char* self, unsigned* src, char* owner, unsigned short a4);  // 1411b6900
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" unsigned long long BSPathingLocation_GetBestNavMeshInfo(char* a);  // 1411b6dc0
extern "C" char BSPathingLocation_ResolveNavMeshInfoOnly(char* self);  // 1411b7b20
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" bool BSNavmesh_GetEdgeVertices_df7f0(char* self, unsigned short tri, unsigned c, V3_1411df7f0* out1, V3_1411df7f0* out2);
extern "C" bool BSNavmesh_FindPortalTriangles(char* self, unsigned* key, char* scrap);  // 1411e0920
extern "C" char BSNavmesh_FindClosestOpenEdgeForLocation(char* self, float* pos, float radius, unsigned short* outTriangle, unsigned* outEdge, char a6);  // 1411e3570
extern "C" bool BSPathingQueue_GetFirst(char* a, char* b);  // 1411eaaa0
extern "C" long long IPathBuilderTracker_Message(void* self, long long fmt, ...);  // 141204450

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

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_141208bf0(BSPathBuilder* pathState /* src: GUESS (low) */, Struct_141207fd0* startLoc /* src: GUESS (low) */, float* goalPos /* src: GUESS (low) */, Rec* outLoc /* src: GUESS (low) */) {
    BSPathingLocation_ResolveNavMeshInfoOnly((char*)startLoc);
    NavMesh* pcurrentMesh /* name src: FO4_PDB */ = nullptr;
    unsigned long long h = BSPathingLocation_GetBestNavMeshInfo((char*)startLoc);
    if (!BSPathingQueue_GetFirst((char*)h, (char*)&pcurrentMesh)) {
        return 0;
    }

    if ((startLoc->locationFlags & 2) != 0) {
        float* p = (float*)BSPathingLocation_GetBestNavMeshInfo((char*)startLoc);
        float dz = goalPos[2] - p[3];
        float dy = goalPos[1] - p[2];
        float dx = goalPos[0] - p[1];
        float distSq = dy * dy + dx * dx + dz * dz;
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));

        unsigned short usTriIndex /* name src: FO4_PDB */ = 0xFFFF;
        unsigned int iedge /* name src: FO4_PDB */ = 0xFFFFFFFF;
        if (!BSNavmesh_FindClosestOpenEdgeForLocation((char*)pcurrentMesh, goalPos, dist + dist, &usTriIndex, &iedge, 0)) {
            return 0;
        }

        V3_1411df7f0 vecLow = {0.0f, 0.0f, 0.0f};
        V3_1411df7f0 vecHigh = {0.0f, 0.0f, 0.0f};
        BSNavmesh_GetEdgeVertices_df7f0((char*)pcurrentMesh, usTriIndex, iedge, &vecLow, &vecHigh);

        unsigned short* t = (unsigned short*)&((Struct_NavMesh_triangles_el*)pcurrentMesh->triangles)[(size_t)usTriIndex];
        float* verts = pcurrentMesh->vertices;
        size_t indexA = (size_t)t[0] * 3;
        size_t indexB = (size_t)t[1] * 3;
        size_t indexC = (size_t)t[2] * 3;

        float scaleTri = kFloat_0p0333333;
        float tz = (verts[indexB + 2] + verts[indexA + 2] + verts[indexC + 2]) * scaleTri;
        float ty = (verts[indexB + 1] + verts[indexA + 1] + verts[indexC + 1]) * scaleTri;

        float scaleEdge = kFloat_0p45;
        float ez = (vecHigh.z + vecLow.z) * scaleEdge + tz;
        float ey = (vecHigh.y + vecLow.y) * scaleEdge + ty;

        float tx = (verts[indexB] + verts[indexA] + verts[indexC]) * scaleTri;
        float ex = (vecHigh.x + vecLow.x) * scaleEdge + tx;

        V3_1411df7f0 pos;
        pos.x = ex;
        pos.y = ey;
        pos.z = ez;

        unsigned long long navInfo = BSNavmesh_QNavmeshInfo((char*)pcurrentMesh);
        TempRec tmp((unsigned*)&pos, (char*)navInfo, usTriIndex);
        BSPathingLocation_assign(outLoc, (const Rec*)tmp.buf);
        return 1;
    }

    unsigned int targetNavId = *(unsigned int*)BSPathingLocation_GetBestNavMeshInfo((char*)goalPos);
    unsigned int srcNavId = ((BSNavmesh*)pcurrentMesh)->QNavmeshID();
    Opaque_141208bf0_logger* logger = (Opaque_141208bf0_logger*)pathState->GetNullPathTracker();
    IPathBuilderTracker_Message(logger, (long long)"Searching through the list of Portals from navmesh %08x to navmesh %08x", srcNavId, targetNavId);

    ScrapArrayU32 portals;
    unsigned int* targetPtr = (unsigned int*)BSPathingLocation_GetBestNavMeshInfo((char*)goalPos);
    BSNavmesh_FindPortalTriangles((char*)pcurrentMesh, targetPtr, (char*)&portals.arr);

    unsigned int bestTri = 0xFFFF;
    unsigned int count = portals.arr.size;
    if (count != 0) {
        float* ctx = (float*)pathState->request;
        float threshold = ((PathingRequest*)ctx)->actorAttributes.radius;
        uint8_t* tris = pcurrentMesh->triangles;
        unsigned short* p = portals.arr.data;
        size_t n = count;
        float bigLimit = kFloat_150;
        float third = kFloat_0p333333;
        float maxDist = kFloat_Inf;

        do {
            unsigned short triIdx = *p;
            if (threshold <= bigLimit || (((Struct_NavMesh_triangles_el*)tris)[(size_t)triIdx].unk0C & 0x10) == 0) {
                float* verts = pcurrentMesh->vertices;
                unsigned short* t = (unsigned short*)&((Struct_NavMesh_triangles_el*)tris)[(size_t)triIdx];
                size_t indexA = (size_t)t[0] * 3;
                size_t indexB = (size_t)t[1] * 3;
                size_t indexC = (size_t)t[2] * 3;

                float dz = (verts[indexB + 2] + verts[indexA + 2] + verts[indexC + 2]) * third - ((PathingRequest*)ctx)->goal.location.location.z;
                float dy = (verts[indexB + 1] + verts[indexA + 1] + verts[indexC + 1]) * third - ((PathingRequest*)ctx)->goal.location.location.y;
                float dx = (verts[indexA] + verts[indexB] + verts[indexC]) * third - ((PathingRequest*)ctx)->goal.location.location.x;

                if (dx * dx + dy * dy + dz * dz < maxDist) {
                    bestTri = *(unsigned int*)p;
                }
            }
            p += 2;
            --n;
        } while (n != 0);

        if (bestTri != 0xFFFF) {
            Opaque_141208bf0_log2* log2 = (Opaque_141208bf0_log2*)pathState->GetNullPathTracker();
            IPathBuilderTracker_Message(log2, (long long)"Found valid portal");

            unsigned short bTri = bestTri;
            unsigned short* t = (unsigned short*)&((Struct_NavMesh_triangles_el*)pcurrentMesh->triangles)[(size_t)bTri];
            float* firstVert = pcurrentMesh->vertices + (size_t)t[0] * 3;
            V3_1411df7f0 center;
            center.x = firstVert[0];
            center.y = firstVert[1];
            center.z = firstVert[2];

            float* vecLow = pcurrentMesh->vertices + (size_t)t[1] * 3;
            center.x += vecLow[0];
            center.y += vecLow[1];
            center.z += vecLow[2];

            float* vecHigh = pcurrentMesh->vertices + (size_t)t[2] * 3;
            center.x = (center.x + vecHigh[0]) * third;
            center.y = (center.y + vecHigh[1]) * third;
            center.z = (center.z + vecHigh[2]) * third;

            unsigned long long navInfo = BSPathingLocation_GetBestNavMeshInfo((char*)startLoc);
            TempRec tmp((unsigned*)&center, (char*)navInfo, bTri);
            BSPathingLocation_assign(outLoc, (const Rec*)tmp.buf);
            return 1;
        }
    }

    return 0;
}
