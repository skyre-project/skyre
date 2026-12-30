// NavMeshSearchLOS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchLOS.h
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/CombatNavmeshSearchCandidate.h"
#include <windows.h>
#include <stdint.h>
#include "types/NavMeshSearchLOS.h"
#include <intrin.h>
#include "types/NavMeshSearchNode.h"
#include "types/NavSearchNodePage.h"
#include "types/MemoryManager.h"
#include "types/BSWin32TaskletManager.h"
#include <stddef.h>
#include "types/_nested.h"
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_1404eeb30_ownedRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eeb30_ownedRef {
    unsigned char _pad_0[0x70];
    int refCount;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eeb30_ownedRef) == 0x74, "Struct_1404eeb30_ownedRef layout");
}

namespace {
// Struct_1404eeb30_ownedVcallObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eeb30_ownedVcallObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404eeb30_ownedVcallObj) == 0x10, "Struct_1404eeb30_ownedVcallObj layout");
}

namespace {
// Struct_1404f0050_refCountedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f0050_refCountedObj {
    unsigned char _pad_0[0x70];
    int refCount;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f0050_refCountedObj) == 0x74, "Struct_1404f0050_refCountedObj layout");
}

namespace {
// Struct_1404f0050_refHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404f0050_refHolder {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404f0050_refHolder) == 0x10, "Struct_1404f0050_refHolder layout");
}

namespace {
// Struct_1404eea10_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404eea10_self {
    unsigned char _pad_0[0x78];
    unsigned char openNodeBuckets[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshSearchLOS)
};
static_assert(sizeof(Struct_1404eea10_self) == 0x80, "Struct_1404eea10_self layout");
}

namespace {
// Struct_1404efae0_unk188: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404efae0_unk188 {
    unsigned char _pad_0[0x60];
    float targetPosition;  // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1404efae0_unk188) == 0x64, "Struct_1404efae0_unk188 layout");
}

namespace {
// Struct_1404efae0_losData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404efae0_losData {
    unsigned char _pad_0[0x108];
    char* points;  // 108  src: GUESS (low)
    unsigned char _pad_110[0x8];
    unsigned int pointCount;  // 118  src: GUESS (low)
    unsigned char _pad_11C[0x4];
    float radius;  // 120  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_1404efae0_losData) == 0x128, "Struct_1404efae0_losData layout");
}

namespace {
// Struct_1404efae0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404efae0_node {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned int offset;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404efae0_node) == 0x10, "Struct_1404efae0_node layout");
}

namespace {
// Struct_1404eea10_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eea10_list {
    void* unk00;                        // 00
    void* list;                        // 08  src: GUESS (low)
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1404eea10_list) == 0x38, "Struct_1404eea10_list layout");
}

