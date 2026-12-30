// NavMeshSearchMultipleGoals: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchMultipleGoals.h
#include "types/NavMeshSearchMultipleGoals.h"
#include <windows.h>
#include "polymorphic_object.h"
#include "types/NavMeshSearchClosePoint.h"
#include "types/_nested.h"
#include "types/NavMeshSearchContext.h"
#include "types/NavMeshSearchNode.h"
#include "types/BSWin32TaskletManager.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NavmeshPathResult.h"
#include "types/Struct_1404f01e0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char DAT_1418de9f0[];
struct ScrapArray;
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (medium) */);  // 140ce11f0
extern "C" void BSNavmeshSearch_dtor(void* mem /* src: GUESS (low) */);  // 1411ff770
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1404f0bd0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f0bd0_data_el {
    unsigned char pathingLocation[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x28];
};
static_assert(sizeof(Struct_1404f0bd0_data_el) == 0x30, "Struct_1404f0bd0_data_el layout");
}
namespace {
// Struct_1404f0bd0_self: the part of an object this function uses; src: SHAPE (a view, used as NavMeshSearchContext by the code it comes from or goes to, field names from there)
struct Struct_1404f0bd0_self {
    unsigned char _pad_0[0x8];
    unsigned char nodeAllocator[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* frontierBuckets;                        // 78
};
static_assert(sizeof(Struct_1404f0bd0_self) == 0x80, "Struct_1404f0bd0_self layout");
}
namespace {
// Struct_1404f0bd0_mesh: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f0bd0_mesh {
    unsigned char _pad_0[0x10];
    void* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    long long triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f0bd0_mesh) == 0x30, "Struct_1404f0bd0_mesh layout");
}
namespace {
// Struct_1404f0bd0_scrapArr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f0bd0_scrapArr {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char count[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f0bd0_scrapArr) == 0x20, "Struct_1404f0bd0_scrapArr layout");
}
namespace {
// Struct_1404f0bd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f0bd0_node {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1404f0bd0_node) == 0x8, "Struct_1404f0bd0_node layout");
}
namespace {
// Struct_1404f0bd0_gm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f0bd0_gm {
    unsigned char _pad_0[0x10];
    void* gVerts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    long long triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f0bd0_gm) == 0x30, "Struct_1404f0bd0_gm layout");
}
namespace {
// Struct_1404f0bd0_startLoc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f0bd0_startLoc {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404f0bd0_startLoc) == 0x10, "Struct_1404f0bd0_startLoc layout");
}
namespace {
// Struct_1404f0bd0_startRef: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404f0bd0_startRef {
    Struct_1404f0bd0_mesh* mesh;       // 00  src: GUESS (low)
    unsigned short triIndex;               // 08  src: GUESS (low)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1404f0bd0_startRef) == 0x10, "Struct_1404f0bd0_startRef layout");
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" float DAT_141824804;
namespace {

struct IAllocatorFunctor {
    void* vftable;
    void* alloc;
    __forceinline IAllocatorFunctor(void* a) : vftable(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor() { vftable = vtbl_1417e1408; }
};

struct IAllocatorFunctorNoReset {
    void* vftable;
    void* alloc;
    __forceinline IAllocatorFunctorNoReset(void* a) : vftable(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctorNoReset() { _ReadWriteBarrier(); }
};

struct RefPtr {
    Struct_1404f0bd0_gm* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        void* v = p;
        if (v && _InterlockedExchangeAdd((volatile long*)((char*)v + 8), -1) == 1) {
            ((PolymorphicObject*)v)->DeletingDtor(1);
        }
    }
};

}
extern "C" int NavMeshSearch_AddNode(long long self, unsigned long long key, float cost, void* creator, void** result);
extern "C" void CombatNavmeshSearchT_InsertNodeIntoBucket(void* table, void* node);
extern "C" void CombatNavmeshSearchT_FlattenHitList(long long self, NavMeshSearchNode* hitList, NavmeshPathResult* hitArray, Struct_1404f01e0* contactArray);
extern "C" bool CombatNavmeshSearchT_AdvanceSearch(NavMeshSearchContext* self);
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* a);
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);
namespace {
struct TargetObj {
    char pad0[0x1B8];
    uint32_t* data;
    uint64_t unk1C0;
    uint32_t count;
    uint32_t unk1CC;
    uint32_t matchedIndex;
};

struct QueryObj {
    char pad0[0x40];
    uint64_t value;
};
}

