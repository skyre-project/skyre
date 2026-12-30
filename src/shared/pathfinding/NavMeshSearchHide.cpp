// NavMeshSearchHide: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchHide.h
#include "types/BSNavmesh.h"
#include "types/CombatNavmeshSearchCandidate.h"
#include "types/NavMeshSearchHide.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/NavmeshPathResult.h"
#include "types/BSWin32TaskletManager.h"
#include "types/BSNavmeshSearchFilters.h"
#include "types/Struct_1404f01e0.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404ee290_tri: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ee290_tri {
    unsigned char _pad_0[0xC];
    unsigned char flags[0x2];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char coverFlags;                // 0E  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ee290_tri) == 0xF, "Struct_1404ee290_tri layout");
}

// Opaque_1404ee290_plane: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ee290_plane;

namespace {
// Struct_1404ee290_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ee290_ctx {
    unsigned char _pad_0[0x98];
    void* plane;  // 98  src: GUESS (low)
    unsigned char _pad_A0[0x90];
    float minDistance;  // 130  src: GUESS (medium)
    unsigned char _pad_134[0x4];
};
static_assert(sizeof(Struct_1404ee290_ctx) == 0x138, "Struct_1404ee290_ctx layout");
}

namespace {
// Struct_1404ee290_mesh: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ee290_mesh {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1404ee290_mesh) == 0x30, "Struct_1404ee290_mesh layout");
}
extern "C" char DAT_1418de750[];
extern "C" bool BSNavmeshMath_Get2DBaryCentricCoord_f8c70(void* v0, void* v1, void* v2, void* pt, void* out);  // 1411f8c70
extern "C" float SumAvoidanceShapeWeights(void* shapeList, const void* point);  // 1411fe8a0
namespace {
struct OutVec3 {
    uint64_t xy;
    float z;
};
}
extern "C" void BSNavmeshSearch_dtor(void* a);  // 1411ff770
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1404eded0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eded0_ctx {
    unsigned char _pad_0[0x10];
    unsigned char position[0x88];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* avoidNodes;                        // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eded0_ctx) == 0xA0, "Struct_1404eded0_ctx layout");
}
namespace {
// Struct_1404eded0_nav: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eded0_nav {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    char* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eded0_nav) == 0x30, "Struct_1404eded0_nav layout");
}
namespace {
struct Struct_1404eded0_finalNode;
}
// Opaque_1404eded0_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404eded0_arr;
namespace {
// Struct_1404eded0_chosen: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eded0_chosen {
    unsigned char _pad_0[0x4];
    float weight;  // 04  src: GUESS (low)
};
static_assert(sizeof(Struct_1404eded0_chosen) == 0x8, "Struct_1404eded0_chosen layout");
}
namespace {
// Struct_1404eded0_finalNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eded0_finalNode {
    unsigned char _pad_0[0x50];
    void* prevLink;                        // 50  src: GUESS (medium)
    Struct_1404eded0_finalNode* next;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eded0_finalNode) == 0x60, "Struct_1404eded0_finalNode layout");
}
namespace {
// Struct_1404eded0_found_unk58: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404eded0_found::unk58; class not known)
struct Struct_1404eded0_found_unk58 {
    unsigned char _pad_0[0x50];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_1404eded0_found_unk58) == 0x58, "Struct_1404eded0_found_unk58 layout");
}
namespace {
// Struct_1404eded0_found: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eded0_found {
    unsigned char _pad_0[0x50];
    void* prevLink;                          // 50  src: GUESS (medium)
    Struct_1404eded0_found_unk58* next;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eded0_found) == 0x60, "Struct_1404eded0_found layout");
}
namespace {
// Struct_1404eded0_ctx2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eded0_ctx2 {
    unsigned char _pad_0[0x98];
    void* avoidNodes;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x60];
    unsigned int originX;                // 100  src: GUESS (low)
    unsigned int originY;                // 104  src: GUESS (low)
    unsigned int originZ;                // 108  src: GUESS (low)
    unsigned char _pad_10C[0x4];
};
static_assert(sizeof(Struct_1404eded0_ctx2) == 0x110, "Struct_1404eded0_ctx2 layout");
}
namespace {
// Struct_1404eded0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eded0_self {
    unsigned char _pad_0[0x8];
    unsigned char nodeHeap[0x68];          // 08  src: GUESS (medium)
    unsigned char openList[0x8];           // 70  src: GUESS (medium)
    unsigned char openBuckets[0xA0];          // 78  src: GUESS (medium)
    void* bestNode;                       // 118  src: GUESS (low)
    void* finalNode;                       // 120  src: GUESS (low)
    void* chosen;                       // 128  src: GUESS (low)
    unsigned char _pad_130[0x28];
    char isTaskletThread;  // 158  src: GUESS (medium)
    unsigned char _pad_159[0x47];
    void* searchFilter;  // 1A0  src: GUESS (medium)
    unsigned char _pad_1A8[0x8];
    void* currentHideRequest;           // 1B0  // src: FO4_PDB (confidence: high) (NavMeshSearchHide::rCurrentHideRequest)
    void* navmesh;                       // 1B8  src: GUESS (medium)
    unsigned short triIndex;              // 1C0  src: GUESS (medium)
    unsigned char _pad_1C2[0x6];
    unsigned int startX;                // 1C8  src: GUESS (low)
    unsigned int startY;                // 1CC  src: GUESS (low)
    unsigned int startZ;                // 1D0  src: GUESS (low)
    unsigned char _pad_1D4[0x4];
    void* badNodes;                     // 1D8  // src: FO4_PDB (confidence: medium) (NavMeshSearchHide::rBadNodes)
    void* highLevelSolution;            // 1E0  // src: FO4_PDB (confidence: medium) (NavMeshSearchHide::rHighLevelSolution)
    float avoidCenter;                       // 1E8  src: GUESS (medium)
    unsigned char _pad_1EC[0x8];
    float distanceUpperBound;           // 1F4  // src: FO4_PDB (confidence: medium) (NavMeshSearchHide::fDistanceUpperBound)
    unsigned int filterOrigin;                // 1F8  src: GUESS (low)
};
static_assert(sizeof(Struct_1404eded0_self) == 0x200, "Struct_1404eded0_self layout");
}
extern "C" void CombatNavmeshSearchT_FlattenHitList(long long self, long long hitList, NavmeshPathResult* hitArray, Struct_1404f01e0* contactArray);
extern "C" void CombatNavmeshSearchT_InsertNodeIntoBucket(void* table, void* node);
extern "C" bool CombatNavmeshSearchT_AdvanceSearch(long long* self);
extern "C" int NavMeshSearch_AddNode(void* self, unsigned int key, float cost, void* creator, void** result);
extern "C" void BSPathingRequest_dtor_ee600(char* self);
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);
extern "C" float BSPathingAvoidNodeArray_ComputeCenter(long long* arr, float* pt, float* out);
extern "C" BSNavmeshSearchFilters* BSNavmeshSearchFilters_ctor(char* self, char* request, void* navmesh, void* a4);
extern "C" char vtbl_1418de770[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct TriInfo {
    void* navmesh;
    unsigned short triIdx;
    unsigned short padA;
    unsigned int padC;
    float pt[3];
};

struct PairArg {
    void* a;
    void* b;
};

struct HideFilter {
    void* vftable;
    char pad[0x1B8];
    void* originPtr;

    __forceinline HideFilter(char* a2, void* a3, void* a4, void* orig) {
        BSNavmeshSearchFilters_ctor((char*)this, a2, a3, a4);
        vftable = vtbl_1418de770;
        originPtr = orig;
    }
    __forceinline ~HideFilter() {
        BSPathingRequest_dtor_ee600((char*)this);
    }
};

}