namespace {
// Struct_1404efae0_bucketMap: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404efae0_bucketMap {
    unsigned char _pad_0[0xC];
    unsigned int bucketCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;                        // 28  src: GUESS (low)
    void* losValues;                        // 30  src: GUESS (medium)
    unsigned char _pad_38[0x18];
    unsigned int losValueCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1404efae0_bucketMap) == 0x58, "Struct_1404efae0_bucketMap layout");
}
extern "C" char DAT_1418de218[];
extern "C" char DAT_1418de880[];
extern "C" char DAT_1420b32c0[];
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void BSPathingLOSMap_dtor(void*);  // 141202c70
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
namespace {
// Struct_1404eebc0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eebc0_v11 {
    unsigned char _pad_0[0x70];
    int refCount;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eebc0_v11) == 0x74, "Struct_1404eebc0_v11 layout");
}
namespace {
// Struct_1404eebc0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eebc0_v13 {
    unsigned char _pad_0[0x70];
    int refCount;  // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eebc0_v13) == 0x74, "Struct_1404eebc0_v13 layout");
}
namespace {
// Struct_1404eebc0_unk28_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404eebc0_unk28_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1404eebc0_unk28_el) == 0x10, "Struct_1404eebc0_unk28_el layout");
}
namespace {
// Struct_1404eebc0_v27_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404eebc0_v27_2 {
    unsigned char _pad_0[0x4];
    float heuristic;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eebc0_v27_2) == 0x8, "Struct_1404eebc0_v27_2 layout");
}
namespace {
// Struct_1404eebc0_unk160: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404eebc0_unk160 {
    unsigned char _pad_0[0x58];
    unsigned char goalLocation[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eebc0_unk160) == 0x60, "Struct_1404eebc0_unk160 layout");
}
// Opaque_1404eebc0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404eebc0_a4;
// Opaque_1404eebc0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404eebc0_a5;
namespace {
// Struct_1404eebc0_p188: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eebc0_p188 {
    unsigned char _pad_0[0x5D];
    signed char minScore;  // 5D  src: GUESS (medium)
    unsigned char _pad_5E[0x2];
};
static_assert(sizeof(Struct_1404eebc0_p188) == 0x60, "Struct_1404eebc0_p188 layout");
}
namespace {
// Struct_1404eebc0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eebc0_v14 {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x8];
    void* vertices;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    Struct_1404eebc0_unk28_el* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eebc0_v14) == 0x30, "Struct_1404eebc0_v14 layout");
}
namespace {
// Struct_1404eebc0_v36: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eebc0_v36 {
    unsigned char _pad_0[0x10];
    void* goalVertexData;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    Struct_1404eebc0_unk28_el* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eebc0_v36) == 0x30, "Struct_1404eebc0_v36 layout");
}
namespace {
struct Struct_1404eebc0_v27;
}
namespace {
// Struct_1404eebc0_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eebc0_v25 {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_1404eebc0_v27* memory;        // 08  src: GUESS (low)
    Struct_1404eebc0_v25* next;        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eebc0_v25) == 0x18, "Struct_1404eebc0_v25 layout");
}
namespace {
// Struct_1404eebc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eebc0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char nodeHeap[0x40];          // 08  src: GUESS (medium)
    unsigned char nodeMap[0x4];           // 48  src: GUESS (medium)
    unsigned int nodeMapCapacity;                 // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    void* nodeMapSentinel;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    void* nodeMapEntries;                        // 68  src: GUESS (medium)
    unsigned char openList[0x8];           // 70  src: GUESS (medium)
    unsigned char openBuckets[0xA0];          // 78  src: GUESS (medium)
    void* bestNode;                       // 118  src: GUESS (low)
    void* navMeshSearchNode;                       // 120  src: GUESS (low)
    void* memory;                       // 128  src: GUESS (low)
    unsigned char _pad_130[0x28];
    unsigned char isTaskletThread;  // 158  src: GUESS (medium)
    unsigned char _pad_159[0x7];
    void* currentRequest;                       // 160  src: GUESS (medium)
    void* startNavmesh;                       // 168  src: GUESS (medium)
    unsigned short startTriangle;              // 170  src: GUESS (medium)
    unsigned char _pad_172[0x6];
    float centreX;                       // 178  src: GUESS (low)
    float centreY;                       // 17C  src: GUESS (low)
    float centreZ;                       // 180  src: GUESS (low)
    unsigned char _pad_184[0x4];
    void* LOSMap;                       // 188  // src: FO4_PDB (confidence: medium) (NavMeshSearchLOS::spLOSMap)
    unsigned char hasGoalNode;          // 190  // src: FO4_PDB (confidence: medium) (NavMeshSearchLOS::bHasGoalNode)
    unsigned char _pad_191[0x7];
    void* goalNavmesh;                       // 198  src: GUESS (medium)
    unsigned short goalTriangle;              // 1A0  src: GUESS (medium)
    unsigned char _pad_1A2[0x6];
    float goalX;                       // 1A8  src: GUESS (medium)
    float goalY;                       // 1AC  src: GUESS (medium)
    float goalZ;                       // 1B0  src: GUESS (medium)
    unsigned char _pad_1B4[0x4];
    unsigned char scoreThreshold;  // 1B8  src: GUESS (low)
    unsigned char _pad_1B9[0x7];
    unsigned long long unk1C0;  // 1C0
};
static_assert(sizeof(Struct_1404eebc0_a1) == 0x1C8, "Struct_1404eebc0_a1 layout");
}
namespace {
// Struct_1404eebc0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eebc0_a3 {
    Struct_1404eebc0_v14* navmesh;        // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int centreX;                 // 10  src: GUESS (medium)
    unsigned int centreY;                 // 14  src: GUESS (medium)
    unsigned int centreZ;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404eebc0_a3) == 0x20, "Struct_1404eebc0_a3 layout");
}
namespace {
// Struct_1404eebc0_v27: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404eebc0_v27 {
    unsigned long long cost;           // 00  src: GUESS (medium)
    void* navmesh;                        // 08  src: GUESS (medium)
    unsigned short triangleIndex;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    float x;                        // 18  src: GUESS (medium)
    float y;                        // 1C  src: GUESS (medium)
    float z;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x1C];
    unsigned long long nodeKey;           // 40  src: GUESS (low)
    unsigned long long unk48;           // 48
    void* link;                        // 50  src: GUESS (medium)
    void* next;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404eebc0_v27) == 0x60, "Struct_1404eebc0_v27 layout");
}
extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(clib::BSTScatterTableBody* table, long long* keyPtr, long long* valuePtr);  // 1404e8cf0
extern "C" void CombatNavmeshSearchT_InsertNodeIntoBucket(void* table, void* node);  // 1404e97f0
extern "C" bool CombatNavmeshSearchT_AdvanceSearch(long long* self);  // 1404ea080
extern "C" NavSearchNodePage* PagePool_Allocate(char* self);  // 1404ea810
extern "C" void AStarSearch_GetPathToNode(void*, char* node, char* out20, char* out18);  // 1404efcf0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" void BSPathingLocation_ctor_b6600(char* self, void* arg);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(char* self);  // 1411b6ab0
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);  // 1411b6f20
extern "C" void BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" char BSPathingLOSGridMap_SetLOSMapFromSeenTriangles(char* self, void** losMapOut);  // 141200650
extern "C" char* BSPathingLOSMap_ctor(char* self, unsigned int* a2, float value);  // 141202bd0
extern "C" float DAT_141824804;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct Obj78 {
    char data[0x78];
    static void* operator new(size_t s) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void* p, size_t s) noexcept {
        operator_delete_sized(p, s);
    }
    __forceinline Obj78(unsigned int* pos, float f) {
        BSPathingLOSMap_ctor((char*)this, pos, f);
    }
};

struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefPtr {
    RefObj* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            p->vtbl[0](p, 1);
        }
    }
};

struct Helper59 {
    char buf[0x90];
    __forceinline Helper59(void* arg) {
        BSPathingLocation_ctor_b6600(buf, arg);
    }
    __forceinline ~Helper59() {
        BSPathingLocation_dtor_b6ab0(buf);
    }
};

}
namespace {
// Struct_1404efcf0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of NavMeshSearchNode at the same offsets
struct Struct_1404efcf0_cur {
    unsigned char _pad_0[0x8];
    unsigned long long navmesh;           // 08  src: GUESS (medium)
    unsigned short triangleIndex;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    unsigned int x;                 // 18  src: GUESS (medium)
    unsigned int y;                 // 1C  src: GUESS (medium)
    unsigned int z;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    unsigned long long edgeNavmesh;           // 28  src: GUESS (low)
    unsigned short edgeTriangle;               // 30  src: GUESS (low)
    unsigned char _pad_32[0x6];
    unsigned int edgeIndex;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    unsigned char _pad_40[0x8];
    unsigned long long next;  // 48
};
static_assert(sizeof(Struct_1404efcf0_cur) == 0x50, "Struct_1404efcf0_cur layout");
}
namespace {
// Struct_1404efcf0_rec20: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404efcf0_rec20 {
    unsigned long long navmesh;           // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
    unsigned int x;                 // 10  src: GUESS (medium)
    unsigned int y;                 // 14  src: GUESS (medium)
    unsigned int z;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404efcf0_rec20) == 0x20, "Struct_1404efcf0_rec20 layout");
}
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned int BSTArray_Add_ebf20(void* arr, void* rec);
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);
extern "C" unsigned char BSTArrayBase_SetAllocSize(void* minp, void* alloc, unsigned int cur, unsigned int req, int extra);
extern "C" void MemSwapViaTemp(void* a, void* b, void* c, unsigned int n);
// 140ce0f40
namespace {
struct AllocFn {
    void* vt;
    char* arr;
    AllocFn(char* a) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), arr(a) {}
    ~AllocFn() { vt = BSTArrayBase_IAllocatorFunctor_vftable; }
};
}

// sub_1404eea10  name: NavMeshSearchLOS::NavMeshSearchLOS  // src: LE_MAP (??0NavMeshSearchLOS@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404eea10: constructs AStarSearch / NavMeshSearchLOS object (vptr, member init, memset, sub-init).
NavMeshSearchLOS* NavMeshSearchLOS::Construct() {
    SKD_FN(1404eea10);
    NavMeshSearchLOS* self /* src: GUESS (high) */ = this;
    *(void**)self = AStarSearch_BSFastNavmeshTriLocation_BSFastNavmeshEdgeHandle_3_vftable;
    Struct_1404eea10_list* list = (Struct_1404eea10_list*)&self->nodeHeap;  // embedded sentinel list head at +8 (src: GUESS (low))
    list->unk00 = 0;
    list->list = list;  // empty list: head points to itself
    list->unk10 = 0;
    list->unk18 = 0;
    list->unk20 = 0;
    list->unk28 = 0;
    list->unk30 = 0;
    *(void**)&self->nodeMapCapacity = 0;
    this->nodeMapGood = 0;
    *(void**)&this->nodeMapSentinel = g_NavMeshSearchClosePoint_ctor_data;
    *(void**)&this->nodeMapEntries = 0;
    this->searchQueueMaxFitness = 0xBF800000u;  // float -1.0f
    crt_memset(((Struct_1404eea10_self*)self)->openNodeBuckets, 0, 0xA0ull);  // zero 160-byte block (src: GUESS (low))
    *(void**)&this->bestNodeSoFar = 0;
    *(void**)&this->lastSearchedNode = 0;
    *(void**)&this->startAStarNode = 0;
    this->connectedNodesCapacity = 0x80000000u;
    BSTArrayBase_ctor((char*)&self->connectedNodesCount);  // src: GUESS (low)
    this->unk158 = 0;
    *(void**)self = NavMeshSearchLOS_vftable;  // final vptr for the derived type
    this->currentRequest = 0;
    *(void**)&this->startNodeLocation = 0;
    this->startNodeLocationZ = 0;
    this->LOSMap = 0;
    this->hasGoalNode = 0;
    *(void**)&this->goalNodeLocation = 0;
    this->goalNodeLocationZ = 0;
    this->minLOSScore = 0xFD;
    this->firstIgnoredGoal = 0;
    this->lastValidNode = 0;
    this->closestNode = 0;
    *(unsigned int*)&self->closestNodeDistanceSquared = 0x7F7FFFFFu;  // float FLT_MAX
    return self;  // src: GUESS (low)
}

