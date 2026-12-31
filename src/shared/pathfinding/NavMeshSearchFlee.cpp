// NavMeshSearchFlee: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchFlee.h
#include "types/Struct_14021fd70.h"
#include "types/AStarSearch.h"
#include "polymorphic_object.h"
#include "types/BSPathingLocation.h"
#include "types/NavSearchNodePage.h"
#include "types/BSNavmesh.h"
#include <stdint.h>
#include <string.h>
#include <new>
#include <stddef.h>
#include "types/NavMeshSearchFlee.h"
#include <windows.h>
#include <intrin.h>
#include <math.h>
#include <float.h>
#include "types/PathingRequestFlee.h"
#include "global_names.h"  // global names
#include "types/NavmeshPathResult.h"
#include "types/BSWin32TaskletManager.h"
#include "types/Struct_1404f01e0.h"
#include "skd_ints.h"
#include "types/_nested.h"

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_1404ed3f0_verts_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404ed3f0_verts_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_1404ecf40_goalRef: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404ecf40_goalRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x7A];          // 08  src: GUESS (medium)
    unsigned char flags;                // 82  src: GUESS (medium)
    unsigned char _pad_83[0x7D];
    unsigned int fleeDistance;  // 100  src: GUESS (low)
};
}

namespace {
// Struct_1404ecf40_unk160: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404ecf40_unk160 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0xB2];          // 08  src: GUESS (medium)
    unsigned char flags;                // BA  src: GUESS (medium)
    unsigned char _pad_BB[0x45];
    float fleeDistance;  // 100  src: GUESS (medium)
};
}

namespace {
// Struct_1404ecf40_bucket: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404ecf40_bucket {
    unsigned char _pad_0[0x58];
    long long next;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_1404ecf40_arrBase: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404ecf40_arrBase {
    unsigned char _pad_0[0x10];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
};
}
namespace {
// Struct_1404ed500_this_b: the fields this code uses; src: SHAPE (class not known)
struct Struct_1404ed500_this_b {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[8];  // 48  src: GUESS (medium)
};
}

namespace {
// Struct_1404ed500_m_tris_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404ed500_m_tris_el {
    unsigned char _pad_0[0xC];
    unsigned int triangleFlags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ed500_m_tris_el) == 0x10, "Struct_1404ed500_m_tris_el layout");
}

namespace {
// Struct_1404ed500_c_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ed500_c_2 {
    unsigned char _pad_0[0xC8];
    unsigned long long lockData;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ed500_c_2) == 0xD0, "Struct_1404ed500_c_2 layout");
}

namespace {
// Struct_1404ed500_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ed500_unk40_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1404ed500_unk40_el) == 0xC, "Struct_1404ed500_unk40_el layout");
}

namespace {
// Struct_1404ed500_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ed500_data_el {
    unsigned char vertexIndices[0xC];           // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int triangleFlags;                 // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ed500_data_el) == 0x10, "Struct_1404ed500_data_el layout");
}

namespace {
// Struct_1404ed3f0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ed3f0_record {
    unsigned char _pad_0[0x8];
    char* navMesh;                        // 08  src: GUESS (medium)
    unsigned short triangle;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
};
static_assert(sizeof(Struct_1404ed3f0_record) == 0x18, "Struct_1404ed3f0_record layout");
}

namespace {
// Struct_1404ed500_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ed500_cursor {
    unsigned char _pad_0[0x8];
    char* navmesh;                        // 08  src: GUESS (medium)
    unsigned short triangleIndex;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    float x;                        // 18  src: GUESS (medium)
    float y;                        // 1C  src: GUESS (medium)
    float z;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1404ed500_cursor) == 0x28, "Struct_1404ed500_cursor layout");
}

namespace {
// Struct_1404ed500_c: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ed500_c {
    unsigned char _pad_0[0xD0];
    unsigned int flags;  // D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ed500_c) == 0xD4, "Struct_1404ed500_c layout");
}

namespace {
// Struct_1404ed500_out_list: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ed500_out_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ed500_out_list) == 0x10, "Struct_1404ed500_out_list layout");
}

namespace {
// Struct_1404ed500_cur_mesh: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ed500_cur_mesh {
    unsigned char _pad_0[0x28];
    void* tris;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x10];
    Struct_1404ed500_unk40_el* extraEdgeInfo;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int extraEdgeCount;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1404ed500_cur_mesh) == 0x58, "Struct_1404ed500_cur_mesh layout");
}

namespace {
struct Struct_1404ed500_node;
}
namespace {
// Struct_1404ed500_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ed500_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    Struct_1404ed500_node* node;       // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ed500_entry) == 0x18, "Struct_1404ed500_entry layout");
}

namespace {
// Struct_1404ed500_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ed500_node {
    float cost;                        // 00  src: GUESS (low)
    int heuristic;                          // 04  src: GUESS (low)
    unsigned char _pad_8[0x10];
    long long unk18;                    // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
    long long parentNavmesh;                    // 28  src: GUESS (medium)
    unsigned short parentTriangle;               // 30  src: GUESS (medium)
    unsigned char _pad_32[0x6];
    unsigned int edge;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    unsigned long long nodeKey;           // 40  src: GUESS (medium)
    long long unk48;                    // 48
    void* prevLink;                        // 50  src: GUESS (medium)
    void* next;                        // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ed500_node) == 0x60, "Struct_1404ed500_node layout");
}
extern "C" char* BSTArrayBase_ctor(char* table /* src: GUESS (medium) */);  // 140ce0970
extern "C" void BSSmallBlockAllocator_Reset_Thunk(void*) noexcept;  // 1404e91d0
extern "C" void BSTArray_ClearAndFree_AtOffset_0x8(void*) noexcept;  // 1404e92a0
extern "C" char vtbl_1418de218[];
extern "C" char vtbl_1418de6a8[];
extern "C" char DAT_1420b32c0[];
namespace {
struct SubMember {
    uint32_t flag;
    char pad[0x1C];
    char table[8];

