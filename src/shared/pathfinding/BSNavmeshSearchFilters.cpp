// BSNavmeshSearchFilters: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshSearchFilters.h
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/BSPathingLockData.h"
#include "types/BSNavmeshSearchFilters.h"
#include "types/BSPathingRequest.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <windows.h>
#include "types/Struct_1407a9f20.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411ff100_tris_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411ff100_tris_h {
    unsigned char _pad_0[0x6];
    unsigned char extraEdgeIndices[0x8];  // 06  src: GUESS (medium)
};
}

namespace {
// Struct_1411fee00_ref: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411fee00_ref {
    unsigned char _pad_0[0x18];
    unsigned char refCount[0x8];  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_1411ff100_unk48: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411ff100_unk48 {
    unsigned char _pad_0[0xC];
    unsigned int triangleFlags;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1411ff100_unk40: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411ff100_unk40 {
    unsigned char _pad_0[0xC];
    unsigned int triangleFlags;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1411ff100_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411ff100_arr_el {
    unsigned char flagCost[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_BSNavmesh_triangles_data_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_BSNavmesh_triangles_data_el_2 {
    unsigned char _pad_0[0xC];
    unsigned int unk0C;  // 0C
};
}

namespace {
// Struct_1411ff100_a0_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411ff100_a0_el {
    unsigned char badNode[0x18];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_1411fee00_EntryMatches_a2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411fee00_EntryMatches_a2 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;           // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x6];
    unsigned int unk28;  // 28
};
static_assert(sizeof(Struct_1411fee00_EntryMatches_a2) == 0x30, "Struct_1411fee00_EntryMatches_a2 layout");
}

namespace {
// Struct_1411fee00_EntryMatches_e: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411fee00_EntryMatches_e {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_1411fee00_EntryMatches_e) == 0x14, "Struct_1411fee00_EntryMatches_e layout");
}

namespace {
// Struct_1411ff100_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ff100_data_el {
    unsigned char edgeInfo[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1411ff100_data_el) == 0xC, "Struct_1411ff100_data_el layout");
}

namespace {
// Struct_1411fee00_request: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411fee00_request {
    unsigned char _pad_0[0xA0];
    unsigned char filterCenter[0xC];           // A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    float filterRadius;                        // AC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411fee00_request) == 0xB0, "Struct_1411fee00_request layout");
}

namespace {
// Struct_1411fee00_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411fee00_e {
    unsigned char _pad_0[0x4];
    float costMultiplier;                        // 04  src: GUESS (medium)
    unsigned int unk08;                 // 08
    float crossingMultiplier;                        // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411fee00_e) == 0x10, "Struct_1411fee00_e layout");
}

namespace {
// Struct_1411ff100_arTraversalData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ff100_arTraversalData {
    unsigned char _pad_0[0xC];
    float positionX;                        // 0C  src: GUESS (medium)
    float positionY;                        // 10  src: GUESS (medium)
    float positionZ;                        // 14  src: GUESS (medium)
    char* sourceNavmesh;                        // 18  src: GUESS (medium)
    unsigned short sourceTriangleIndex;               // 20  src: GUESS (medium)
    unsigned char _pad_22[0x6];
    unsigned int edgeIndex;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    unsigned long long targetNavmesh;           // 30  src: GUESS (medium)
    unsigned short targetTriangleIndex;               // 38  src: GUESS (medium)
    unsigned char _pad_3A[0x6];
    char* sourceTriangle;                        // 40  src: GUESS (medium)
    char* targetTriangle;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ff100_arTraversalData) == 0x50, "Struct_1411ff100_arTraversalData layout");
}

namespace {
// Struct_1411ff100_unk148: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ff100_unk148 {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411ff100_unk148) == 0x10, "Struct_1411ff100_unk148 layout");
}

namespace {
// Struct_1411ff100_set: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411ff100_set {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411ff100_set) == 0x20, "Struct_1411ff100_set layout");
}

namespace {
// Struct_1411ff100_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ff100_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1411ff100_list) == 0x20, "Struct_1411ff100_list layout");
}