// sub_1404eeb30  name: NavMeshSearchLOS::~NavMeshSearchLOS  // src: LE_MAP (??1NavMeshSearchLOS@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// NavMeshSearchLOS dtor: reset vptr, release +0x188 (calls 141202c70 + 1415a743c) and +0x160 (vcall slot0(1)), tail-call base dtor sub_1404e91f0.
long long NavMeshSearchLOS::Destruct() {
    SKD_FN(1404eeb30);
    Struct_1404eeb30_ownedRef* ownedRef = (Struct_1404eeb30_ownedRef*)this->LOSMap;  // src: GUESS (low)
    (*(void**)(this)) = NavMeshSearchLOS_vftable;
    if (ownedRef && _InterlockedExchangeAdd((volatile long*)&ownedRef->refCount, -1) == 1) {
        BSPathingLOSMap_dtor(ownedRef);
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(ownedRef, 0x78);
    }
    Struct_1404eeb30_ownedVcallObj* ownedVcallObj = (Struct_1404eeb30_ownedVcallObj*)this->currentRequest;  // src: GUESS (low)
    if (ownedVcallObj && _InterlockedExchangeAdd((volatile long*)&ownedVcallObj->refCount, -1) == 1) {
        ((PolymorphicObject*)ownedVcallObj)->DeletingDtor(1);
    }
    return this->Destruct_1404e91f0();
}

// sub_1404efae0  name: NavMeshSearchLOS::IsGoalNode  // src: LE_MAP (?IsGoalNode@NavMeshSearchLOS@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of NavMeshSearchLOS)
// Candidate selection by hash-bucket lookup and nearest-distance tracking.
unsigned int NavMeshSearchLOS::IsGoalNode(char* apNode /* name src: FO4_PDB */) {
    CombatNavmeshSearchCandidate* cand = (CombatNavmeshSearchCandidate*)apNode;
    SKD_FN(1404efae0);
    unsigned short candKey16 = cand->navTriangleIndex;  // src: GUESS (low)
    Struct_1404efae0_bucketMap* bucketMap = (Struct_1404efae0_bucketMap*)this->LOSMap;  // src: GUESS (medium) (hash-map table in LOSMap)
    BSNavmesh* obj = cand->target;  // src: GUESS (low)
    unsigned objId = obj->QNavmeshID();  // src: GUESS (medium)
    unsigned hashedKey;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&hashedKey, objId);
    char* buckets = (char*)bucketMap->buckets;  // src: GUESS (medium)
    Struct_1404efae0_node* node;  // src: GUESS (medium)
    char flagByte;  // src: GUESS (low)
    if (!buckets) goto L5;
    {
        unsigned long long bucketIdx = (unsigned long long)(bucketMap->bucketCount - 1) & (unsigned long long)hashedKey;  // src: GUESS (medium)
        node = (Struct_1404efae0_node*)(buckets + (bucketIdx << 4));
    }
    if (!node->next) goto L5;
    while (node->key != objId) {
        node = (Struct_1404efae0_node*)node->next;
        if ((char*)node == (char*)bucketMap->sentinel) goto L5;
    }
    {
        unsigned flagIdx = (unsigned)candKey16 + node->offset;  // src: GUESS (low)
        if (flagIdx >= bucketMap->losValueCount) goto L17;
        flagByte = *(char*)((char*)bucketMap->losValues + flagIdx);
    }
    if (flagByte >= 0) goto L6;
    {
        Struct_1404efae0_losData* losData = (Struct_1404efae0_losData*)this->currentRequest;  // src: GUESS (medium)
        unsigned pointCount = losData->pointCount;  // src: GUESS (medium)
        if (!pointCount) return 1;
        char* points = losData->points;  // src: GUESS (medium)
        float radius = losData->radius;  // src: GUESS (medium)
        float radiusSq = radius * radius;  // src: GUESS (medium)
        unsigned i = 0;  // src: GUESS (low)
        for (;;) {
            float dy = cand->pos.y - *(float*)(points + 12ull * i + 4);  // src: GUESS (low)
            float dx = cand->pos.x - *(float*)(points + 12ull * i);  // src: GUESS (low)
            if ((dy * dy + dx * dx) < radiusSq) break;
            i = i + 1;
            if (i >= pointCount) return 1;
        }
        if (!this->firstIgnoredGoal) this->firstIgnoredGoal = cand;
        return 0;
    }
