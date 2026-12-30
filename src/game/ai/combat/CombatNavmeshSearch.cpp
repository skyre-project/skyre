// CombatNavmeshSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatNavmeshSearch.h
#include <intrin.h>
#include "types/CombatNavmeshSearch.h"
#include "global_names.h"  // global names
#include "skd_ints.h"

namespace {
// Struct_1408e1d60_navmeshRef: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408e1d60_navmeshRef {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1408e1d60_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e1d60_self_2 {
    unsigned char _pad_0[0x4C];
    unsigned char unk4C[0x4];  // 4C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408e1d60_self_2) == 0x50, "Struct_1408e1d60_self_2 layout");
}

namespace {
}
extern "C" char* BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char* BSScrapArray_ctor_e3260(void*, unsigned int);  // 1408e3260
extern "C" char* BSScrapArray_Initialize(void*, unsigned int);  // 1408e31e0
extern "C" void* memset(void*, int, unsigned long long);
extern "C" void* vtbl_1418de218[];
extern "C" void* CombatNavmeshSearch_vftable[];
extern "C" unsigned char DAT_1420b32c0[];
extern "C" void CombatNavmeshSearchT_dtor(void*, unsigned int);  // 140860940
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1408e1eb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e1eb0_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408e1eb0_unk00) == 0x28, "Struct_1408e1eb0_unk00 layout");
}
// Opaque_1408e1eb0_extraA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e1eb0_extraA;
// Opaque_1408e1eb0_extraB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408e1eb0_extraB;
namespace {
// Struct_1408e1eb0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e1eb0_owner {
    void* navmesh;                        // 00  src: GUESS (medium)
    unsigned short triangleIndex;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_1408e1eb0_owner) == 0x10, "Struct_1408e1eb0_owner layout");
}
namespace {
// Struct_1408e1eb0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e1eb0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long searchNode;           // 08  src: GUESS (medium)
    Struct_1408e1eb0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408e1eb0_node) == 0x18, "Struct_1408e1eb0_node layout");
}
namespace {
// Struct_1408e1eb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1408e1eb0_self {
    Struct_1408e1eb0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x44];
    unsigned int nodeMapCapacity;  // 4C  src: GUESS (low) (field of CombatNavmeshSearch)
    unsigned char _pad_50[0x8];
    void* nodeMapSentinel;  // 58  src: GUESS (low) (field of CombatNavmeshSearch)
    unsigned char _pad_60[0x8];
    void* buckets;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_1408e1eb0_self) == 0x70, "Struct_1408e1eb0_self layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);

// sub_1408e1d60  name: CombatNavmeshSearch::CombatNavmeshSearch  // src: LE_MAP (??0CombatNavmeshSearch@@QAE@PAVCombatPathBuilder@@ABV?$BSTSmartPointer@VCombatPathingRequest@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructor: sets the base AStarSearch vtable and fields, then the derived
// CombatNavmeshSearch vtable, stores the actor and navmesh ref (addref), and
// initialises the bucket arrays and sub-lists.
CombatNavmeshSearch* CombatNavmeshSearch::Construct(void* actor /* src: GUESS (medium) */, long long* navmeshRef /* src: GUESS (medium) */) {
    SKD_FN(1408e1d60);
    CombatNavmeshSearch* self /* src: GUESS (high) */ = this;
    ((void**)self)[0] = vtbl_1418de218;
    ((CombatNavmeshSearch*)self)->nodeHeap = 0;
    *(void**)&((CombatNavmeshSearch*)self)->nodePageTailLink = (void**)self + 1;
    ((CombatNavmeshSearch*)self)->currentNodePage = 0;
    ((CombatNavmeshSearch*)self)->freeNodePages = 0;
    ((CombatNavmeshSearch*)self)->nextNodeSlot = 0;
    ((CombatNavmeshSearch*)self)->oldestNodeSlot = 0;
    self->allocatedNodeCount = 0;
    *(long long*)((Struct_1408e1d60_self_2*)self)->unk4C = 0;
    self->nodeMapGood = 0;
    *(void**)&((CombatNavmeshSearch*)self)->nodeMapSentinel = g_NavMeshSearchClosePoint_ctor_data;
    ((CombatNavmeshSearch*)self)->nodeMapEntries = 0;
    self->searchQueueMaxFitness = 0xbf800000;
    memset((void**)self + 0xf, 0, 0xa0);
    ((CombatNavmeshSearch*)self)->bestNodeSoFar = 0;
    ((CombatNavmeshSearch*)self)->lastSearchedNode = 0;
    ((CombatNavmeshSearch*)self)->startAStarNode = 0;
    self->connectedNodesCapacity = 0x80000000;
    BSTArrayBase_ctor((void**)self + 0x2a);  // src: GUESS (low)
    self->isRunningInTasklet_158 = 0;
    ((void**)self)[0] = CombatNavmeshSearch_vftable;
    *(void**)&((CombatNavmeshSearch*)self)->builder = actor;
    *(void**)&((CombatNavmeshSearch*)self)->request = (void*)*navmeshRef;
    if (*navmeshRef != 0)
        _InterlockedIncrement((long*)&((Struct_1408e1d60_navmeshRef*)(*navmeshRef))->refCount[0]);
    BSScrapArray_ctor_e3260((void**)self + 0x2e, 0x20);  // src: GUESS (low)
    BSScrapArray_Initialize((void**)self + 0x32, 0x20);  // src: GUESS (low)
    ((CombatNavmeshSearch*)self)->waypointArray = 0;
    ((CombatNavmeshSearch*)self)->waypointArrayData = 0;
    self->unk1C0 = 0;
    BSTArrayBase_ctor((void**)self + 0x39);  // src: GUESS (low)
    ((CombatNavmeshSearch*)self)->alternateGoalNode = 0;
    ((CombatNavmeshSearch*)self)->unk1D8 = 0;
    self->state = 0;
    return (CombatNavmeshSearch*)self;  // src: GUESS (low)
}