namespace {
// Struct_1411ff100_mesh: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ff100_mesh {
    unsigned char _pad_0[0x28];
    void* unk28;  // 28
    unsigned char _pad_30[0x10];
    void* unk40;  // 40
    unsigned char _pad_48[0x8];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1411ff100_mesh) == 0x58, "Struct_1411ff100_mesh layout");
}
extern "C" void BSNavmeshArrayLock_ctor(void* dst, void* src);  // 1411ead60
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(void* arr, void* allocFunctor, unsigned size, unsigned elemSize);  // 140ce0a20
extern "C" char DAT_141ac17f0[];
extern "C" char DAT_1418de280[];
extern "C" char DAT_1417e1408[];
extern "C" float DAT_1420d4120;
extern "C" float DAT_1420d4108;
extern "C" float DAT_1420d40f0;
extern "C" float DAT_1420d40d8;
extern "C" float DAT_1420d40c0;
extern "C" float DAT_1420d4168;
extern "C" float DAT_1420d4150;
extern "C" float DAT_1420d4138;
namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
    AllocFunctor(void* a) : vt(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_64_vftable), arr(a) {}
    ~AllocFunctor() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}
static inline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" unsigned char BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle(char* self, unsigned short a2, unsigned long long* visitorRef, float* accum);  // 1411b8e30
extern "C" float SumAvoidanceShapeWeights(char* shapeList, const float* point);  // 1411fe8a0
namespace {
inline bool EntryMatches(const char* eArg, const char* a2Arg) {
    Struct_1411fee00_EntryMatches_a2* a2 = (Struct_1411fee00_EntryMatches_a2*)a2Arg;
    Struct_1411fee00_EntryMatches_e* e = (Struct_1411fee00_EntryMatches_e*)eArg;
    return *(unsigned long long*)e == a2->unk18 &&
           e->unk08 == a2->unk20 &&
           e->unk10 == a2->unk28;
}
}
extern "C" void sub_1404ee980(void* unused, long long* o);
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSTSmallArray_Clear_e94a0(int* self);  // 1404e94a0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_141ac17d8[];
struct BSPathingRequest;
namespace {
// Struct_1404ee600_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ee600_item {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404ee600_item) == 0x10, "Struct_1404ee600_item layout");
}
namespace {
// Struct_1404ee600_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ee600_self {
    unsigned char _pad_0[0x18];
    char* lockMeshArray;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ee600_self) == 0x20, "Struct_1404ee600_self layout");
}
extern "C" void INavmeshSearchFilterSet_dtor(void* a);