L5:
    flagByte = 0x7f;
L6:
    if (flagByte != 0x7f) {
        this->lastValidNode = cand;
        return 0;
    }
L17:
    if (!this->lastValidNode && (cand->navTriangleIndex != this->startNodeTriangle || cand->target != this->startNodeNavMesh)) {
        float* center = &((Struct_1404efae0_unk188*)this->LOSMap)->targetPosition;  // src: GUESS (medium)
        float dy = center[1] - cand->pos.y;  // src: GUESS (low)
        float dx = center[0] - cand->pos.x;  // src: GUESS (low)
        float dz = center[2] - cand->pos.z;  // src: GUESS (low)
        float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
        if (distSq < this->closestNodeDistanceSquared) {
            this->closestNodeDistanceSquared = distSq;
            this->closestNode = cand;
        }
    }
    return 0;
}

// sub_1404f0050  name: NavMeshSearchLOS::`scalar deleting destructor'  // src: LE_MAP (??_GNavMeshSearchLOS@@UAEPAXI@Z, matched by vtable slot 0x0 of NavMeshSearchLOS)
NavMeshSearchLOS* NavMeshSearchLOS::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1404f0050);
    // reset vtable to base before releasing members
    (*(void**)(this)) = NavMeshSearchLOS_vftable;
    Struct_1404f0050_refCountedObj* refCountedObj = (Struct_1404f0050_refCountedObj*)this->LOSMap;  // src: GUESS (low)
    if (refCountedObj && _InterlockedExchangeAdd((volatile long*)&refCountedObj->refCount, -1) == 1) {
        BSPathingLOSMap_dtor(refCountedObj);
        operator_delete_sized(refCountedObj, 0x78);
    }
    Struct_1404f0050_refHolder* refHolder = (Struct_1404f0050_refHolder*)this->currentRequest;  // src: GUESS (low)
    if (refHolder && _InterlockedExchangeAdd((volatile long*)&refHolder->refCount, -1) == 1)
        ((PolymorphicObject*)refHolder)->DeletingDtor(1);
    this->Destruct_1404e91f0();
    if (freeFlags & 1)
        operator_delete_sized(this, 0x1e0);
    return this;
}

