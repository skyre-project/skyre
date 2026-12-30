// NavMeshSearchMaxCost: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchMaxCost.h
#include "types/NavMeshSearchMaxCost.h"
#include <windows.h>
#include "types/Struct_1411b6f20.h"
#include "types/Struct_1404f01e0.h"
#include "types/NavmeshPathResult.h"
#include "types/BSWin32TaskletManager.h"
#include "types/BSNavmeshSearchFilters.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/NavMeshSearchNode.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418de918[];
extern "C" void BSNavmeshSearch_dtor(void* a);  // 1411ff770
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1404f01e0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f01e0_entry_2 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404f01e0_entry_2) == 0x10, "Struct_1404f01e0_entry_2 layout");
}
namespace {
// Struct_1404f01e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f01e0_entry {
    unsigned char _pad_0[0x10];
    unsigned long long reference;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404f01e0_entry) == 0x18, "Struct_1404f01e0_entry layout");
}
namespace {
// Struct_1404f01e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f01e0_self {
    unsigned char _pad_0[0x4C];
    unsigned int nodeMapCapacity;                 // 4C  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned int nodeMapFree;                 // 50  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned int nodeMapGood;                 // 54  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned char _pad_58[0x10];
    void* nodeMapEntries;  // 68  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned char _pad_70[0x8];
    unsigned char openNodeBuckets[0xA0];          // 78  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned long long bestNodeSoFar;          // 118  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned long long lastSearchedNode;          // 120  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned long long startAStarNode;          // 128  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned char _pad_130[0x28];
    unsigned char isTaskletThread;  // 158  src: GUESS (medium)
    unsigned char _pad_159[0x7];
    unsigned long long fromMesh;          // 160  src: GUESS (medium)
    unsigned short fromTri;              // 168  src: GUESS (medium)
    unsigned char _pad_16A[0x6];
    float fromX;                       // 170  src: GUESS (medium)
    float fromY;                       // 174  src: GUESS (medium)
    float fromZ;                       // 178  src: GUESS (medium)
    unsigned char _pad_17C[0x4];
    void* navRef;                       // 180  src: GUESS (low)
    unsigned short triIndex;              // 188  src: GUESS (low)
    unsigned char _pad_18A[0x6];
    float toX;                       // 190  src: GUESS (medium)
    float toY;                       // 194  src: GUESS (medium)
    float toZ;                       // 198  src: GUESS (medium)
    unsigned char _pad_19C[0x4];
    void* filters;  // 1A0  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned char _pad_1A8[0x8];
    void* currentRequest;               // 1B0  // src: FO4_PDB (confidence: medium) (NavMeshSearchMaxCost::rCurrentRequest)
    void* badNodes;                     // 1B8  // src: FO4_PDB (confidence: medium) (NavMeshSearchMaxCost::rBadNodes)
    void* highLevelSolution;            // 1C0  // src: FO4_PDB (confidence: medium) (NavMeshSearchMaxCost::rHighLevelSolution)
    float maxDist;                       // 1C8  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned char hasGoalNode;          // 1CC  // src: FO4_PDB (confidence: medium) (NavMeshSearchMaxCost::bHasGoalNode)
    unsigned char _pad_1CD[0x3];
};
static_assert(sizeof(Struct_1404f01e0_self) == 0x1D0, "Struct_1404f01e0_self layout");
}
namespace {
// Struct_1404f01e0_startPoint: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f01e0_startPoint {
    unsigned long long mesh;           // 00  src: GUESS (medium)
    unsigned short triangle;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int positionX;                 // 10  src: GUESS (low)
    unsigned int positionY;                 // 14  src: GUESS (low)
    unsigned int positionZ;                 // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404f01e0_startPoint) == 0x20, "Struct_1404f01e0_startPoint layout");
}
extern "C" void CombatNavmeshSearchT_FlattenHitList(long long self, NavMeshSearchNode* hitList, NavmeshPathResult* hitArray, Struct_1404f01e0* contactArray);  // 1404e8990
extern "C" void AStarSearch_AddNode(void* self, uint64_t key, void* location, float estimate);  // 1404e9a60
extern "C" long long CombatNavmeshSearchT_PopOpenNode(char* self);  // 1404e9f50
extern "C" void EmptyFunction_ea490();  // 1404ea490
extern "C" void BSPathingRequest_dtor_ee600(char* self);  // 1404ee600
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);  // 1411b6f20
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" BSNavmeshSearchFilters* BSNavmeshSearchFilters_ctor(char* self, char* request, void* navmesh, void* a4);  // 1411fee00
extern "C" char vtbl_1418de938[];
namespace {

struct RefObj {
    void (**vtbl)(RefObj*, uint32_t);
    volatile long refCount;
    uint32_t pad0C;
    float* vertices;
    uint64_t pad18;
    uint64_t pad20;
    uint16_t* triangles;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};

struct MaxCostFilters {
    void* vtbl;
    char pad[0x1B8];
    float maxCost;
    uint32_t pad1F4;