// sub_1411fee00  name: BSNavmeshSearchFilters::BSNavmeshSearchFilters  // src: LE_MAP (??0BSNavmeshSearchFilters@@QAE@ABVBSPathingRequest@@ABV?$BSScrapArray@PBVBSNavmeshInfo@@@@ABV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411fee00: BSNavmeshSearchFilters-style constructor. Builds a navmesh search-filter record at a1
// from the actor/agent description a2 (radius, flags, owner ref, cost scalars) and the navmesh handle a3,
// filling two (flag, cost-pair) rows into the small array at +0x158 depending on the agent's flag bits.
BSNavmeshSearchFilters* BSNavmeshSearchFilters::Construct(BSPathingRequest* request /* src: GUESS (high) */, void* navmesh /* src: GUESS (medium) */, void* userData /* src: GUESS (low) */) {
    SKD_FN(1411fee00);
    *(void**)this = BSNavmeshSearchFilters_vftable;
    this->allowedNavmeshInfos = navmesh;
    BSNavmeshArrayLock_ctor(&this->highLevelSolutionFilterLockMeshes[0], navmesh);  // src: GUESS (low)
    unsigned fltMax = 0x7F7FFFFF;
    float radius = ((Struct_1411fee00_request*)request)->filterRadius;
    if (radius == *(float*)&fltMax)
        radius = 0.0f;
    this->distFromCenterFilterCenter = ((Struct_1411fee00_request*)request)->filterCenter;
    this->distFromCenterFilterSqrRadius = radius * radius;
    unsigned flags = request->actorAttributes.data;
    this->doorFilterActorLockData = request->actorAttributes.lockData;
    BSPathingLockData* owner = request->actorAttributes.lockData;
    if (owner)
        _InterlockedIncrement((volatile long*)&owner->_refCount);
    *(bool*)&this->doorFilterCanOpenDoors = (flags & 0xC) != 8;
    this->badNodeFilterBadNodes = userData;
    this->badTriangleMultiplier = fBadTriangleMultiplier_Pathfinding;
    float scale40;  // src: GUESS (low)
    float cost40;  // src: GUESS (low)
    if ((*(unsigned char*)&request->searchParameters.flags >> 5) & 1) {
        scale40 = fAvoidPreferredTriangleCrossingMultiplier_Pathfinding;
        cost40 = fAvoidPreferredTriangleMultiplier_Pathfinding;
    } else {
        scale40 = 1.0f;
        cost40 = fPreferredTriangleMultiplier_Pathfinding;
    }
    float actorRadius = request->actorAttributes.radius;  // src: GUESS (low)
    float radiusLimit = fPathingLargeActorRadius_Pathfinding;  // src: GUESS (low)
    float scale200 = fWaterTriangleCrossingCostMultiplier_Pathfinding;  // src: GUESS (low)
    float cost200 = fWaterTriangleCostMultiplier_Pathfinding;  // src: GUESS (low)
    unsigned attrFlags = request->actorAttributes.data;  // src: GUESS (low)
    bool hasFlag40 = ((attrFlags >> 6) & 1) != 0;  // src: GUESS (low)
    bool hasFlag20 = ((attrFlags >> 5) & 1) != 0;  // src: GUESS (low)
    bool hasFlag10 = ((attrFlags >> 4) & 1) != 0;  // src: GUESS (low)
    char* arrayHeader = (char*)&this->triangleCostCapacity;  // src: GUESS (medium)
    *(unsigned*)arrayHeader = 0x80000000u;
    BSTArrayBase_ctor(&this->triangleCosts.size);  // src: GUESS (low)
    *(unsigned long long*)&this->triangleFlagsFilterMustHaveFlags = 0;
    {
        AllocFunctor allocator(arrayHeader);  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&this->triangleCosts.size, &allocator, *(unsigned*)arrayHeader & 0x7FFFFFFFu, 0x10);  // src: GUESS (low)
        char* data = (char*)&this->triangleCostStorage;  // src: GUESS (low)
        if (*(int*)arrayHeader >= 0)
            data = *(char**)data;
        Struct_1411fee00_e* e = &((Struct_1411fee00_e*)data)[(unsigned long long)idx];
        *(unsigned*)e = 0x40;
        e->costMultiplier = cost40;
        e->unk08 = 0x3F800000;
        e->crossingMultiplier = scale40;
    }
    bool none = !hasFlag20 && !hasFlag40;
    if (!hasFlag10)
        this->triangleFlagsFilterMustHaveFlags |= 0x200;
    if (none)
        this->triangleFlagsFilterCantHaveFlags |= 0x200;
    if (hasFlag10 && !none) {
        AllocFunctor allocator(arrayHeader);  // src: GUESS (low)
        unsigned idx = BSTArrayBase_AddUninitialized(&this->triangleCosts.size, &allocator, *(unsigned*)arrayHeader & 0x7FFFFFFFu, 0x10);  // src: GUESS (low)
        char* data = (char*)&this->triangleCostStorage;  // src: GUESS (low)
        if (*(int*)arrayHeader >= 0)
            data = *(char**)data;
        Struct_1411fee00_e* e = &((Struct_1411fee00_e*)data)[(unsigned long long)idx];
        *(unsigned*)e = 0x200;
        e->costMultiplier = cost200;
        e->unk08 = 0x3F800000;
        e->crossingMultiplier = scale200;
    }
    if (actorRadius > radiusLimit)
        this->triangleFlagsFilterCantHaveFlags |= 0x10;
    *(unsigned long long*)&this->avoidNodeFilterAvoidNodes = (unsigned long long)(request->restrictions).avoidNodeArray;
    char* ref = (char*)(request->restrictions).avoidNodeArray;
    if (ref)
        _InterlockedIncrement((volatile long*)&((Struct_1411fee00_ref*)ref)->refCount[0]);
    *(char**)&this->avoidNodeFilterAvoidNodes = ref;
    this->maxEdgeLength = fMaxEdgeLength_Pathfinding;
    return this;  // src: GUESS (low)
}