// sub_1404eebc0  name: NavMeshSearchLOS::BuildNodePath  // src: FO4_PDB (order: between 1404eeb30 and 1404ef210; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1010, here 1597)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404eebc0: navmesh pathfinding search setup, execution loop, and path extraction
char NavMeshSearchLOS::BuildNodePath(void** requestPtr /* src: GUESS (medium) */, void* a3__p, void* a4__p, void* a5__p) {
    SKD_FN(1404eebc0);
    Struct_1404eebc0_a1* object /* src: GUESS (low) */ = (Struct_1404eebc0_a1*)this;
    Struct_1404eebc0_a3* startPoint = (Struct_1404eebc0_a3*)a3__p;
    Opaque_1404eebc0_a4* pathNodeList = (Opaque_1404eebc0_a4*)a4__p;
    Opaque_1404eebc0_a5* pathSegmentList = (Opaque_1404eebc0_a5*)a5__p;
    RefObj* refObj = (RefObj*)*requestPtr;
    RefObj* unk160 = (RefObj*)object->currentRequest;
    if (refObj != unk160) {
        if (refObj)
            _InterlockedIncrement(&refObj->refCount);
        object->currentRequest = refObj;
        if (unk160 && _InterlockedExchangeAdd(&unk160->refCount, -1) == 1)
            ((PolymorphicObject*)unk160)->DeletingDtor(1);
    }

    object->startNavmesh = startPoint->navmesh;
    object->startTriangle = startPoint->triangleIndex;
    *(uint32_t*)&object->centreX = startPoint->centreX;
    *(uint32_t*)&object->centreY = startPoint->centreY;
    *(uint32_t*)&object->centreZ = startPoint->centreZ;

    if (!*(void**)((char*)*requestPtr + 0x100))
        return 0;

    unsigned int losOrigin[4];
    Struct_1404eebc0_v11* unk188;
    {
        float* losGridMap = *(float**)((char*)*requestPtr + 0x100);
        float losRadius = losGridMap[0x1c];
        *(float*)&losOrigin[0] = losGridMap[0x10];
        *(float*)&losOrigin[1] = losGridMap[0x11];
        *(float*)&losOrigin[2] = losGridMap[0x12];
        unk188 = (Struct_1404eebc0_v11*)(new Obj78(losOrigin, losRadius));
    }

    Struct_1404eebc0_v13* losMapPrev = (Struct_1404eebc0_v13*)object->LOSMap;
    if ((char*)unk188 != (char*)losMapPrev) {
        if (unk188)
            _InterlockedIncrement((volatile long*)&unk188->refCount);
        object->LOSMap = unk188;
        if (losMapPrev && _InterlockedExchangeAdd((volatile long*)&losMapPrev->refCount, -1) == 1) {
            ((long long (*)(char* a1))BSPathingLOSMap_dtor)((char*)losMapPrev);
            operator_delete_sized(losMapPrev, 0x78);
        }
    }

    BSPathingLOSGridMap_SetLOSMapFromSeenTriangles(*(char**)((char*)*requestPtr + 0x100), &object->LOSMap);
    object->unk1C0 = 0;

    Struct_1404eebc0_v14* unk00 = startPoint->navmesh;
    object->startNavmesh = unk00;
    uint16_t unk08 = startPoint->triangleIndex;
    object->startTriangle = unk08;

    uint16_t* triangle = (uint16_t*)(unk00->triangles)[unk08].unk00;
    char* unk10 = (char*)unk00->vertices;
    size_t cornerA = triangle[0] * 3ULL;
    size_t cornerB = triangle[1] * 3ULL;
    size_t cornerC = triangle[2] * 3ULL;

    float third = kFloat_0p333333;
    float centreX = (*(float*)(unk10 + cornerB * 4) + *(float*)(unk10 + cornerA * 4) + *(float*)(unk10 + cornerC * 4)) * third;
    float centreY = (*(float*)(unk10 + cornerB * 4 + 4) + *(float*)(unk10 + cornerA * 4 + 4) + *(float*)(unk10 + cornerC * 4 + 4)) * third;
    float centreZ = (*(float*)(unk10 + cornerB * 4 + 8) + *(float*)(unk10 + cornerA * 4 + 8) + *(float*)(unk10 + cornerC * 4 + 8)) * third;

    object->centreX = centreX;
    object->centreY = centreY;
    object->centreZ = centreZ;

    float unk04 = 0.0f;
    if (object->hasGoalNode) {
        float dy = centreY - object->goalY;
        float dx = centreX - object->goalX;
        unk04 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy)));
    }

    void* obj168 = object->startNavmesh;
    unsigned int high = (*(unsigned int(__fastcall**)(void*))(*(uint64_t*)obj168 + 8))(obj168);
    unsigned long long nodeKey = ((unsigned long long)(high << 16)) | object->startTriangle;
    long long v58_key = nodeKey;

    unsigned int bucketHash;
    BSCRC32_CRC_8Bytes(&bucketHash, nodeKey);

    NavSearchNodePage* navSearchNodePage;
    Struct_1404eebc0_v27* memory;
    int insertResult;

    uint64_t* unk68 = (uint64_t*)object->nodeMapEntries;
    if (unk68) {
        Struct_1404eebc0_v25* bucketEntry = (Struct_1404eebc0_v25*)(unk68 + 3ULL * (bucketHash & (object->nodeMapCapacity - 1)));
        if (bucketEntry->next != 0) {
            do {
                if (bucketEntry->key == nodeKey) {
                    memory = bucketEntry->memory;
                    navSearchNodePage = (NavSearchNodePage*)memory;
                    if (*(float*)memory > 0.0f) {
                        uint64_t* unk50 = (uint64_t*)memory->link;
                        if (unk50)
                            *unk50 = (uint64_t)memory->next;
                        NavSearchNodePage* unk58 = (NavSearchNodePage*)memory->next;
                        if (unk58)
                            unk58->prevLink = (uint64_t)memory->link;
                        memory->link = 0;
                        memory->next = 0;
                        *(uint32_t*)memory = 0;
                        insertResult = 1;
                    } else {
                        insertResult = 2;
                    }
                    goto LABEL_34;
                }
                bucketEntry = bucketEntry->next;
            } while ((uint64_t*)bucketEntry != (uint64_t*)object->nodeMapSentinel);
        }
    }

    {
        Struct_1404eebc0_v14* unk168 = (Struct_1404eebc0_v14*)object->startNavmesh;
        uint16_t unk170 = object->startTriangle;
        float unk178 = object->centreX;
        float unk17C = object->centreY;
        float unk180 = object->centreZ;
        memory = (Struct_1404eebc0_v27*)PagePool_Allocate((char*)&object->nodeHeap);
        memory->cost = 0;
        memory->navmesh = unk168;
        memory->triangleIndex = unk170;
        memory->x = unk178;
        memory->y = unk17C;
        memory->z = unk180;
        memory->unk48 = 0;
        memory->link = 0;
        memory->next = 0;
        navSearchNodePage = (NavSearchNodePage*)memory;
        memory->nodeKey = nodeKey;
        char insertFlag;
        ((bool(__fastcall*)(void*, long long*, long long*, char*))BSTScatterTable_InsertOrAssign_e8cf0)(&object->nodeMap, &v58_key, (long long*)&navSearchNodePage, &insertFlag);
        insertResult = 0;
    }