// sub_1404ede20  name: NavMeshSearchHide::NavMeshSearchHide  // src: LE_MAP (??0NavMeshSearchHide@@QAE@AAVPathingRequestHide@@ABV?$BSScrapArray@PBVBSNavmeshInfo@@@@ABV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
NavMeshSearchHide* NavMeshSearchHide::Construct_1404ede20(void* owner /* src: GUESS (low) */, void* solutionRef /* src: GUESS (low) */, void* badNodeList /* src: GUESS (low) */) {
    SKD_FN(1404ede20);
    this->Construct();  // src: GUESS (low)
    this->currentHideRequest = owner;
    *(void**)this = NavMeshSearchHide_vftable;  // vtable pointer
    *(void**)&this->startNodeLocation = 0;
    this->startNodeLocationZ = 0;
    *(void**)&this->badNodes = badNodeList;
    *(void**)&this->highLevelSolution = solutionRef;
    *(void**)&this->unk1E8 = 0;
    this->unk1F0 = 0;
    *(void**)&this->threatLocationX = 0;
    this->unk200 = 0;
    return this;  // src: GUESS (low)
}

// sub_1404ee290  name: NavMeshSearchHide::IsGoalNode  // src: LE_MAP (?IsGoalNode@NavMeshSearchHide@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of NavMeshSearchHide)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404ee290: test triangle entry of node a2 against distance, orientation, and plane
bool NavMeshSearchHide::IsGoalNode(char* apNode /* name src: FO4_PDB */) {
    CombatNavmeshSearchCandidate* node = (CombatNavmeshSearchCandidate*)apNode;
    SKD_FN(1404ee290);
    BSNavmesh* mesh = node->target;  // src: GUESS (medium) mesh the entry points into
    Struct_1404ee290_tri* tri = (Struct_1404ee290_tri*)((char*)mesh->triangles.data + ((uintptr_t)node->navTriangleIndex << 4));  // src: GUESS (medium) triangle record

    if ((*(uint32_t*)tri->flags & 0x0FBE0000U) == 0)
        return false;

    float pos[4];  // src: GUESS (medium) query point copy for plane test
    float z = node->pos.z;  // src: GUESS (medium) z of query
    float* ref_pt = &this->threatLocationX;  // src: GUESS (medium) reference point
    float x = node->pos.x;  // src: GUESS (medium) x of query
    float y = node->pos.y;  // src: GUESS (medium) y of query
    float dx = ref_pt[0] - x;  // src: GUESS (medium) x offset from reference point
    Struct_1404ee290_ctx* ctx = (Struct_1404ee290_ctx*)this->currentHideRequest;  // src: GUESS (medium) search context
    pos[2] = z;
    float dy = ref_pt[1] - y;  // src: GUESS (medium) y offset from reference point
    pos[0] = x;
    pos[1] = y;

    float dist2 = dy * dy + dx * dx;  // src: GUESS (medium) squared 2D distance
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dist2)));  // src: GUESS (medium) 2D distance to reference point
    if (dist < ctx->minDistance)
        return false;

    uint16_t cornerB = ((uint16_t*)tri)[1];  // src: GUESS (medium) second triangle vertex index
    uint16_t cornerC = ((uint16_t*)tri)[2];  // src: GUESS (medium) third triangle vertex index
    uint16_t cornerA = ((uint16_t*)tri)[0];  // src: GUESS (medium) first triangle vertex index

    OutVec3 out;  // src: GUESS (medium) barycentric/projection output
    out.xy = 0;
    out.z = 0.0f;

    char* verts = (char*)mesh->vertices.data;  // src: GUESS (medium) vertex array, 12 bytes per vertex
    BSNavmeshMath_Get2DBaryCentricCoord_f8c70(verts + 12ULL * cornerA, verts + 12ULL * cornerB, verts + 12ULL * cornerC, ref_pt, &out);

    float ox = *(float*)&out.xy;  // src: GUESS (medium) x component of projection
    if (ox >= 0.0f || (((*(uint32_t*)tri->flags >> 22) & 0xFU) == 0)) {
        if (out.z >= 0.0f || ((tri->coverFlags & 0xFU) == 0))
            return false;
    }

    Struct_1404ee290_ctx* ctx2 = (Struct_1404ee290_ctx*)this->currentHideRequest;  // src: GUESS (medium) search context, reloaded after the call
    float res = 0.0f;  // src: GUESS (medium) signed plane distance
    Opaque_1404ee290_plane* plane = (Opaque_1404ee290_plane*)ctx2->plane;  // src: GUESS (medium) plane object, may be null
    if (plane)
        res = SumAvoidanceShapeWeights(plane, pos);

    return !(res > 0.0f);
}