// sub_1408e3810  name: CombatNavmeshSearch::`scalar deleting destructor'  // src: LE_MAP (??_GCombatNavmeshSearch@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatNavmeshSearch)
// sub_1408e3810: calls sub_140860940(a1,a2); if (a2&1) sub_1415a743c(a1,0x1e8); returns a1
CombatNavmeshSearch* CombatNavmeshSearch::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408e3810);
    CombatNavmeshSearchT_dtor(this, flags);
    // bit 0 of flags requests a follow-up call with 0x1e8
    if (flags & 1) operator_delete_sized(this, 0x1e8);
    return this;
}

// sub_1408e1eb0  name: CombatNavmeshSearch::GetOrAddNode  // src: LE_MAP (?GetOrAddNode@CombatNavmeshSearch@@QAEPAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@ABUBSFastNavmeshTriLocation@@ABUBSFastNavmeshEdgeHandle@@PAV2@M@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.1, 5.6 above the next one)
// Hash-table lookup: virtual fast path, then key derivation via callee, then bucket chain walk.
unsigned long long CombatNavmeshSearch::GetOrAddNode(void* owner__p, void* extraA__p, void* extraB__p, float threshold /* src: GUESS (low) */) {
    SKD_FN(1408e1eb0);
    Struct_1408e1eb0_self* self /* src: GUESS (high) */ = (Struct_1408e1eb0_self*)this;
    Struct_1408e1eb0_owner* owner /* src: GUESS (medium) */ = (Struct_1408e1eb0_owner*)owner__p;
    Opaque_1408e1eb0_extraA* extraA /* src: GUESS (low) */ = (Opaque_1408e1eb0_extraA*)extraA__p;
    Opaque_1408e1eb0_extraB* extraB /* src: GUESS (low) */ = (Opaque_1408e1eb0_extraB*)extraB__p;
    volatile float spill = threshold;
    unsigned long long cached = (*(unsigned long long (**)(void*))(self->vtbl)->unk20)(self);  // src: GUESS (medium)
    if (cached)
        return cached;  // src: GUESS (low)
    u64 notFound = 0;  // src: GUESS (medium)
    unsigned long long hashKey = (unsigned long long)((*(unsigned int (**)(void*))(*(char**)owner->navmesh + 8))(owner->navmesh) << 0x10)  // src: GUESS (medium)
                                 | (unsigned long long)owner->triangleIndex;
    unsigned bucketHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&bucketHash, hashKey);
    char* buckets = (char*)self->buckets;  // src: GUESS (medium)
    if (buckets) {
        Struct_1408e1eb0_node* bucketHead = (Struct_1408e1eb0_node*)(buckets + 0x18ULL * (bucketHash & (unsigned int)(self->nodeMapCapacity - 1)));  // src: GUESS (medium)
        if (bucketHead->next) {
            Struct_1408e1eb0_node* node = bucketHead;  // src: GUESS (medium)
            while (node->key != hashKey) {
                node = node->next;
                if ((unsigned long long*)node == (unsigned long long*)self->nodeMapSentinel)
                    return 0;
            }
            return node->searchNode;  // src: GUESS (low)
        }
    }
    return notFound;  // src: GUESS (low)
}