LABEL_34:
    if (insertResult == 0) {
        ((Struct_1404eebc0_v27_2*)memory)->heuristic = unk04;
        CombatNavmeshSearchT_InsertNodeIntoBucket(&object->openList, memory);
    } else if (insertResult != 1) {
        memory = nullptr;
        navSearchNodePage = 0;
    }

    if (!object->memory)
        object->memory = memory;

    RefPtr refPtr;
    object->hasGoalNode = 0;
    Helper59 helper((char*)((Struct_1404eebc0_unk160*)object->currentRequest)->goalLocation);

    unsigned short resolvedTriangle;
    if (((uint8_t(__fastcall*)(char*))BSPathingLocation_ResolveNavMeshInfo_b70b0)(helper.buf) && BSPathingLocation_GetNavMeshAndTriangle_b6f20(helper.buf, &refPtr.p, &resolvedTriangle)) {
        object->hasGoalNode = 1;
        Struct_1404eebc0_v36* unk198 = (Struct_1404eebc0_v36*)refPtr.p;
        object->goalNavmesh = unk198;
        uint16_t unk1A0 = resolvedTriangle;
        object->goalTriangle = unk1A0;
        uint16_t* goalTriIndices = (uint16_t*)(unk198->triangles)[unk1A0].unk00;
        char* goalVertexData = (char*)unk198->goalVertexData;
        size_t vertexOffsetA = goalTriIndices[0] * 3ULL;
        size_t vertexOffsetB = goalTriIndices[1] * 3ULL;
        size_t vertexOffsetC = goalTriIndices[2] * 3ULL;
        float x = (*(float*)(goalVertexData + vertexOffsetB * 4) + *(float*)(goalVertexData + vertexOffsetA * 4) + *(float*)(goalVertexData + vertexOffsetC * 4)) * third;
        float y = (*(float*)(goalVertexData + vertexOffsetB * 4 + 4) + *(float*)(goalVertexData + vertexOffsetA * 4 + 4) + *(float*)(goalVertexData + vertexOffsetC * 4 + 4)) * third;
        float z = (*(float*)(goalVertexData + vertexOffsetB * 4 + 8) + *(float*)(goalVertexData + vertexOffsetA * 4 + 8) + *(float*)(goalVertexData + vertexOffsetC * 4 + 8)) * third;
        object->goalX = x;
        object->goalY = y;
        object->goalZ = z;
    }

    Struct_1404eebc0_p188* losMapState = (Struct_1404eebc0_p188*)object->LOSMap;
    int v43_val = (int)(losMapState->minScore) + 1;
    uint8_t unk1B8 = (v43_val < -1) ? (uint8_t)v43_val : 0xFF;
    object->scoreThreshold = unk1B8;

    BSWin32TaskletManager* randomGeneratorSingleton = BSTaskletManager_QInstance();
    DWORD tid = GetCurrentThreadId();
    object->isTaskletThread = randomGeneratorSingleton->IsTaskletThread(tid);

    NavSearchNodePage* unk120 = nullptr;
    unsigned int index = 0;
    char** unk78 = (char**)&object->openBuckets;
    while (!*unk78) {
        ++index;
        ++unk78;
        if (index >= 0x14)
            goto LABEL_53;
    }
    unk120 = (NavSearchNodePage*)*unk78;
    {
        NavSearchNodePage* unk58 = (NavSearchNodePage*)unk120->nextNode;
        if (unk58) {
            *(char***)&unk58->prevLink = unk78;
            *unk78 = *(char**)(*unk78 + 0x58);
        } else {
            *unk78 = nullptr;
        }
        *(void**)&unk120->prevLink = 0;
        *(void**)&unk120->nextNode = 0;
    }

LABEL_53:
    object->navMeshSearchNode = unk120;
    object->bestNode = unk120;

    int spinCount = 0;
    bool searchDone;
    do {
        searchDone = CombatNavmeshSearchT_AdvanceSearch((long long*)object);
        if (object->isTaskletThread) {
            if (++spinCount == 0x32) {
                spinCount = 0;
                Sleep(1);
            }
        }
    } while (!searchDone);

    NavMeshSearchNode* navMeshSearchNode = (NavMeshSearchNode*)object->navMeshSearchNode;
    char pathFound;
    if (navMeshSearchNode) {
        pathFound = 1;
        AStarSearch_GetPathToNode(object, (char*)navMeshSearchNode, (char*)pathNodeList, (char*)pathSegmentList);
    } else {
        pathFound = 0;
    }

    return pathFound;
}