// sub_1404ee790  name: NavMeshSearchHide::`scalar deleting destructor'  // src: LE_MAP (??_GNavMeshSearchHide@@UAEPAXI@Z, matched by vtable slot 0x0 of NavMeshSearchHide)
// sub_1404ee790: NavMeshSearchHide scalar deleting dtor (vtable set, base dtor, optional delete size 0x208)
NavMeshSearchHide* NavMeshSearchHide::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1404ee790);
    *((void**)this) = NavMeshSearchHide_vftable;
    BSNavmeshSearch_dtor(this);  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x208u);
    return this;  // src: GUESS (low)
}

// sub_1404eded0  name: NavMeshSearchHide::BuildNodePath  // src: LE_MAP (?BuildNodePath@NavMeshSearchHide@@QAE_NABUBSFastNavmeshTriLocation@@AAV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@AAV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1404eded0 — BSNavmeshSearch search execution with BSNavmeshSearchHideFilter
bool NavMeshSearchHide::BuildNodePath_1404eded0(void* triInfo__p, NavmeshPathResult* outRes /* src: GUESS (medium) */, Struct_1404f01e0* contactArray /* src: GUESS (medium) */) {
    SKD_FN(1404eded0);
    Struct_1404eded0_self* self /* src: GUESS (high) */ = (Struct_1404eded0_self*)this;
    const TriInfo* triInfo /* src: GUESS (medium) */ = (const TriInfo*)triInfo__p;
    self->navmesh = triInfo->navmesh;
    self->triIndex = triInfo->triIdx;
    self->startX = *(const unsigned int*)((const char*)triInfo + 0x10);
    self->startY = *(const unsigned int*)((const char*)triInfo + 0x14);
    self->startZ = *(const unsigned int*)((const char*)triInfo + 0x18);

    float* hidePt = &self->avoidCenter;  // src: GUESS (medium) hide point stored in self
    hidePt[0] = NiPoint3_ZERO;
    hidePt[1] = g_HighProcessData_ctor_float;
    hidePt[2] = g_HighProcessData_ctor_float_2;
    *(unsigned int*)&self->distanceUpperBound = 0;

    Struct_1404eded0_ctx* ctx = (Struct_1404eded0_ctx*)self->currentHideRequest;  // src: GUESS (medium) search context
    Opaque_1404eded0_arr* arr = (Opaque_1404eded0_arr*)ctx->avoidNodes;
    float zero = 0.0f;  // src: GUESS (low) zero constant
    float weight = 0.0f;  // src: GUESS (medium) distance-weighted score
    if (arr) {
        weight = BSPathingAvoidNodeArray_ComputeCenter((long long*)arr, (float*)&ctx->position, hidePt);
        self->distanceUpperBound = weight;
    }

    TriInfo localTri;  // src: GUESS (medium) triangle copy
    *(long long*)&localTri.pt[0] = 0;
    localTri.pt[2] = 0.0f;
    Struct_1404eded0_nav* nav = (Struct_1404eded0_nav*)triInfo->navmesh;  // src: GUESS (medium) navmesh pointer
    localTri.navmesh = nav;
    unsigned short triIdx = triInfo->triIdx;  // src: GUESS (medium) triangle index
    localTri.triIdx = triIdx;

    unsigned short* tri = (unsigned short*)(nav->triangles + ((size_t)triIdx << 4));  // src: GUESS (medium) triangle indices
    float* verts = (float*)nav->verts;  // src: GUESS (medium) vertex array
    size_t offsetA = (size_t)tri[0] * 3;  // src: GUESS (low) vertex offset
    size_t offsetB = (size_t)tri[1] * 3;  // src: GUESS (low) vertex offset
    size_t offsetC = (size_t)tri[2] * 3;  // src: GUESS (low) vertex offset

    const float third = 0.33333298563957214f;  // src: GUESS (high) 1/3 centroid factor
    float cx = (verts[offsetB] + verts[offsetA] + verts[offsetC]) * third;  // src: GUESS (medium) centroid x
    float cy = (verts[offsetB + 1] + verts[offsetA + 1] + verts[offsetC + 1]) * third;  // src: GUESS (medium) centroid y
    float cz = (verts[offsetB + 2] + verts[offsetA + 2] + verts[offsetC + 2]) * third;  // src: GUESS (medium) centroid z
    localTri.pt[0] = cx;
    localTri.pt[1] = cy;
    localTri.pt[2] = cz;

    float dx = cx - hidePt[0];  // src: GUESS (medium) offset to hide point
    float dy = cy - hidePt[1];  // src: GUESS (medium) offset to hide point
    float dz = cz - hidePt[2];  // src: GUESS (medium) offset to hide point
    float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium) squared distance
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium) distance
    float rem = weight - dist;  // src: GUESS (medium) remaining weight
    if (rem <= weight) {
        weight = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(rem), _mm_set_ss(zero)));
    }

    unsigned int highId = (*(unsigned int (**)(void*))(*(char**)nav + 8))(nav);  // src: GUESS (low) navmesh id
    unsigned int packedId = (highId << 16) | (unsigned int)localTri.triIdx;  // src: GUESS (medium) packed node id

    Struct_1404eded0_chosen* node = nullptr;  // src: GUESS (medium) out node from search
    PairArg pair;  // src: GUESS (medium) argument pair for search
    pair.a = &self->nodeHeap;
    pair.b = &localTri;

    int res = NavMeshSearch_AddNode(self, packedId, 0.0f, &pair, (void**)&node);  // src: GUESS (medium) search result code
    Struct_1404eded0_chosen* chosen;  // src: GUESS (medium) chosen node
    if (res == 0) {
        chosen = node;
        chosen->weight = weight;
        CombatNavmeshSearchT_InsertNodeIntoBucket(&self->openList, chosen);
    } else if (res == 1) {
        chosen = node;
    } else {
        chosen = nullptr;
    }

    if (!self->chosen) {
        self->chosen = chosen;
    }

    Struct_1404eded0_ctx2* ctx2 = (Struct_1404eded0_ctx2*)self->currentHideRequest;  // src: GUESS (medium) search context, reloaded
    unsigned int* origDst = &self->filterOrigin;  // src: GUESS (medium) origin storage
    origDst[0] = ctx2->originX;
    origDst[1] = ctx2->originY;
    origDst[2] = ctx2->originZ;

    HideFilter filter((char*)self->currentHideRequest, self->highLevelSolution, self->badNodes, origDst);  // src: GUESS (medium) hide filter scoped to this search
    self->searchFilter = &filter;

    BSWin32TaskletManager* mgr = BSTaskletManager_QInstance();  // src: GUESS (low) manager singleton
    DWORD tid = GetCurrentThreadId();  // src: GUESS (medium) current thread id
    self->isTaskletThread = mgr->IsTaskletThread(tid);

    Struct_1404eded0_found* found = nullptr;  // src: GUESS (medium) node taken from free list
    unsigned int idx = 0;  // src: GUESS (medium) slot index
    char** slot = (char**)&self->openBuckets;  // src: GUESS (medium) slot array cursor
    while (!*slot) {
        ++idx;
        ++slot;
        if (idx >= 0x14)
            goto after_find;
    }
    found = (Struct_1404eded0_found*)*slot;
    if (found->next) {
        found->next->unk50 = slot;
        *slot = *(char**)(*slot + 0x58);
    } else {
        *slot = nullptr;
    }
    found->prevLink = nullptr;
    found->next = nullptr;

after_find:
    self->finalNode = found;
    self->bestNode = found;

    int loops = 0;  // src: GUESS (medium) poll counter
    bool done;  // src: GUESS (medium) search finished flag
    do {
        done = CombatNavmeshSearchT_AdvanceSearch((long long*)self);
        if (self->isTaskletThread != 0) {
            if (++loops == 50) {
                loops = 0;
                Sleep(1);
            }
        }
    } while (!done);

    Struct_1404eded0_finalNode* finalNode = (Struct_1404eded0_finalNode*)self->finalNode;  // src: GUESS (medium) final node
    if (finalNode || (finalNode = (Struct_1404eded0_finalNode*)self->bestNode) != 0) {
        CombatNavmeshSearchT_FlattenHitList((long long)self, (long long)finalNode, outRes, contactArray);
    }

    self->searchFilter = nullptr;
    bool result = (int)outRes->nodes.size != 0;  // src: GUESS (low) result flag
    return result;
}