    __forceinline MaxCostFilters(char* a2, void* a3, void* a4, float cost) {
        BSNavmeshSearchFilters_ctor((char*)this, a2, a3, a4);
        vtbl = vtbl_1418de938;
        maxCost = cost;
    }
    __forceinline ~MaxCostFilters() {
        BSPathingRequest_dtor_ee600((char*)this);
    }
};

}
namespace {
// Struct_1404f0530_fromMesh: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f0530_fromMesh {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f0530_fromMesh) == 0x30, "Struct_1404f0530_fromMesh layout");
}
namespace {
// Struct_1404f0530_toMesh: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f0530_toMesh {
    unsigned char _pad_0[0x10];
    void* vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    void* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f0530_toMesh) == 0x30, "Struct_1404f0530_toMesh layout");
}
namespace {
// Struct_1404f0530_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f0530_self {
    unsigned char _pad_0[0x118];
    void* bestNodeSoFar;  // 118  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned char _pad_120[0x38];
    unsigned char isTaskletThread;  // 158  src: GUESS (medium)
    unsigned char _pad_159[0x7];
    void* fromMesh;                       // 160  src: GUESS (medium)
    unsigned short fromTri;              // 168  src: GUESS (low)
    unsigned char _pad_16A[0x6];
    float fromX;                       // 170  src: GUESS (medium)
    float fromY;                       // 174  src: GUESS (medium)
    float fromZ;                       // 178  src: GUESS (medium)
    unsigned char _pad_17C[0x4];
    void* toMesh;                       // 180  src: GUESS (low)
    unsigned short toTri;              // 188  src: GUESS (low)
    unsigned char _pad_18A[0x6];
    float toX;                       // 190  src: GUESS (medium)
    float toY;                       // 194  src: GUESS (medium)
    float toZ;                       // 198  src: GUESS (medium)
    unsigned char _pad_19C[0x4];
    void* filters;  // 1A0  src: GUESS (low) (field of NavMeshSearchMaxCost)
    unsigned char _pad_1A8[0x8];
    void* currentRequest;               // 1B0  // src: FO4_PDB (confidence: medium) (NavMeshSearchMaxCost::rCurrentRequest)
    void* badNodes;                     // 1B8  // src: FO4_PDB (confidence: medium) (NavMeshSearchMaxCost::rBadNodes)
    void* highLevelSolution;            // 1C0  // src: FO4_PDB (confidence: medium) (NavMeshSearchMaxCost::rHighLevelSolution)
    float maxCost;                       // 1C8  src: GUESS (low)
    unsigned char hasGoalNode;          // 1CC  // src: FO4_PDB (confidence: medium) (NavMeshSearchMaxCost::bHasGoalNode)
    unsigned char _pad_1CD[0x3];
};
static_assert(sizeof(Struct_1404f0530_self) == 0x1D0, "Struct_1404f0530_self layout");
}
extern "C" void AStarSearch_GetPathToNode(void*, NavMeshSearchNode* node, char* out20, char* out18);  // 1404efcf0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(...);  // 140ce0f30
extern "C" float DAT_141824804;
namespace {

struct ScrapAlloc {
    void* data;
    uint64_t unk8;
    __forceinline ScrapAlloc() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ScrapAlloc() { BSTArrayHeapAllocator_dtor(this); }
};

struct ArrayBase {
    uint32_t size;
    uint32_t pad;
    __forceinline ArrayBase() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBase() { BSTArrayBase_dtor_e0ca0(this); }
};

struct ScrapArray : ScrapAlloc, ArrayBase {
    __forceinline ScrapArray() : ScrapAlloc(), ArrayBase() {}
    __forceinline ~ScrapArray() {
        if (this->data) {
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct MaxCostFilters_1404f0530 {
    void* vftable;
    char pad[0x1B8];
    float maxCost;
    uint32_t pad224;

    __forceinline MaxCostFilters_1404f0530(char* a2, void* a3, void* a4, float cost) {
        BSNavmeshSearchFilters_ctor((char*)this, a2, a3, a4);
        this->vftable = vtbl_1418de938;
        this->maxCost = cost;
    }
    __forceinline ~MaxCostFilters_1404f0530() {
        BSPathingRequest_dtor_ee600((char*)this);
    }
};

struct NavTriRef {
    char* mesh;
    uint16_t tri;
};

}
struct BSNavmeshSearch;
// Opaque_1404f08d0_b: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f08d0_b;
extern "C" unsigned char BSNavmeshSearch_IsGoalNode(BSNavmeshSearch* a, void* b);  // 1411fff80

// sub_1404f0140  name: NavMeshSearchMaxCost::NavMeshSearchMaxCost  // src: FO4_PDB (order: between 1404f0050 and 1404f08d0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 113, here 113)
NavMeshSearchMaxCost* NavMeshSearchMaxCost::Construct_1404f0140(void* pathRequest /* src: GUESS (low) */, void* solutionRef /* src: GUESS (low) */, void* badNodeList /* src: GUESS (low) */) {
    SKD_FN(1404f0140);
    this->Construct();
    this->currentRequest = pathRequest;
    (*(void**)this) = NavMeshSearchMaxCost_vftable;
    this->badNodes = badNodeList;
    this->highLevelSolution = solutionRef;
    // reset the two trailing scalar fields
    this->maxDist = 0;
    this->hasGoalNode = 0;
    return this;
}

// sub_1404f09a0  name: NavMeshSearchMaxCost::`scalar deleting destructor'  // src: LE_MAP (??_GNavMeshSearchMaxCost@@UAEPAXI@Z, matched by vtable slot 0x0 of NavMeshSearchMaxCost)
// NavMeshSearchMaxCost scalar deleting dtor: set vptr, base dtor, optional sized free (0x1d0).
NavMeshSearchMaxCost* NavMeshSearchMaxCost::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1404f09a0);
    *(void**)this = NavMeshSearchMaxCost_vftable;
    BSNavmeshSearch_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1d0);
    return this;  // src: GUESS (low)
}