    __forceinline SubMember() {
        flag = 0x80000000u;
        BSTArrayBase_ctor(table);
    }
};

// retail packs this 4-byte (f4C_unaligned at +0x4c): natural alignment put it at +0x50 and shifted the fields after it
#pragma pack(push, 4)
struct AStarBase {
    void* vftable;
    uint64_t f08;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;
    uint32_t f38;
    char gap3C[0x10];
    uint64_t f4C_unaligned;  // accessed via offset below
};
#pragma pack(pop)
static_assert(sizeof(AStarBase) == 0x54, "AStarBase layout");
static_assert(offsetof(AStarBase, f4C_unaligned) == 0x4c, "AStarBase layout");

struct BaseGuard {
    char* self;
    __forceinline BaseGuard(char* p) : self(p) {
        *(void**)p = vtbl_1418de218;
        char* inner = (char*)&((AStarSearch*)p)->nodeHeap;  // src: GUESS (low)
        ((Struct_14021fd70*)inner)->firstPage = nullptr;
        *(uint64_t*)&((Struct_14021fd70*)inner)->pageTailLink = (uint64_t)inner;
        ((Struct_14021fd70*)inner)->lastPage = nullptr;
        ((Struct_14021fd70*)inner)->freePages = nullptr;
        ((Struct_14021fd70*)inner)->nextFreeSlot = nullptr;
        ((Struct_14021fd70*)inner)->firstElement = nullptr;
        ((Struct_14021fd70*)inner)->elementCount = 0;
        *(uint64_t*)&((AStarSearch*)p)->nodeMapCapacity = 0;
        ((AStarSearch*)p)->nodeMapGood = 0;
        *(void**)&((AStarSearch*)p)->nodeMapSentinel = g_NavMeshSearchClosePoint_ctor_data;
        ((AStarSearch*)p)->nodeMapEntries = 0;
        ((AStarSearch*)p)->searchQueueMaxFitness = 0xBF800000u;
        memset(((AStarSearch*)p)->openNodeBuckets, 0, 0xA0);
        ((AStarSearch*)p)->bestNodeSoFar = 0;
        ((AStarSearch*)p)->lastSearchedNode = 0;
        ((AStarSearch*)p)->startAStarNode = 0;
    }
    __forceinline ~BaseGuard() noexcept {
        if (self) {
            BSTArray_ClearAndFree_AtOffset_0x8(self + 0x40);
            BSSmallBlockAllocator_Reset_Thunk(self + 8);
        }
    }
};
}
extern "C" char DAT_1418de6a8[];
namespace {
struct IAllocatorFunctor {
    void* vftbl;
    void* alloc;
    ~IAllocatorFunctor();
};
}
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1418de258[];
namespace {
__forceinline IAllocatorFunctor::~IAllocatorFunctor() {
    vftbl = vtbl_1417e1408;
}
}
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141824804;
extern "C" float DAT_1420d40c0;
extern "C" float DAT_1418de6c0;
extern "C" float DAT_141b5be80;
extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(long long param_1, long long* param_2, long long* param_3, void* param_4);  // 1404e8cf0
extern "C" char* PagePool_Allocate(char* self);  // 1404ea810
extern "C" void NavMeshSearchFlee_SetNodeData(void* self, char* record, char* a3, unsigned short triIndex);  // 1404ed3f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" unsigned char BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle(char* self, unsigned short a2, unsigned long long* visitorRef, float* accum);  // 1411b8e30
extern "C" bool BSNavmesh_GetMatchingEdge_dfdd0(char* self, unsigned short a, unsigned b, long long* o1, unsigned short* o2, unsigned* o3);  // 1411dfdd0
extern "C" float SumAvoidanceShapeWeights(char* shapeList, const float* point);  // 1411fe8a0
namespace {
__forceinline float fast_sqrt(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}
__forceinline float fast_max(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}
}
extern "C" char BSPathingLocation_GetNavMeshAndTriangle_b6f20(char* self, void* unused, unsigned short* out);  // 1411b6f20
namespace {
struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk08[0], -1) == 1)
                ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1404ecf40_next: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ecf40_next {
    unsigned char _pad_0[0x50];
    char* bucket;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ecf40_next) == 0x58, "Struct_1404ecf40_next layout");
}
namespace {
// Struct_1404ecf40_head_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ecf40_head_2 {
    unsigned char _pad_0[0x58];
    long long next;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ecf40_head_2) == 0x60, "Struct_1404ecf40_head_2 layout");
}
namespace {
// Struct_1404ecf40_popped: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ecf40_popped {
    unsigned char _pad_0[0x50];
    long long prevLink;                    // 50  src: GUESS (medium)
    long long next;                    // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ecf40_popped) == 0x60, "Struct_1404ecf40_popped layout");
}
namespace {
// Struct_1404ecf40_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ecf40_prev {
    void* next;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ecf40_prev) == 0x8, "Struct_1404ecf40_prev layout");
}
// Opaque_1404ecf40_navData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404ecf40_navData;
namespace {
// Struct_1404ecf40_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404ecf40_head {
    unsigned char _pad_0[0x50];
    long long prevLink;                    // 50  src: GUESS (medium)
    long long next;                    // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ecf40_head) == 0x60, "Struct_1404ecf40_head layout");
}
namespace {
// Struct_1404ecf40_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ecf40_entry {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long node;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404ecf40_entry) == 0x18, "Struct_1404ecf40_entry layout");
}
namespace {
// Struct_1404ecf40_goalObj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ecf40_goalObj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    float goalX;                        // 10  src: GUESS (medium)
    float goalY;                        // 14  src: GUESS (medium)
    float goalZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x7C];
    void* navData;  // 98  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ecf40_goalObj) == 0xA0, "Struct_1404ecf40_goalObj layout");
}
namespace {
// Struct_1404ecf40_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ecf40_node {
    float cost;                        // 00  src: GUESS (medium)
    unsigned int heuristic;                 // 04  src: GUESS (low)
    unsigned char _pad_8[0x48];
    void* prev;                        // 50  src: GUESS (low)
    void* next;                        // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ecf40_node) == 0x60, "Struct_1404ecf40_node layout");
}
namespace {
// Struct_1404ecf40_query: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ecf40_query {
    unsigned long long navMesh;         // 00  // src: FO4_PDB (confidence: medium) (BSFastNavmeshTriHandle::pNavMesh)
    unsigned short triangle;            // 08  // src: FO4_PDB (confidence: medium) (BSFastNavmeshTriHandle::usTriangle)
    unsigned char _pad_A[0x6];
    float positionX;                        // 10  src: GUESS (medium)
    float positionY;                        // 14  src: GUESS (medium)
    float positionZ;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1404ecf40_query) == 0x20, "Struct_1404ecf40_query layout");
}
namespace {
// Struct_1404ecf40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404ecf40_self {
    unsigned char _pad_0[0x8];
    unsigned char nodeHeap[0x40];  // +08  src: GUESS (medium)
    unsigned char nodeMap[0x4];  // +48  src: GUESS (medium)
    unsigned int nodeMapCapacity;  // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x8];
    void* nodeMapSentinel;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    void* table;  // 68  src: GUESS (low)
    unsigned char openList[0x8];  // +70  src: GUESS (medium)
    unsigned char openBuckets[0xA0];  // +78  src: GUESS (medium)
    long long bestNode;                   // 118  src: GUESS (low)
    long long currentNode;                   // 120  src: GUESS (low)
    long long startNode;                   // 128  src: GUESS (medium)
    unsigned char _pad_130[0x28];
    unsigned char isTaskletThread;  // 158  src: GUESS (medium)
    unsigned char _pad_159[0x7];
    void* currentRequest;               // 160  // src: FO4_PDB (confidence: high) (NavMeshSearchFlee::spCurrentRequest)
    unsigned long long navMesh;          // 168  src: GUESS (medium)
    unsigned short triangle;              // 170  src: GUESS (medium)
    unsigned char _pad_172[0x6];
    unsigned int startX;                // 178  src: GUESS (low)
    unsigned int startY;                // 17C  src: GUESS (low)
    unsigned int startZ;                // 180  src: GUESS (low)
    unsigned char _pad_184[0x4];
    unsigned char avoidCenter[0xC];  // +188  src: GUESS (medium)
    unsigned int distanceUpperBound;      // 194  // src: FO4_PDB (confidence: medium) (NavMeshSearchFlee::fDistanceUpperBound)
    unsigned char favorGoingTowardsGoal;  // 198  // src: FO4_PDB (confidence: medium) (NavMeshSearchFlee::bFavorGoingTowardsGoal)
    unsigned char _pad_199[0x3];
    unsigned int goalX;                // 19C  src: GUESS (low)
    unsigned int goalY;                // 1A0  src: GUESS (low)
    unsigned int goalZ;                // 1A4  src: GUESS (low)
};
static_assert(sizeof(Struct_1404ecf40_self) == 0x1A8, "Struct_1404ecf40_self layout");
}
extern "C" void CombatNavmeshSearchT_FlattenHitList(long long self, long long hitList, NavmeshPathResult* hitArray, Struct_1404f01e0* contactArray);  // 1404e8990
extern "C" void CombatNavmeshSearchT_InsertNodeIntoBucket(float* table, char* node);  // 1404e97f0
extern "C" bool CombatNavmeshSearchT_AdvanceSearch(long long* self);  // 1404ea080
extern "C" BSWin32TaskletManager* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" float BSPathingAvoidNodeArray_ComputeCenter(long long* arr, float* pt, float* out);  // 1411feb10
namespace {
struct Vec3 {
    float x;
    float y;
    float z;
};
}