// sub_1411ff100  name: BSNavmeshSearchFilters::CanCrossEdge  // src: FO4_PDB (BSNavmeshSearchFilters::CanCrossEdge, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned char BSNavmeshSearchFilters::CanCrossEdge(char* arTraversalData /* name src: FO4_PDB */, float* arfInOutCost /* name src: FO4_PDB */) {
    SKD_FN(1411ff100);
    unsigned long long owner = ((Struct_1411ff100_arTraversalData*)arTraversalData)->targetNavmesh;  // src: GUESS (medium)
    if ((unsigned long long)((Struct_1411ff100_arTraversalData*)arTraversalData)->sourceNavmesh != owner) {
        unsigned long long key = BSNavmesh_QNavmeshInfo((char*)owner);  // src: GUESS (medium)
        Struct_1411ff100_list* list = (Struct_1411ff100_list*)this->allowedNavmeshInfos;  // src: GUESS (medium)
        unsigned n = list->count;  // src: GUESS (medium)
        unsigned found = 0xFFFFFFFFu;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (low)
        if (n) {
            while (found == 0xFFFFFFFFu) {
                if (((unsigned long long*)list->entries)[i] == key)
                    found = i;
                if (++i >= n)
                    break;
            }
        }
        if (found == 0xFFFFFFFFu)
            return 0;
    }
    unsigned flagsA = ((Struct_1411ff100_unk48*)(((Struct_1411ff100_arTraversalData*)arTraversalData)->targetTriangle))->triangleFlags;  // src: GUESS (medium)
    unsigned flagsB = ((Struct_1411ff100_unk40*)(((Struct_1411ff100_arTraversalData*)arTraversalData)->sourceTriangle))->triangleFlags;  // src: GUESS (medium)
    if (this->triangleFlagsFilterCantHaveFlags & flagsA)
        return 0;
    unsigned need = this->triangleFlagsFilterMustHaveFlags;  // src: GUESS (low)
    if ((need & flagsA) != need)
        return 0;
    unsigned diff = flagsB ^ flagsA;  // src: GUESS (low)
    for (unsigned k = 0; k < this->triangleCosts.size; ++k) {  // src: GUESS (medium)
        char* arr = (this->triangleCostCapacity < 0) ? (char*)&this->triangleCostStorage : (char*)this->triangleCostStorage;  // src: GUESS (low)
        float* rec = (float*)&((Struct_1411ff100_arr_el*)arr)[k];  // src: GUESS (medium)
        unsigned mask = *(unsigned*)rec;  // src: GUESS (medium)
        if (diff & mask)
            *arfInOutCost = rec[3] * *arfInOutCost;
        float m = (flagsA & mask) ? rec[1] : rec[2];  // src: GUESS (low)
        *arfInOutCost = m * *arfInOutCost;
    }
    float radius2 = this->distFromCenterFilterSqrRadius;  // src: GUESS (medium)
    if (radius2 > 0.0f) {
        float* c = (float*)this->distFromCenterFilterCenter;  // src: GUESS (medium)
        float dy = ((Struct_1411ff100_arTraversalData*)arTraversalData)->positionY - c[1];  // src: GUESS (low)
        float dx = ((Struct_1411ff100_arTraversalData*)arTraversalData)->positionX - c[0];  // src: GUESS (low)
        float dz = ((Struct_1411ff100_arTraversalData*)arTraversalData)->positionZ - c[2];  // src: GUESS (low)
        float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (low)
        if (!(radius2 >= distSq))
            return 0;
    }
    unsigned edgeIndex = ((Struct_1411ff100_arTraversalData*)arTraversalData)->edgeIndex;  // src: GUESS (medium)
    if (edgeIndex <= 2) {
        BSNavmesh* mesh = (BSNavmesh*)((Struct_1411ff100_arTraversalData*)arTraversalData)->sourceNavmesh;  // src: GUESS (medium)
        char* tris = (char*)mesh->triangles.data;  // src: GUESS (medium)
        unsigned short tri = ((Struct_1411ff100_arTraversalData*)arTraversalData)->sourceTriangleIndex;  // src: GUESS (medium)
        if ((*(unsigned*)&((Struct_BSNavmesh_triangles_data_el_2*)tris)[tri].unk0C >> edgeIndex) & 1) {
            unsigned idx = ((unsigned short*)((Struct_1411ff100_tris_h*)tris)->extraEdgeIndices)[(edgeIndex + 8ULL * tri)];  // src: GUESS (low)
            if (idx < mesh->extraEdgeInfo.size) {
                unsigned* rec = (unsigned*)((Struct_1411ff100_data_el*)mesh->extraEdgeInfo.data)[idx].edgeInfo;  // src: GUESS (low)
                if (rec && (*rec & 0xFFFFFFFDu))
                    return 0;
            }
        }
    }
    if ((((Struct_1411ff100_unk48*)(((Struct_1411ff100_arTraversalData*)arTraversalData)->targetTriangle))->triangleFlags >> 12) & 1) {
        if (!this->doorFilterCanOpenDoors)
            return 0;
        if (!BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle((char*)((Struct_1411ff100_arTraversalData*)arTraversalData)->targetNavmesh, ((Struct_1411ff100_arTraversalData*)arTraversalData)->targetTriangleIndex,
                                                                             (unsigned long long*)&this->doorFilterActorLockData, arfInOutCost))
            return 0;
    }
    char* ents = 0;  // src: GUESS (low)
    Struct_1411ff100_set* set = (Struct_1411ff100_set*)this->badNodeFilterBadNodes;  // src: GUESS (medium)
    unsigned cnt = set->count;  // src: GUESS (medium)
    for (unsigned e = 0; e < cnt; ++e) {  // src: GUESS (low)
        ents = ((Struct_1411ff100_unk148*)this->badNodeFilterBadNodes)->entries;
        if (EntryMatches((char*)&((Struct_1411ff100_a0_el*)ents)[e], arTraversalData)) {
            *arfInOutCost = this->badTriangleMultiplier * *arfInOutCost;
            break;
        }
    }
    Struct_1407a9f20* mod = this->avoidNodeFilterAvoidNodes;  // src: GUESS (medium)
    if (mod) {
        float f = SumAvoidanceShapeWeights((char*)mod, (const float*)&((Struct_1411ff100_arTraversalData*)arTraversalData)->positionX);  // src: GUESS (low)
        *arfInOutCost = (f + 1.0f) * *arfInOutCost;
    }
    unsigned vi = ((Struct_1411ff100_arTraversalData*)arTraversalData)->edgeIndex;  // src: GUESS (low)
    unsigned short* vidx = (unsigned short*)((Struct_1411ff100_arTraversalData*)arTraversalData)->sourceTriangle;  // src: GUESS (low)
    float* verts = *(float**)&((BSNavmesh*)(((Struct_1411ff100_arTraversalData*)arTraversalData)->sourceNavmesh))->vertices.data;  // src: GUESS (medium)
    float ax = verts[3 * vidx[vi]];  // src: GUESS (low)
    float ay = verts[3 * vidx[vi] + 1];  // src: GUESS (low)
    int nx = ((int)vi + 1) % 3;  // src: GUESS (low)
    float bx = verts[3 * vidx[nx]];  // src: GUESS (low)
    float by = verts[3 * vidx[nx] + 1];  // src: GUESS (low)
    float ey = ay - by;  // src: GUESS (low)
    float ex = ax - bx;  // src: GUESS (low)
    float len = Sqrt(ey * ey + ex * ex);  // src: GUESS (medium)
    float t = 1.0f - len * (1.0f / this->maxEdgeLength);  // src: GUESS (medium)
    t = (t > 0.0f) ? t : 0.0f;
    t = (t < 1.0f) ? t : 1.0f;
    *arfInOutCost = ((t + 1.0f) * 0.5f) * *arfInOutCost;
    return 1;
}