// sub_1404f01e0  name: NavMeshSearchMaxCost::BuildNodePath  // src: FO4_PDB (order: between 1404f0050 and 1404f08d0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 853, here 827)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1404f01e0 — navmesh pathing search setup and execution
uint8_t NavMeshSearchMaxCost::BuildNodePath_1404f01e0(void* startPoint__p, Struct_1411b6f20* refr /* src: GUESS (medium) */, NavmeshPathResult* pathOutput /* src: GUESS (low) */, Struct_1404f01e0* triOut /* src: GUESS (low) */) {
    SKD_FN(1404f01e0);
    Struct_1404f01e0_self* self /* src: GUESS (high) */ = (Struct_1404f01e0_self*)this;
    Struct_1404f01e0_startPoint* startPoint /* src: GUESS (low) */ = (Struct_1404f01e0_startPoint*)startPoint__p;
    self->fromMesh = startPoint->mesh;
    self->fromTri = startPoint->triangle;
    *(uint32_t*)&self->fromX = startPoint->positionX;
    *(uint32_t*)&self->fromY = startPoint->positionY;
    *(uint32_t*)&self->fromZ = startPoint->positionZ;

    if ((uint64_t)pathOutput->nodes.data != 0) {
        pathOutput->nodes.size = 0;
    }
    Struct_1404f01e0* resultB = triOut;  // src: GUESS (low) (same pointer as triOut)
    if ((uint64_t)resultB->entries != 0) {
        resultB->entryCount = 0;
    }

    // Release each cached entry's extra reference before resetting the list.
    Struct_1404f01e0_entry* entry = (Struct_1404f01e0_entry*)self->nodeMapEntries;  // src: GUESS (medium)
    uint32_t count;  // src: GUESS (medium)
    if (entry) {
        count = self->nodeMapCapacity;
        if (count) {
            do {
                --count;
                if (entry->reference != 0) {
                    ((void (*)(void*, void*))EmptyFunction_ea490)(entry, ((Struct_1404f01e0_entry_2*)entry)->unk08);
                    entry->reference = 0;
                }
                ++entry;
            } while (count);
            count = self->nodeMapCapacity;
        }
    } else {
        self->nodeMapCapacity = 0;
        count = 0;
    }
    self->nodeMapFree = count;
    self->nodeMapGood = count;

    memset(&self->openNodeBuckets, 0, 0xA0);
    _ReadWriteBarrier();
    self->bestNodeSoFar = 0;
    self->lastSearchedNode = 0;
    self->startAStarNode = 0;

    // Resolve the navmesh triangle under the reference when it is eligible.
    if ((refr->locationFlags & 2) == 0 && ((uint8_t (*)(char*))BSPathingLocation_ResolveNavMeshInfo_b70b0)((char*)refr)) {
        SmartPtr sp;
        char found = BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)refr, &sp.p, (unsigned short*)&triOut);  // src: GUESS (medium)
        RefObj* navRef = sp.p;  // src: GUESS (medium)
        if (found) {
            self->navRef = navRef;
            uint16_t triIdx = (uint16_t)(uintptr_t)triOut;
            self->triIndex = triIdx;
            uint16_t* tri = (uint16_t*)((char*)navRef->triangles + ((size_t)triIdx << 4));
            float* verts = navRef->vertices;
            size_t cornerA = (size_t)tri[0] * 3;
            size_t cornerB = (size_t)tri[1] * 3;
            size_t cornerC = (size_t)tri[2] * 3;
            const float third = 0.33333299f;
            float cx = (verts[cornerB] + verts[cornerA] + verts[cornerC]) * third;
            float cy = (verts[cornerB + 1] + verts[cornerA + 1] + verts[cornerC + 1]) * third;
            float cz = (verts[cornerB + 2] + verts[cornerA + 2] + verts[cornerC + 2]) * third;
            self->toX = cx;
            self->toY = cy;
            self->toZ = cz;
            self->hasGoalNode = 1;
        }
    }

    // Straight-line distance from the start point to the triangle centre.
    float dx = self->fromX - self->toX;
    float dy = self->fromY - self->toY;
    float dz = self->fromZ - self->toZ;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));

    void* obj = (void*)startPoint->mesh;
    uint16_t handleHigh = (*(uint16_t (**)(void*))(*(uintptr_t*)obj + 0x8))(obj);  // src: GUESS (low)
    uint64_t combined = ((uint64_t)(uint32_t)((uint32_t)handleHigh << 16)) | (uint64_t)startPoint->triangle;
    AStarSearch_AddNode(self, combined, startPoint, dist);

    MaxCostFilters filters((char*)self->currentRequest, self->highLevelSolution, self->badNodes, self->maxDist);
    self->filters = &filters;

    BSWin32TaskletManager* threadMgr = BSTaskletManager_QInstance();  // src: GUESS (low)
    DWORD tid = GetCurrentThreadId();
    self->isTaskletThread = threadMgr->IsTaskletThread(tid);

    NavMeshSearchNode* pathResult = (NavMeshSearchNode*)CombatNavmeshSearchT_PopOpenNode((char*)self);  // src: GUESS (low)
    uint8_t ret;
    if (pathResult) {
        ret = 1;
        CombatNavmeshSearchT_FlattenHitList((long long)self, pathResult, pathOutput, resultB);
    } else {
        ret = 0;
    }

    self->filters = 0;
    return ret;
}