// sub_1404ecdf0  name: NavMeshSearchFlee::NavMeshSearchFlee  // src: LE_MAP (??0NavMeshSearchFlee@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// NavMeshSearchFlee constructor.
NavMeshSearchFlee* NavMeshSearchFlee::Construct() {
    SKD_FN(1404ecdf0);
    NavMeshSearchFlee* self = this;
    __assume(self != nullptr);
    BaseGuard base(((char*)self));
    new ((char*)&self->connectedNodesCapacity) SubMember();  // sub_140ce0970 may throw: unwinds the base members
    this->unk158 = 0;
    *(void**)self = vtbl_1418de6a8;
    this->currentRequest = nullptr;
    this->startNodeLocation = 0;
    this->startNodeLocationZ = 0;
    *(uint64_t*)&self->avoidNodeCenter.x = 0;
    *(uint32_t*)&self->avoidNodeCenter.z = 0;
    this->favorGoingTowardsGoal = 0;
    *(uint64_t*)&self->goalLocation.x = 0;
    *(uint32_t*)&self->goalLocation.z = 0;
    base.self = nullptr;
    return self;
}

// sub_1404ecef0  name: NavMeshSearchFlee::~NavMeshSearchFlee  // src: LE_MAP (??1NavMeshSearchFlee@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void* NavMeshSearchFlee::Destruct() {
    SKD_FN(1404ecef0);
    // Reset to this class's vtable before releasing members.
    *(char**)this = NavMeshSearchFlee_vftable;
    // Refcounted object held at +0x160; drop our reference and free it on the last release.
    PathingRequestFlee* refObj = this->currentRequest;  // src: GUESS (low)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    // Tail-call the base destructor (AStarSearch::~AStarSearch).
    return (void*)this->Destruct_1404e91f0();
}