// sub_1404efcf0  name: AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>::GetPathToNode<BSTArrayHeapAllocator>  // src: FO4_PDB (AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3>::GetPathToNode<BSTArrayHeapAllocator>, confidence: high; stands at the same place in 1 paired function; 4 neighbours of the same source file paired; size 1.32; callees same 2, other 0)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1404efcf0: walk a chain of nodes (next @+0x48), appending a 0x20-byte record (from node+8) to one
// BSTArray and a 0x18-byte record (from node+0x28) to another, then reverse both arrays in place.
void NavMeshSearchLOS::GetPathToNode(NavMeshSearchNode* node /* src: GUESS (medium) first node of the chain */, clib::BSTArray<void>* out20 /* src: GUESS (medium) 0x20-byte records */, clib::BSTArray<void>* out18 /* src: GUESS (medium) 0x18-byte records */) {
    SKD_FN(1404efcf0);
    void* Src[2];
    u64 lo18Wide = 0;  // src: GUESS (low) running low index for out18 reversal
    if (node) {
        Struct_1404efcf0_cur* cur = (Struct_1404efcf0_cur*)node;  // src: GUESS (medium) chain cursor
        if (out20->data)
            out20->size = 0;
        if (out18->data)
            out18->size = 0;
        unsigned cap20 = out20->capacity;  // src: GUESS (medium) capacity of out20
        unsigned req20 = out20->size + 0x20;  // src: GUESS (medium) size needed after append
        if (req20 > cap20) {
            AllocFn f((char*)out20);
            BSTArrayBase_SetAllocSize(&out20->size, &f, cap20, req20, 0x20);
        }
        unsigned cap18 = out18->capacity;  // src: GUESS (medium) capacity of out18
        unsigned req18 = out18->size + 0x20;  // src: GUESS (medium) size needed after append
        if (req18 > cap18) {
            AllocFn f((char*)out18);
            BSTArrayBase_SetAllocSize(&out18->size, &f, cap18, req18, 0x18);
        }
        unsigned long long* nextLink = &cur->next;  // src: GUESS (high) next pointer at +0x48
        if (*nextLink) {
            do {
                unsigned idx20;  // src: GUESS (medium) slot index returned by allocator
                {
                    AllocFn f((char*)out20);
                    idx20 = BSTArrayBase_AddUninitialized(&out20->size, &f, out20->capacity, 0x20);
                }
                if (idx20 != 0xFFFFFFFFu) {
                    Struct_1404efcf0_rec20* rec20 = (Struct_1404efcf0_rec20*)(*(char**)out20 + 0x20LL * idx20);  // src: GUESS (medium) new 0x20 record
                    rec20->navmesh = cur->navmesh;
                    rec20->triangleIndex = cur->triangleIndex;
                    rec20->x = cur->x;
                    rec20->y = cur->y;
                    rec20->z = cur->z;
                }
                unsigned idx18;  // src: GUESS (medium) slot index returned by allocator
                {
                    AllocFn f((char*)out18);
                    idx18 = BSTArrayBase_AddUninitialized(&out18->size, &f, out18->capacity, 0x18);
                }
                if (idx18 != 0xFFFFFFFFu) {
                    u64 scaled18 = 3ULL * idx18;  // src: GUESS (low) index scaled to 8-byte units
                    char* rec18 = (char*)out18->data;  // src: GUESS (medium) new 0x18 record
                    *(unsigned long long*)(rec18 + 8 * scaled18) = cur->edgeNavmesh;
                    *(unsigned short*)(rec18 + 8 * scaled18 + 8) = cur->edgeTriangle;
                    *(unsigned*)(rec18 + 8 * scaled18 + 0x10) = cur->edgeIndex;
                }
                cur = (Struct_1404efcf0_cur*)*nextLink;
                nextLink = &cur->next;
            } while (*nextLink);
            lo18Wide = 0;
        }
        BSTArray_Add_ebf20(out20, &cur->navmesh);
        unsigned count20 = out20->size;  // src: GUESS (medium) element count of out20
        if (count20 > 1) {
            unsigned lo = 0;  // src: GUESS (medium) reversal low index
            unsigned hi = count20 - 1;  // src: GUESS (medium) reversal high index
            if (hi) {
                do {
                    MemSwapViaTemp(*(char**)out20 + 0x20ULL * lo,
                                   *(char**)out20 + 0x20ULL * hi, Src, 0x20);
                    lo++;
                    hi--;
                } while (lo < hi);
            }
        }
        unsigned count18 = out18->size;  // src: GUESS (medium) element count of out18
        if (count18 > 1) {
            unsigned reverseHigh = count18 - 1;  // src: GUESS (medium) reversal high index
            if (reverseHigh) {
                unsigned reverseLow = lo18Wide;  // src: GUESS (medium) reversal low index
                do {
                    MemSwapViaTemp(*(char**)out18 + 0x18ULL * reverseLow, *(char**)out18 + 0x18ULL * reverseHigh, Src, 0x18);
                    reverseLow++;
                    reverseHigh--;
                } while (reverseLow < reverseHigh);
            }
        }
    }
}