// sub_1404f0530  name: NavMeshSearchMaxCost::FindClosestPoint  // src: FO4_PDB (order: between 1404f0050 and 1404f08d0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1099, here 912)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1404f0530: BSNavmeshSearch max-cost search step
uint32_t* NavMeshSearchMaxCost::FindClosestPoint(uint32_t* outVec /* src: GUESS (medium) */, void* a3, void* fromRef__p, uint32_t* srcVec /* src: GUESS (medium) */, void* toRef__p, float maxCost /* src: GUESS (medium) */) {
    SKD_FN(1404f0530);
    Struct_1404f0530_self* self /* src: GUESS (medium) */ = (Struct_1404f0530_self*)this;
    NavTriRef* fromRef /* src: GUESS (medium) */ = (NavTriRef*)fromRef__p;
    NavTriRef* toRef /* src: GUESS (medium) */ = (NavTriRef*)toRef__p;
    (void)a3;
    Struct_1404f0530_fromMesh* fromMesh = (Struct_1404f0530_fromMesh*)fromRef->mesh;  // src: GUESS (medium)
    self->fromMesh = fromMesh;
    uint16_t fromTri = fromRef->tri;  // src: GUESS (medium)
    self->fromTri = fromTri;

    uint16_t* fromCornerList = (uint16_t*)((char*)fromMesh->triangles + ((uint64_t)fromTri << 4));
    float* verts1 = (float*)fromMesh->vertices;
    uint64_t fromCornerA = (uint64_t)fromCornerList[0] * 3;
    uint64_t fromCornerB = (uint64_t)fromCornerList[1] * 3;
    uint64_t fromCornerC = (uint64_t)fromCornerList[2] * 3;

    float scale = kFloat_0p333333;
    float cx = (verts1[fromCornerB] + verts1[fromCornerA] + verts1[fromCornerC]) * scale;
    float cy = (verts1[fromCornerB + 1] + verts1[fromCornerA + 1] + verts1[fromCornerC + 1]) * scale;
    float cz = (verts1[fromCornerB + 2] + verts1[fromCornerA + 2] + verts1[fromCornerC + 2]) * scale;

    self->fromX = cx;
    self->fromY = cy;
    self->fromZ = cz;

    float dx = cx - self->toX;
    float dy = cy - self->toY;
    float dz = cz - self->toZ;
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));  // src: GUESS (medium) distance from previous centroid

    void* fromMeshObject = self->fromMesh;
    uint32_t vret = (*(uint32_t (**)(void*))(*(char**)fromMeshObject + 8))(fromMeshObject);
    uint64_t packed = (uint64_t)(vret << 16) | self->fromTri;
    AStarSearch_AddNode(self, packed, &self->fromMesh, dist);

    if (toRef->mesh != nullptr || toRef->tri != 0xFFFF) {
        self->hasGoalNode = 1;
        Struct_1404f0530_toMesh* toMesh = (Struct_1404f0530_toMesh*)toRef->mesh;  // src: GUESS (medium)
        self->toMesh = toMesh;
        uint16_t toTri = toRef->tri;  // src: GUESS (medium)
        self->toTri = toTri;

        uint16_t* toCornerList = (uint16_t*)((char*)toMesh->triangles + ((uint64_t)toTri << 4));
        float* verts2 = (float*)toMesh->vertices;
        uint64_t toOffsetA = (uint64_t)toCornerList[0] * 3;
        float toYA = verts2[toOffsetA + 1];
        float toZA = verts2[toOffsetA + 2];
        uint64_t toOffsetB = (uint64_t)toCornerList[1] * 3;
        float toYB = verts2[toOffsetB + 1];
        float toZB = verts2[toOffsetB + 2];
        uint64_t toOffsetC = (uint64_t)toCornerList[2] * 3;
        float toYC = verts2[toOffsetC + 1];
        float toZC = verts2[toOffsetC + 2];

        self->toX = (verts2[toOffsetB] + verts2[toOffsetA] + verts2[toOffsetC]) * scale;
        self->toY = (toYB + toYA + toYC) * scale;
        self->toZ = (toZA + toZB + toZC) * scale;
    } else {
        self->hasGoalNode = 0;
    }

    self->maxCost = maxCost;

    ScrapArray arr1;
    ScrapArray arr2;

    outVec[0] = srcVec[0];
    outVec[1] = srcVec[1];
    outVec[2] = srcVec[2];

    MaxCostFilters_1404f0530 filters(
        ((char*)self->currentRequest),
        self->highLevelSolution,
        self->badNodes,
        self->maxCost);
    self->filters = &filters;

    BSWin32TaskletManager* mgr = BSTaskletManager_QInstance();  // src: GUESS (low) global manager
    DWORD tid = GetCurrentThreadId();
    self->isTaskletThread = mgr->IsTaskletThread(tid);

    NavMeshSearchNode* res = (NavMeshSearchNode*)CombatNavmeshSearchT_PopOpenNode((char*)self);
    if (res) {
        AStarSearch_GetPathToNode(self, res, (char*)&arr1, (char*)&arr2);
    } else {
        uint32_t* p = (uint32_t*)self->bestNodeSoFar;  // src: GUESS (low) fallback result array
        outVec[0] = p[6];
        outVec[1] = p[7];
        outVec[2] = p[8];
    }

    self->filters = nullptr;
    return outVec;  // src: GUESS (low)
}

// sub_1404f08d0  name: NavMeshSearchMaxCost::IsGoalNode  // src: LE_MAP (?IsGoalNode@NavMeshSearchMaxCost@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of NavMeshSearchMaxCost)
// sub_1404f08d0: conditional tail-call wrapper forwarding (rcx, rdx) to sub_1411fff80 when byte at +0x1cc is non-zero.
unsigned char NavMeshSearchMaxCost::IsGoalNode_1404f08d0(void* b__p) {
    SKD_FN(1404f08d0);
    Opaque_1404f08d0_b* b = (Opaque_1404f08d0_b*)b__p;
    if (!this->hasGoalNode)
        return 0;
    return BSNavmeshSearch_IsGoalNode(this, b);
}