// sub_1404ed3f0  name: NavMeshSearchFlee::SetNodeData  // src: LE_MAP (?SetNodeData@NavMeshSearchFlee@@QBEXPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@PAVBSNavmesh@@G@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404ed3f0: fill triangle centroid record and clamped sphere distance into out struct
__int64 NavMeshSearchFlee::SetNodeData(char* record /* src: GUESS (medium) */, char* mesh__p /* src: GUESS (medium) */, unsigned short triIndex /* src: GUESS (medium) */) {
    BSNavmesh* mesh = (BSNavmesh*)mesh__p;
    SKD_FN(1404ed3f0);
    NavMeshSearchFlee* sphere /* src: GUESS (low) */ = this;
    ((Struct_1404ed3f0_record*)record)->navMesh = (char*)mesh;
    ((Struct_1404ed3f0_record*)record)->triangle = triIndex;
    char* verts = (char*)mesh->vertices.data;  // src: GUESS (medium)
    unsigned short* tri = (unsigned short*)&((clib::BSNavmeshTriangle*)mesh->triangles.data)[(unsigned __int64)triIndex];  // src: GUESS (medium)
    __int64 lastIndex = tri[2];  // src: GUESS (medium)
    float* vertA = (float*)&((Struct_1404ed3f0_verts_el*)verts)[(size_t)tri[0]];  // src: GUESS (high)
    float* vertB = (float*)&((Struct_1404ed3f0_verts_el*)verts)[(size_t)tri[1]];  // src: GUESS (high)
    float* vertC = (float*)&((Struct_1404ed3f0_verts_el*)verts)[(size_t)tri[2]];  // src: GUESS (high)
    float* outF = (float*)record;  // src: GUESS (medium)
    // triangle centroid, stored into the record at float indices 6..8
    float cx = (vertA[0] + vertB[0] + vertC[0]) * 0.33333299f;  // src: GUESS (high)
    float cy = (vertB[1] + vertA[1] + vertC[1]) * 0.33333299f;  // src: GUESS (high)
    float cz = (vertB[2] + vertA[2] + vertC[2]) * 0.33333299f;  // src: GUESS (high)
    outF[6] = cx;
    outF[7] = cy;
    outF[8] = cz;
    float radius = sphere->distanceUpperBound;  // src: GUESS (medium)
    float dx = cx - sphere->avoidNodeCenter.x;  // src: GUESS (medium)
    float dy = cy - sphere->avoidNodeCenter.y;  // src: GUESS (medium)
    float dz = cz - sphere->avoidNodeCenter.z;  // src: GUESS (medium)
    float distSq = (dy * dy + dx * dx) + dz * dz;  // src: GUESS (medium)
    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));  // src: GUESS (medium)
    float clamped = radius - dist;  // src: GUESS (medium)
    // overlap depth, clamped at zero from below
    if (clamped <= radius)
        outF[1] = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(clamped), _mm_setzero_ps()));
    else
        outF[1] = radius;
    return lastIndex;  // src: GUESS (low)
}

namespace {
// Struct_1404ed500_tris_a_eC: an element of the array at C, the fields this code uses; src: SHAPE (class not known)
struct Struct_1404ed500_tris_a_eC {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0xC];
};
static_assert(sizeof(Struct_1404ed500_tris_a_eC) == 0x10, "Struct_1404ed500_tris_a_eC layout");
// Struct_1404ed500_tris_a: the arrays this code reads in it (one element each, the length is not known); src: SHAPE (class not known)
struct Struct_1404ed500_tris_a {
    unsigned char _pad_0[0x6];
    unsigned short extraEdgeIndices[1];  // 06  src: GUESS (medium)
    unsigned char _pad_8[0x4];
    Struct_1404ed500_tris_a_eC triangleFlags[1];  // 0C  src: GUESS (medium)
};
}