// sub_1404f0b00  name: NavMeshSearchMultipleGoals::NavMeshSearchMultipleGoals  // src: EXE (RTTI NavMeshSearchMultipleGoals; constructor stores vtbl_1418de9f0)
// NavMeshSearchMultipleGoals::NavMeshSearchMultipleGoals(), returns this
NavMeshSearchMultipleGoals* NavMeshSearchMultipleGoals::Construct_1404f0b00() {
    SKD_FN(1404f0b00);
    try {
        this->Construct();
        (*(void**)(this)) = NavMeshSearchMultipleGoals_vftable;
        this->goalNodeKeys = 0;
        this->goalNodeKeysBuffer = 0;
        this->goalNodeKeysAllocSize = 0;
        BSTArrayBase_ctor(&this->goalNodeKeysSize);
        this->firstGoalNodeFound = 0xFFFFFFFFu;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1404f0b60  name: NavMeshSearchMultipleGoals::~NavMeshSearchMultipleGoals  // src: EXE (RTTI NavMeshSearchMultipleGoals; destructor stores vtbl_1418de9f0)
// NavMeshSearchMultipleGoals::~NavMeshSearchMultipleGoals (sub_1404f0b60)
void NavMeshSearchMultipleGoals::Destruct() {
    SKD_FN(1404f0b60);
    try {
        // reset the vtable to the base class before tearing down members
        *(void**)this = NavMeshSearchMultipleGoals_vftable;
        if (this->goalNodeKeysBuffer) {
            BSScrapArrayAllocator_Deallocate(&this->goalNodeKeys);
            this->goalNodeKeysSize = 0;
        } else {
        }
        BSTArrayBase_dtor_e0ca0(&this->goalNodeKeysSize);
    } catch (...) {
        throw;
    }
    return BSNavmeshSearch_dtor(this);
}

// sub_1404f10e0  name: NavMeshSearchMultipleGoals::`scalar deleting destructor'  // src: FO4_PDB (NavMeshSearchMultipleGoals::`scalar deleting destructor', vtable sim 0.64)
// NavMeshSearchMultipleGoals deleting dtor (vtable reset, member teardown, optional free)
NavMeshSearchMultipleGoals* NavMeshSearchMultipleGoals::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1404f10e0);
    try {
        (*(void**)(this)) = NavMeshSearchMultipleGoals_vftable;
        if (this->goalNodeKeysBuffer) {
            // member array at 0x1B0 lies in the unnamed padding before goalNodeKeysBuffer
            BSScrapArrayAllocator_Deallocate(&this->goalNodeKeys);
            this->goalNodeKeysSize = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->goalNodeKeysSize);
        ((void (*)(void** a /* src: GUESS (low) */))BSNavmeshSearch_dtor)((void**)this);
        if ((freeMemory & 1) != 0)
            operator_delete_sized(this, 0x1d8);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1404f0bd0  name: NavMeshSearchMultipleGoals::BuildNodePath  // src: FO4_PDB (NavMeshSearchMultipleGoals::BuildNodePath, grow rv6 G3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404f0bd0: initializes start/goal navmesh triangles, populates target triangle array, and runs pathfinding search loop
unsigned int NavMeshSearchMultipleGoals::BuildNodePath_1404f0bd0(void* startRef__p, clib::BSScrapArray<void>* goalList /* src: GUESS (medium) */, NavmeshPathResult* outA /* src: GUESS (low) */, Struct_1404f01e0* outB /* src: GUESS (low) */, s64 userData /* src: GUESS (low) */) {
    SKD_FN(1404f0bd0);
    NavMeshSearchClosePoint* pathCtx /* src: GUESS (low) */ = (NavMeshSearchClosePoint*)this;
    Struct_1404f0bd0_startRef* startRef /* src: GUESS (medium) */ = (Struct_1404f0bd0_startRef*)startRef__p;
    NavMeshSearchContext* self = (NavMeshSearchContext*)pathCtx;
    Struct_1404f0bd0_startLoc* startLoc = (Struct_1404f0bd0_startLoc*)&self->startNavMesh;
    Struct_1404f0bd0_mesh* mesh = startRef->mesh;
    startLoc->navmesh = mesh;
    unsigned short triIdx = startRef->triIndex;
    self->startTriangle = triIdx;

    unsigned short* tri = (unsigned short*)(mesh->triangles + ((unsigned long long)triIdx << 4));
    float* verts = (float*)mesh->verts;
    unsigned long long startOffsetA = 3ULL * tri[0];
    unsigned long long startOffsetB = 3ULL * tri[1];
    unsigned long long startOffsetC = 3ULL * tri[2];

    float third = kFloat_0p333333;
    float x = (verts[startOffsetB] + verts[startOffsetA] + verts[startOffsetC]) * third;
    float y = (verts[startOffsetB + 1] + verts[startOffsetA + 1] + verts[startOffsetC + 1]) * third;
    float z = (verts[startOffsetB + 2] + verts[startOffsetA + 2] + verts[startOffsetC + 2]) * third;
    self->startPosition.x = x;
    self->startPosition.y = y;
    self->startPosition.z = z;

    void* meshObj = startLoc->navmesh;
    unsigned int highId = (*(unsigned int (**)(void*))(*(long long*)meshObj + 8))(meshObj);
    unsigned long long packedStart = ((unsigned long long)(highId << 16)) | startLoc->triangleIndex;

    Struct_1404f0bd0_node* node = nullptr;
    void* ctx[2];
    ctx[0] = ((Struct_1404f0bd0_self*)self)->nodeAllocator;
    ctx[1] = startLoc;

    int res = NavMeshSearch_AddNode((long long)pathCtx, packedStart, 0.0f, ctx, (void**)&node);
    Struct_1404f0bd0_node* selectedNode;
    if (res == 0) {
        selectedNode = node;
        selectedNode->unk04 = 0;
        CombatNavmeshSearchT_InsertNodeIntoBucket(&self->frontierBucketRange, selectedNode);
    } else if (res == 1) {
        selectedNode = node;
    } else {
        selectedNode = nullptr;
        node = nullptr;
    }

    if (!self->startNode) {
        self->startNode = selectedNode;
    }

    unsigned int count = goalList->size;
    Struct_1404f0bd0_scrapArr* scrapArr = (Struct_1404f0bd0_scrapArr*)&self->goalKeys;
    unsigned int* pSize = (unsigned int*)&scrapArr->count;
    unsigned int req = *pSize + count;
    unsigned int cap = scrapArr->capacity;
    if (req > cap) {
        IAllocatorFunctorNoReset func(((char*)scrapArr));
        BSTArrayBase_SetAllocSize(pSize, (void***)&func, cap, req, 4);
        count = goalList->size;
    }

    bool foundGoal = false;
    unsigned int i = 0;
    if (count) {
        do {
            char* elem = (char*)((Struct_1404f0bd0_data_el*)goalList->data)[i].pathingLocation;
            BSPathingLocation_ResolveNavMeshInfo_b70b0(elem);
            if (BSPathingLocation_HasNavMeshData((char*)((Struct_1404f0bd0_data_el*)goalList->data)[i].pathingLocation)) {
                RefPtr goalMesh;
                unsigned short goalTri = 0xFFFF;
                if (BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)((Struct_1404f0bd0_data_el*)goalList->data)[i].pathingLocation, &goalMesh.p, &goalTri)) {
                    unsigned int gTri = goalTri;
                    unsigned int gHigh = (*(unsigned int (**)(void*))(*(long long*)goalMesh.p + 8))(goalMesh.p);
                    unsigned int packedGoal = (gHigh << 16) | gTri;
                    unsigned int idx;
                    {
                        IAllocatorFunctor func(((char*)scrapArr));
                        idx = BSTArrayBase_AddUninitialized(pSize, &func, scrapArr->capacity, 4);
                    }
                    ((unsigned int*)scrapArr->entries)[idx] = packedGoal;
                    Struct_1404f0bd0_gm* gm = goalMesh.p;
                    if (!foundGoal) {
                        self->unk180 = (long long)gm;
                        unsigned short gt = goalTri;
                        self->firstGoalTriangle = gt;
                        unsigned short* gTriPtr = (unsigned short*)(gm->triangles + ((unsigned long long)gt << 4));
                        float* gVerts = (float*)gm->gVerts;
                        unsigned long long goalOffsetA = 3ULL * gTriPtr[0];
                        unsigned long long goalOffsetB = 3ULL * gTriPtr[1];
                        unsigned long long goalOffsetC = 3ULL * gTriPtr[2];
                        float gx = (gVerts[goalOffsetA] + gVerts[goalOffsetB] + gVerts[goalOffsetC]) * third;
                        float gy = (gVerts[goalOffsetB + 1] + gVerts[goalOffsetA + 1] + gVerts[goalOffsetC + 1]) * third;
                        float gz = (gVerts[goalOffsetB + 2] + gVerts[goalOffsetA + 2] + gVerts[goalOffsetC + 2]) * third;
                        self->firstGoalPosition.x = gx;
                        self->firstGoalPosition.y = gy;
                        self->firstGoalPosition.z = gz;
                        foundGoal = true;
                    }
                } else {
                    unsigned int idx;
                    {
                        IAllocatorFunctor func(((char*)scrapArr));
                        idx = BSTArrayBase_AddUninitialized(pSize, &func, scrapArr->capacity, 4);
                    }
                    ((unsigned int*)scrapArr->entries)[idx] = 0xFFFFFFFF;
                }
            } else {
                unsigned int idx;
                {
                    IAllocatorFunctor func(((char*)scrapArr));
                    idx = BSTArrayBase_AddUninitialized(pSize, &func, scrapArr->capacity, 4);
                }
                ((unsigned int*)scrapArr->entries)[idx] = 0xFFFFFFFF;
            }
            ++i;
        } while (i < goalList->size);
    }

    self->userData = userData;
    BSWin32TaskletManager* mgr = BSTaskletManager_QInstance();
    DWORD tid = GetCurrentThreadId();
    self->isTaskletThread = mgr->IsTaskletThread(tid);

    NavMeshSearchNode* popped = nullptr;
    unsigned int bucketIdx = 0;
    char** bucket = (char**)&self->frontierBuckets;
    while (!*bucket) {
        ++bucketIdx;
        ++bucket;
        if (bucketIdx >= 0x14)
            goto done_pop;
    }
    popped = (NavMeshSearchNode*)*bucket;
    if (popped->bucketNext) {
        (*(char***)&popped->bucketNext->navVertex) = bucket;
        *bucket = *(char**)(*bucket + 0x58);
    } else {
        *bucket = nullptr;
    }
    popped->navVertex = nullptr;
    popped->bucketNext = nullptr;

done_pop:
    self->frontierNode = popped;
    self->currentNode = popped;

    int stepCount = 0;
    bool done;
    do {
        done = CombatNavmeshSearchT_AdvanceSearch(self);
        if (self->isTaskletThread != 0) {
            if (++stepCount == 50) {
                stepCount = 0;
                Sleep(1);
            }
        }
    } while (!done);

    NavMeshSearchNode* finalNode = self->frontierNode;
    unsigned int retVal;
    if (finalNode) {
        CombatNavmeshSearchT_FlattenHitList((long long)pathCtx, finalNode, outA, outB);
        retVal = self->reachedGoalIndex;
    } else {
        retVal = 0xFFFFFFFF;
    }
    self->userData = 0;
    return retVal;
}

// sub_1404f1090  name: NavMeshSearchMultipleGoals::IsGoalNode  // src: FO4_PDB (NavMeshSearchMultipleGoals::IsGoalNode, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.855), agrees with candidate rank 1)
// sub_1404f1090: searches array at +0x1B8 for value at a2+0x40 and stores matching index to +0x1D0
// body: MUDCRAB (leaves/RangeOperations.cpp)
bool NavMeshSearchMultipleGoals::IsGoalNode_1404f1090(void* query__p) {
    SKD_FN(1404f1090);
    TargetObj* self = (TargetObj*)this;
    const QueryObj* query = (const QueryObj*)query__p;
    bool found = false;
    const uint32_t count = self->count;
    for (uint32_t i = 0; i < count && !found; ++i) {
        if (query->value == self->data[i]) {
            self->matchedIndex = i;
            found = true;
        }
    }
    return found;
}