// sub_1411ff560  name: BSNavmeshSearchFilters::~BSNavmeshSearchFilters  // src: GUESS (confidence: high) (scalar deleting dtor pattern; resets vftable, releases members, frees 0x1c0-byte object when bit 0 s)
// Scalar deleting dtor for INavmeshSearchFilterSet-derived object (size 0x1c0); frees self when a2&1.
long long BSNavmeshSearchFilters::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(1411ff560);
    sub_1404ee980(&this->avoidNodeFilterAvoidNodes, (long long*)this->avoidNodeFilterAvoidNodes);
    char* ownerPtr = (char*)&this->triangleCostStorage;  // src: GUESS (low) slot address, replaced by pointer value when triangleCostCapacity >= 0
    if (this->triangleCostCapacity >= 0)
        ownerPtr = (char*)this->triangleCostStorage;
    if (ownerPtr) {
        BSTSmallArrayHeapAllocatorCore_Deallocate(&this->triangleCostCapacity);
        this->triangleCosts.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->triangleCosts.size);
    long long refObj = (int64_t)this->doorFilterActorLockData;  // src: GUESS (low) refcounted object pointer
    if (refObj && _InterlockedExchangeAdd((volatile long*)(refObj + 8), -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    BSTSmallArray_Clear_e94a0((int*)&this->highLevelSolutionFilterLockMeshes[0]);
    (*(void**)this) = INavmeshSearchFilterSet_vftable;
    if (freeMemory & 1)
        operator_delete_sized(this, 0x1c0);
    return (long long)this;
}

// sub_1404ee600  name: BSPathingRequest::~BSPathingRequest  // src: GUESS (confidence: medium) (destructor releasing arrays and ref-counted members, then tail-calling base destructor sub_1411fede0)
// Path object destructor body: release the cached arrays and ref-counted members, then chain to the base destructor (tail call sub_1411fede0).
void BSNavmeshSearchFilters::Destruct_1404ee600() {
    SKD_FN(1404ee600);
    try {
        ((void (*)(BSPathingRequest* unused, void* o))sub_1404ee980)((BSPathingRequest*)&this->avoidNodeFilterAvoidNodes, this->avoidNodeFilterAvoidNodes);
        char* buf = (char*)&this->triangleCostStorage;  // src: GUESS (medium) (inline or heap buffer selected by sign of 0x158)
        if (this->triangleCostCapacity >= 0)
            buf = (char*)this->triangleCostStorage;
        if (buf) {
            ((void (*)(void* rec))BSTSmallArrayHeapAllocatorCore_Deallocate)(&this->triangleCostCapacity);
            this->triangleCosts.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->triangleCosts.size);
        BSPathingLockData* refCounted = this->doorFilterActorLockData;  // src: GUESS (medium) (ref-counted member released below)
        if (refCounted && _InterlockedExchangeAdd((volatile long*)&refCounted->_refCount, 0xFFFFFFFF) == 1)
            ((PolymorphicObject*)refCounted)->DeletingDtor(1);
        int capField = (*(int*)&this->highLevelSolutionFilterLockMeshes);  // src: GUESS (low) (signed; sign bit selects storage)
        char** arrData = &((Struct_1404ee600_self*)this)->lockMeshArray;  // src: GUESS (low) (pointer slot of array)
        char* arrBase = (char*)&((Struct_1404ee600_self*)this)->lockMeshArray;  // src: GUESS (low) (array base, inline or heap)
        if (capField >= 0)
            arrBase = *arrData;
        unsigned int* arrCount = (unsigned int*)&this->unk118;  // src: GUESS (medium) (element count of array)
        if (arrBase) {
            if (capField >= 0)
                arrData = (char**)*arrData;
            unsigned int count = *arrCount;  // src: GUESS (medium) (number of elements to release)
            if (count) {
                size_t remaining = count;  // src: GUESS (medium) (loop counter)
                do {
                    Struct_1404ee600_item* item = (Struct_1404ee600_item*)*arrData;  // src: GUESS (low) (ref-counted element)
                    if (item && _InterlockedExchangeAdd((volatile long*)&item->refCount, 0xFFFFFFFF) == 1)
                        ((PolymorphicObject*)item)->DeletingDtor(1);
                    arrData++;
                    remaining--;
                } while (remaining);
            }
            ((void (*)(void* rec))BSTSmallArrayHeapAllocatorCore_Deallocate)(&this->highLevelSolutionFilterLockMeshes[0]);
            *arrCount = 0;
        }
        BSTArrayBase_dtor_e0ca0(arrCount);
    } catch (...) {
        throw;
    }
    INavmeshSearchFilterSet_dtor(this);
}