// sub_1404ed500  name: NavMeshSearchFlee::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@NavMeshSearchFlee@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@$02@@@Z, matched by vtable slot 0x1 of NavMeshSearchFlee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404ed500: navmesh pathfinding triangle neighbor expansion and A* node cost update
char NavMeshSearchFlee::GetNodeConnections(char* cursor /* src: GUESS (low) */, unsigned int* out_list /* src: GUESS (low) */) {
    SKD_FN(1404ed500);
    float originX = ((Struct_1404ed500_cursor*)cursor)->x;
    float originY = ((Struct_1404ed500_cursor*)cursor)->y;
    float originZ = ((Struct_1404ed500_cursor*)cursor)->z;
    PathingRequestFlee* ctx = this->currentRequest;
    char* sub_ctx = (char*)(ctx->restrictions).avoidNodeArray;

    float dir_x = NiPoint3_ZERO;
    float dir_y = g_HighProcessData_ctor_float;
    float dir_z = g_HighProcessData_ctor_float_2;
    float one = kFloat_1_copy10;

    if (sub_ctx) {
        dir_z = this->avoidNodeCenter.z - originZ;
        dir_y = this->avoidNodeCenter.y - originY;
        dir_x = this->avoidNodeCenter.x - originX;
        float len = fast_sqrt((dir_y * dir_y + dir_x * dir_x) + dir_z * dir_z);
        if (len <= kFloat_1em6_copy2) {
            dir_x = 0.0f;
            dir_y = 0.0f;
            dir_z = 0.0f;
        } else {
            float inv = one / len;
            dir_x *= inv;
            dir_y *= inv;
            dir_z *= inv;
        }
    }

    if (!_finite(*(float*)cursor)) {
        *(int*)cursor = 0;
    }

    unsigned int edge = 0;
    long long edge_idx = 0;
    unsigned int mask = 1;
    float third = kFloat_0p333333;

    do {
        BSNavmesh* adj_mesh = 0;
        unsigned short adj_tri = 0;
        unsigned int adj_portal = 0;

        if (BSNavmesh_GetMatchingEdge_dfdd0(((Struct_1404ed500_cursor*)cursor)->navmesh, ((Struct_1404ed500_cursor*)cursor)->triangleIndex, edge, (long long*)&adj_mesh, &adj_tri, &adj_portal)) {
            Struct_1404ed500_cur_mesh* cur_mesh = (Struct_1404ed500_cur_mesh*)((Struct_1404ed500_cursor*)cursor)->navmesh;
            bool skip = false;
            if (edge <= 2) {
                char* tris = (char*)cur_mesh->tris;
                unsigned short cur_tri = ((Struct_1404ed500_cursor*)cursor)->triangleIndex;
                if ((((Struct_1404ed500_tris_a*)tris)->triangleFlags[cur_tri].unk00 & mask) != 0) {
                    unsigned short p_idx = ((Struct_1404ed500_tris_a*)tris)->extraEdgeIndices[(edge_idx + 8ULL * cur_tri)];
                    if (p_idx < cur_mesh->extraEdgeCount) {
                        int* p_ptr = (int*)(cur_mesh->extraEdgeInfo)[p_idx].unk00;
                        if (p_ptr && *p_ptr == 1) {
                            skip = true;
                        }
                    }
                }
            }

            if (!skip) {
                BSNavmesh* m = adj_mesh;
                unsigned short t = adj_tri;
                char* m_tris = (char*)m->triangles.data;
                if (((((Struct_1404ed500_m_tris_el*)m_tris)[t].triangleFlags >> 12) & 1) != 0) {
                    Struct_1404ed500_c* c = (Struct_1404ed500_c*)this->currentRequest;
                    if ((c->flags & 0xC) == 8)
                        goto next_iter;
                    float dummy_f = 0.0f;
                    if (!BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle((char*)m, t, &((Struct_1404ed500_c_2*)c)->lockData, &dummy_f))
                        goto next_iter;
                    t = adj_tri;
                    m = adj_mesh;
                }

                PathingRequestFlee* c = this->currentRequest;
                if (c->actorAttributes.radius <= fPathingLargeActorRadius_Pathfinding || (((((Struct_1404ed500_data_el*)m->triangles.data)[t].triangleFlags) >> 4) & 1) == 0) {
                    unsigned short* tri_ptr = (unsigned short*)((Struct_1404ed500_data_el*)m->triangles.data)[t].vertexIndices;
                    float* verts = (float*)m->vertices.data;

                    unsigned int indexA = tri_ptr[0];
                    float pt[3];
                    pt[0] = verts[indexA * 3];
                    pt[1] = verts[indexA * 3 + 1];
                    pt[2] = verts[indexA * 3 + 2];

                    verts = (float*)m->vertices.data;
                    unsigned int indexB = tri_ptr[1];
                    pt[0] += verts[indexB * 3];
                    pt[1] += verts[indexB * 3 + 1];
                    pt[2] += verts[indexB * 3 + 2];

                    verts = (float*)m->vertices.data;
                    unsigned int indexC = tri_ptr[2];
                    pt[0] += verts[indexC * 3];
                    pt[1] += verts[indexC * 3 + 1];
                    float heightC = verts[indexC * 3 + 2];

                    pt[0] *= third;
                    float cx = pt[0];
                    pt[1] *= third;
                    float cy = pt[1];
                    pt[2] = (pt[2] + heightC) * third;
                    float cz = pt[2];

                    float dz = cz - originZ;
                    float dy = cy - originY;
                    float dx = cx - originX;
                    float dist_xy_sq = dy * dy + dx * dx;
                    float cost = fast_sqrt(dist_xy_sq) + *(float*)cursor;

                    if (sub_ctx) {
                        cost += SumAvoidanceShapeWeights(((char*)(c->restrictions).avoidNodeArray), pt);
                        float dist_3d = fast_sqrt(dz * dz + dist_xy_sq);
                        float nx, ny, nz;
                        if (dist_3d <= kFloat_1em6_copy2) {
                            nx = 0.0f;
                            ny = 0.0f;
                            nz = 0.0f;
                        } else {
                            float inv = one / dist_3d;
                            nx = inv * dx;
                            ny = inv * dy;
                            nz = inv * dz;
                        }
                        float dot = dir_x * nx + dir_y * ny + dir_z * nz;
                        cost += fast_max(dot, 0.0f) * kFloat_1000000;
                        t = adj_tri;
                        m = adj_mesh;
                        cy = pt[1];
                        cx = pt[0];
                    }

                    if (this->favorGoingTowardsGoal) {
                        float tdx = cx - this->goalLocation.x;
                        float tdy = cy - this->goalLocation.y;
                        cost += fast_sqrt(tdx * tdx + tdy * tdy) * kFloat_10;
                    }

                    unsigned int mesh_id = m->QNavmeshID();
                    unsigned long long key = t | (mesh_id << 16);
                    long long key_local = key;
                    unsigned int hash = 0;
                    BSCRC32_CRC_8Bytes(&hash, key);

                    char* table = (char*)this->nodeMapEntries;
                    Struct_1404ed500_node* node = nullptr;
                    int status = 0;

                    if (table) {
                        unsigned int idx = hash & (this->nodeMapCapacity - 1);
                        Struct_1404ed500_entry* entry = &((Struct_1404ed500_entry*)table)[idx];
                        if (entry->next != nullptr) {
                            while (true) {
                                if (entry->key == key) {
                                    node = entry->node;
                                    if (node->cost > cost) {
                                        char** prev = (char**)node->prevLink;
                                        if (prev)
                                            *prev = (char*)node->next;
                                        NavSearchNodePage* next = (NavSearchNodePage*)node->next;
                                        if (next)
                                            *(char**)&next->prevLink = (char*)node->prevLink;
                                        node->prevLink = 0;
                                        node->next = 0;
                                        node->cost = cost;
                                        status = 1;
                                    } else {
                                        status = 2;
                                    }
                                    goto have_node;
                                }
                                entry = (Struct_1404ed500_entry*)entry->next;
                                if ((char*)entry == (char*)this->nodeMapSentinel)
                                    break;
                            }
                        }
                    }

                    node = (Struct_1404ed500_node*)PagePool_Allocate((char*)&this->nodeHeap);
                    node->heuristic = 0;
                    node->unk18 = 0;
                    node->unk20 = 0;
                    node->unk48 = 0;
                    node->prevLink = 0;
                    node->next = 0;
                    {
                        NavSearchNodePage* node_local = (NavSearchNodePage*)node;
                        node->nodeKey = key;
                        node->cost = cost;
                        float insertScratch;
                        BSTScatterTable_InsertOrAssign_e8cf0((long long)((Struct_1404ed500_this_b*)this)->nodeMap, &key_local, (long long*)&node_local, &insertScratch);
                    }
                    status = 0;

                have_node:
                    if (status == 0) {
                        ::NavMeshSearchFlee_SetNodeData(this, (char*)node, (char*)adj_mesh, adj_tri);
                    } else if (status != 1) {
                        goto restore_iter;
                    }

                    node->parentNavmesh = (long long)((Struct_1404ed500_cursor*)cursor)->navmesh;
                    node->parentTriangle = ((Struct_1404ed500_cursor*)cursor)->triangleIndex;
                    node->edge = edge;

                    unsigned int alloc_idx;
                    {
                        IAllocatorFunctor func;
                        func.vftbl = vtbl_1418de258;
                        func.alloc = out_list;
                        unsigned int cap = *out_list & 0x7FFFFFFF;
                        alloc_idx = BSTArrayBase_AddUninitialized(out_list + 8, &func, cap, 8);
                    }
                    if (alloc_idx != 0xFFFFFFFF) {
                        char** arr_data = (char**)&((Struct_1404ed500_out_list*)out_list)->entries;
                        if ((*out_list & 0x80000000) == 0)
                            arr_data = (char**)((Struct_1404ed500_out_list*)out_list)->entries;
                        arr_data[alloc_idx] = (char*)node;
                    }

                restore_iter:
                    third = kFloat_0p333333;
                }
            }
        }
    next_iter:
        ++edge;
        mask = _rotl(mask, 1);
        ++edge_idx;
    } while ((int)edge < 3);

    return 1;
}

// sub_1404edbb0  name: NavMeshSearchFlee::IsGoalNode  // src: LE_MAP (?IsGoalNode@NavMeshSearchFlee@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of NavMeshSearchFlee)
// sub_1404edbb0: validate candidate node against ref handle, distance bounds, and plane test
bool NavMeshSearchFlee::IsGoalNode(char* node /* src: GUESS (medium) */) {
    SKD_FN(1404edbb0);
    BSPathingLocation* location = (BSPathingLocation*)&this->currentRequest->goal.location.location.x;  // src: GUESS (medium) (passed to BSPathingLocation::GetNavMeshAndTriangle)
    if (this->favorGoingTowardsGoal != 0) {
        RefGuard guard;  // src: GUESS (medium) (holds ref handle, released in destructor)
        unsigned short outIdx;  // src: GUESS (medium) (out param of GetNavMeshAndTriangle)
        char ok = BSPathingLocation_GetNavMeshAndTriangle_b6f20((char*)location, &guard.p, &outIdx);  // src: GUESS (medium) (lookup success flag)
        if (ok && guard.p == ((Struct_1404ed500_cursor*)node)->navmesh && ((Struct_1404ed500_cursor*)node)->triangleIndex == outIdx)
            return true;
    }

    if (node == (char*)this->startAStarNode)
        return false;

    float pos[3];  // src: GUESS (medium) (node position vector passed to plane test)
    float x = ((Struct_1404ed500_cursor*)node)->x;  // src: GUESS (medium) (node position x)
    pos[0] = x;
    float y = ((Struct_1404ed500_cursor*)node)->y;  // src: GUESS (medium) (node position y)
    pos[1] = y;
    float z = ((Struct_1404ed500_cursor*)node)->z;  // src: GUESS (medium) (node position z)
    pos[2] = z;

    PathingRequestFlee* ctx = this->currentRequest;  // src: GUESS (high) (run-time type from header)
    float cx = ctx->start.location.location.x;  // src: GUESS (medium) (flee start x)
    float dx = cx - x;  // src: GUESS (medium) (x offset from start)
    float cy = ctx->start.location.location.y;  // src: GUESS (medium) (flee start y)
    float dy = cy - y;  // src: GUESS (medium) (y offset from start)
    float r = ctx->minFleeDistance;  // src: GUESS (medium) (flee radius)

    if ((dy * dy + dx * dx) < (r * r))
        return false;

    if (this->favorGoingTowardsGoal != 0) {
        float ax = this->goalLocation.x;  // src: GUESS (low) (secondary reference x)
        float dax = ax - x;  // src: GUESS (low) (x offset from secondary reference)
        float ay = this->goalLocation.y;  // src: GUESS (low) (secondary reference y)
        float day = ay - y;  // src: GUESS (low) (y offset from secondary reference)
        float az = this->goalLocation.z;  // src: GUESS (low) (secondary reference z)
        float daz = az - z;  // src: GUESS (low) (z offset from secondary reference)

        float dcx = cx - ax;  // src: GUESS (low) (flee start to reference x delta)
        float dcy = cy - ay;  // src: GUESS (low) (flee start to reference y delta)
        float dcz = ctx->start.location.location.z - az;  // src: GUESS (low) (flee start to reference z delta)

        if ((dcy * dcy + dcx * dcx + dcz * dcz) < (day * day + dax * dax + daz * daz))
            return false;
    }

    float dist = 0.0f;  // src: GUESS (medium) (plane distance result)
    char* plane = (char*)(ctx->restrictions).avoidNodeArray;  // src: GUESS (low) (plane pointer at 0x98)
    if (plane)
        dist = SumAvoidanceShapeWeights(plane, pos);

    return !(dist > 0.0f);
}

// sub_1404eddb0  name: NavMeshSearchFlee::`scalar deleting destructor'  // src: LE_MAP (??_GNavMeshSearchFlee@@UAEPAXI@Z, matched by vtable slot 0x0 of NavMeshSearchFlee)
// NavMeshSearchFlee scalar deleting dtor: vptr set, release member at +0x160, base dtor, optional sized free.
NavMeshSearchFlee* NavMeshSearchFlee::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404eddb0);
    (*(void**)this) = NavMeshSearchFlee_vftable;
    // Member at +0x160 is a ref-counted object; drop our reference and destroy it at zero.
    PathingRequestFlee* refObj = this->currentRequest;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    }
    this->Destruct_1404e91f0();
    // Bit 0 requests a sized delete of the 0x1A8-byte object.
    if (flags & 1) {
        operator_delete_sized(this, 0x1a8);
    }
    return this;
}

// sub_1404ecf40  name: NavMeshSearchFlee::BuildNodePath  // src: LE_MAP (?BuildNodePath@NavMeshSearchFlee@@QAE_NABV?$BSTSmartPointer@VPathingRequestFlee@@UBSTSmartPointerIntrusiveRefCount@@@@ABUBSFastNavmeshTriLocation@@AAV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@AAV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404ecf40: pathfinding search driver and goal distance check
bool NavMeshSearchFlee::BuildNodePath(s64* goalRef /* src: GUESS (medium) */, void* query__p, NavmeshPathResult* outResult /* src: GUESS (low) */, Struct_1404f01e0* outExtra /* src: GUESS (low) */) {
    SKD_FN(1404ecf40);
    Struct_1404ecf40_self* self /* src: GUESS (high) */ = (Struct_1404ecf40_self*)this;
    Struct_1404ecf40_query* query /* src: GUESS (medium) */ = (Struct_1404ecf40_query*)query__p;
    long long oldGoal = (long long)self->currentRequest;  // src: GUESS (medium)
    long long newGoal = *goalRef;  // src: GUESS (medium)
    if (newGoal != oldGoal) {
        if (newGoal) {
            _InterlockedIncrement((volatile long*)&((Struct_1404ecf40_goalRef*)newGoal)->refCount[0]);
        }
        *(long long*)&self->currentRequest = newGoal;
        if (oldGoal && _InterlockedExchangeAdd((volatile long*)&((Struct_1404ecf40_unk160*)oldGoal)->refCount[0], -1) == 1) {
            ((PolymorphicObject*)oldGoal)->DeletingDtor(1);  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
        }
    }

    self->navMesh = query->navMesh;
    self->triangle = query->triangle;
    self->startX = *(unsigned int*)&query->positionX;
    self->startY = *(unsigned int*)&query->positionY;
    self->startZ = *(unsigned int*)&query->positionZ;

    Struct_1404ecf40_goalObj* goalObj = (Struct_1404ecf40_goalObj*)(*goalRef);  // src: GUESS (medium)
    Vec3 pt;
    pt.x = goalObj->goalX;
    pt.y = goalObj->goalY;
    pt.z = goalObj->goalZ;

    float* outPt = (float*)&self->avoidCenter[0];
    outPt[0] = NiPoint3_ZERO;
    outPt[1] = g_HighProcessData_ctor_float;
    outPt[2] = g_HighProcessData_ctor_float_2;

    self->distanceUpperBound = ((Struct_1404ecf40_goalRef*)(*goalRef))->fleeDistance;
    Struct_1404ecf40_goalObj* curGoal = (Struct_1404ecf40_goalObj*)self->currentRequest;  // src: GUESS (medium)
    Opaque_1404ecf40_navData* navData = (Opaque_1404ecf40_navData*)curGoal->navData;  // src: GUESS (low)
    if (navData) {
        BSPathingAvoidNodeArray_ComputeCenter((long long*)navData, &pt.x, outPt);
    }

    unsigned int vcallRes = ((BSNavmesh*)query->navMesh)->QNavmeshID();  // src: GUESS (low)
    unsigned long long key = ((unsigned long long)(vcallRes << 16)) | (unsigned long long)query->triangle;  // src: GUESS (medium)
    unsigned long long keyCopy = key;  // src: GUESS (medium)
    unsigned int hashOut;
    BSCRC32_CRC_8Bytes(&hashOut, key);

    Struct_1404ecf40_node* node;  // src: GUESS (medium)
    int status;  // src: GUESS (medium)
    unsigned long long* table = (unsigned long long*)self->table;  // src: GUESS (low)
    if (table) {
        Struct_1404ecf40_entry* entry = &((Struct_1404ecf40_entry*)table)[(hashOut & (self->nodeMapCapacity - 1))];  // src: GUESS (low)
        if (entry->next) {
            while (entry->key != key) {
                entry = (Struct_1404ecf40_entry*)entry->next;
                if ((unsigned long long*)entry == (unsigned long long*)self->nodeMapSentinel) {
                    goto allocate_node;
                }
            }
            node = (Struct_1404ecf40_node*)entry->node;
            if (node->cost > 0.0f) {
                Struct_1404ecf40_prev* prev = (Struct_1404ecf40_prev*)node->prev;  // src: GUESS (low)
                if (prev) {
                    prev->next = node->next;
                }
                Struct_1404ecf40_next* next = (Struct_1404ecf40_next*)node->next;  // src: GUESS (low)
                if (next) {
                    next->bucket = (char*)node->prev;
                }
                status = 1;
                node->prev = 0;
                node->next = 0;
                *(unsigned int*)node = 0;
            } else {
                status = 2;
            }
            goto node_ready;
        }
    }

allocate_node: {
    unsigned long long queryVal = query->navMesh;  // src: GUESS (medium)
    unsigned short queryFlags = query->triangle;  // src: GUESS (medium)
    float qx = query->positionX;  // src: GUESS (low)
    float qy = query->positionY;  // src: GUESS (low)
    float qz = query->positionZ;  // src: GUESS (low)
    NavSearchNodePage* newNode = ((NavSearchNodePage * (*)(char* self)) PagePool_Allocate)((char*)&((Struct_1404ecf40_self*)self)->nodeHeap[0]);  // src: GUESS (medium)
    NavSearchNodePage* newNodeVal = newNode;  // src: GUESS (medium)
    node = (Struct_1404ecf40_node*)newNode;
    newNode->costs = 0;
    newNode->navMesh = queryVal;
    newNode->triangle = queryFlags;
    newNode->pos.x = qx;
    newNode->pos.y = qy;
    newNode->pos.z = qz;
    newNode->unk48 = 0;
    newNode->prevLink = 0;
    newNode->nextNode = 0;
    newNode->nodeKey = key;
    char insertedFlag;  // src: GUESS (low)
    ((bool (*)(long long param_1, long long* param_2, long long* param_3, char* param_4))BSTScatterTable_InsertOrAssign_e8cf0)((unsigned long long)&((Struct_1404ecf40_self*)self)->nodeMap[0], (long long*)&keyCopy, (long long*)&newNodeVal, &insertedFlag);
    status = 0;
}

node_ready:
    if (status == 0) {
        node->heuristic = 0;
        CombatNavmeshSearchT_InsertNodeIntoBucket((float*)&self->openList[0], (char*)node);
    } else if (status != 1) {
        node = nullptr;
    }

    if (!self->startNode) {
        self->startNode = (long long)node;
    }

    ((void (*)(long long a1, char* a2, long long a3, unsigned short a4))NavMeshSearchFlee_SetNodeData)((long long)self, (char*)node, query->navMesh, query->triangle);

    if ((((Struct_1404ecf40_goalRef*)(*goalRef))->flags & 2) == 0) {
        unsigned int* navInfo = (unsigned int*)self->currentRequest;  // src: GUESS (low)
        self->favorGoingTowardsGoal = 1;
        self->goalX = navInfo[0x16];
        self->goalY = navInfo[0x17];
        self->goalZ = navInfo[0x18];
    }

    bool flagBa = (((Struct_1404ecf40_unk160*)self->currentRequest)->flags & 1) != 0;  // src: GUESS (low)
    BSWin32TaskletManager* mgr = BSTaskletManager_QInstance();  // src: GUESS (low)
    DWORD tid = GetCurrentThreadId();  // src: GUESS (medium)
    self->isTaskletThread = mgr->IsTaskletThread(tid);

    Struct_1404ecf40_popped* popped = 0;  // src: GUESS (medium)
    unsigned int idx = 0;  // src: GUESS (medium)
    long long* bucket = (long long*)&self->openBuckets[0];  // src: GUESS (medium)
    while (!*bucket) {
        ++idx;
        ++bucket;
        if (idx >= 0x14) {
            goto buckets_done;
        }
    }
    {
        Struct_1404ecf40_head_2* head = (Struct_1404ecf40_head_2*)*bucket;  // src: GUESS (medium)
        Struct_1404ecf40_next* next = (Struct_1404ecf40_next*)head->next;  // src: GUESS (medium)
        popped = (Struct_1404ecf40_popped*)head;
        long long newHead;  // src: GUESS (medium)
        if (next) {
            *(long long**)&next->bucket = bucket;
            newHead = ((Struct_1404ecf40_bucket*)(*bucket))->next;
        } else {
            newHead = 0;
        }
        *bucket = newHead;
        popped->prevLink = 0;
        popped->next = 0;
    }

buckets_done:
    self->currentNode = (long long)popped;
    int spinCount = 0;  // src: GUESS (medium)
    self->bestNode = (long long)popped;
    bool done;  // src: GUESS (medium)
    do {
        done = CombatNavmeshSearchT_AdvanceSearch((long long*)self);
        if (self->isTaskletThread) {
            if (++spinCount == 50) {
                spinCount = 0;
                Sleep(1);
            }
        }
    } while (!done);

    Struct_1404ecf40_head* resNode = (Struct_1404ecf40_head*)self->currentNode;  // src: GUESS (medium)
    bool success;  // src: GUESS (medium)
    if (resNode) {
        success = true;
        CombatNavmeshSearchT_FlattenHitList((long long)self, (long long)resNode, outResult, outExtra);
    } else {
        success = false;
        if (flagBa) {
            resNode = (Struct_1404ecf40_head*)self->bestNode;
            if (resNode) {
                CombatNavmeshSearchT_FlattenHitList((long long)self, (long long)resNode, outResult, outExtra);
            }
        }
    }

    if (!success) {
        unsigned int count = outResult->nodes.size;  // src: GUESS (medium)
        if (count) {
            long long arrBase = (long long)outResult->nodes.data;  // src: GUESS (medium)
            long long lastOff = 0x20LL * (unsigned int)(count - 1);  // src: GUESS (medium)
            float limit = ((Struct_1404ecf40_unk160*)self->currentRequest)->fleeDistance * 0.5f;  // src: GUESS (medium)
            if (!(limit < 256.0f)) {
                limit = 256.0f;
            }
            float dx = pt.x - ((Struct_1404ecf40_arrBase*)((char*)arrBase + lastOff))->positionX;  // src: GUESS (medium)
            float dy = pt.y - ((Struct_1404ecf40_arrBase*)((char*)arrBase + lastOff))->positionY;  // src: GUESS (medium)
            float dz = pt.z - ((Struct_1404ecf40_arrBase*)((char*)arrBase + lastOff))->positionZ;  // src: GUESS (medium)
            if ((dy * dy + dx * dx + dz * dz) > (limit * limit)) {
                return true;
            }
        }
    }
    return success;
}
