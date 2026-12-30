// BSNavmeshInfoSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshInfoSearch.h
#include "types/Struct_14021fd70.h"
#include "types/AStarSearch.h"
#include "types/BSPathingDoor.h"
#include "ni_math.h"
#include "a_star_search.h"
#include "polymorphic_object.h"
#include "types/BSTaskletManager.h"
#include "types/BSPathingCell.h"
#include "types/BSNavmeshInfoSearch.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include <stddef.h>
#include <xmmintrin.h>
#include "types/PathingLockData.h"
#include "field_vcall_array_lock_bit_helpers.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411c9c90_x118: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c9c90_x118 {
    unsigned char _pad_0[0x4];
    float heuristic;  // 04  src: GUESS (medium)
};
}

namespace {
// Struct_1411c9c90_bucket: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411c9c90_bucket {
    unsigned char _pad_0[0x30];
    char* next;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_1411c9c90_cand_arr: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411c9c90_cand_arr {
    int capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xB4];
    unsigned int count;  // B8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9c90_cand_arr) == 0xBC, "Struct_1411c9c90_cand_arr layout");
}

namespace {
// Struct_1411c9c90_found: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1411c9c90_found {
    unsigned char _pad_0[0x28];
    void* prevLink;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9c90_found) == 0x30, "Struct_1411c9c90_found layout");
}

namespace {
// Struct_1411c9c90_head: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1411c9c90_head {
    unsigned char _pad_0[0x28];
    void* prevLink;                        // 28  src: GUESS (medium)
    char* next;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9c90_head) == 0x38, "Struct_1411c9c90_head layout");
}

namespace {
struct Struct_1411c7ec0_node;
}

namespace {
struct Struct_1411c8700_node;
struct Struct_1411c9c90_link;
}

namespace {
struct Struct_1411c8700_entry;
}
namespace {
// Struct_1411c8700_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c8700_node {
    long long unk00;                    // 00
    Struct_1411c8700_entry* unk08;      // 08
    Struct_1411c8700_node* unk10;       // 10
};
static_assert(sizeof(Struct_1411c8700_node) == 0x18, "Struct_1411c8700_node layout");
}

namespace {
// Struct_1411c9c90_link: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c9c90_link {
    float pathCost;                        // 00  src: GUESS (medium)
    float heuristic;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* parent;                        // 20  src: GUESS (medium)
    void* prevLink;                        // 28  src: GUESS (medium)
    Struct_1411c9c90_link* next;       // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9c90_link) == 0x38, "Struct_1411c9c90_link layout");
}

namespace {
// Struct_1411c9c90_c: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c9c90_c {
    float pathCost;                        // 00  src: GUESS (medium)
    float heuristic;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    void* next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9c90_c) == 0x38, "Struct_1411c9c90_c layout");
}

namespace {
// Struct_1411c9c90_cur_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c9c90_cur_node {
    float pathCost;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x1C];
    void* parent;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9c90_cur_node) == 0x28, "Struct_1411c9c90_cur_node layout");
}

namespace {
// Struct_1411c7ec0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c7ec0_node {
    unsigned char _pad_0[0x4];
    float unk04;  // 04
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned short unk20;               // 20
    unsigned short unk22;               // 22
    float unk24;                        // 24
    unsigned char _pad_28[0x18];
    unsigned short unk40;  // 40
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_1411c7ec0_node) == 0x48, "Struct_1411c7ec0_node layout");
}

namespace {
// Struct_1411c8700_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c8700_entry {
    float unk00;                        // 00
    float unk04;                        // 04
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    void* unk28;                        // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_1411c8700_entry) == 0x38, "Struct_1411c8700_entry layout");
}

namespace {
// Struct_1411c9c90_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411c9c90_node {
    float pathCost;                        // 00  src: GUESS (medium)
    float dur;                        // 04  src: GUESS (low)
    unsigned char _pad_8[0x18];
    void* parent;                        // 20  src: GUESS (medium)
    void* prevLink;                        // 28  src: GUESS (medium)
    void* next;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c9c90_node) == 0x38, "Struct_1411c9c90_node layout");
}
extern "C" char vtbl_141abcd38[];
extern "C" char vtbl_141abcd58[];
extern "C" char DAT_1420d3dd8[];
extern "C" void sub_1411c9240(void*);
extern "C" void ClearCountedArray_AtOffset_0x8(void*);  // 1411c9300
namespace {
struct SubMember {
    uint32_t flag;
    char pad[0xb4];
    char inner[0x30];
    __forceinline SubMember() {
        flag = 0x80000000u;
        BSTArrayBase_ctor(inner);
    }
};

struct BaseUnwind {
    char* p;
    __forceinline ~BaseUnwind() {
        if (p) {
            ClearCountedArray_AtOffset_0x8((char*)&((AStarSearch*)p)->unk40);
            sub_1411c9240((char*)&((AStarSearch*)p)->nodeHeap);
        }
    }
};

// retail packs this 4-byte (f4c_unaligned at +0x4c): natural alignment put it at +0x50 and shifted the fields after it
#pragma pack(push, 4)
struct AStarBase {
    void* vtbl;
    uint64_t f08;
    void* f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;
    uint64_t f30;
    uint32_t f38;
    char gap3c[0x10];
    uint64_t f4c_unaligned;  // accessed via explicit offsets below

    __forceinline AStarBase() {
        AStarSearch* p = (AStarSearch*)this;
        *(void**)p = vtbl_141abcd38;
        Struct_14021fd70* q = (Struct_14021fd70*)&p->nodeHeap;
        *(uint64_t*)q = 0;
        q->pageTailLink = q;
        q->lastPage = nullptr;
        q->freePages = nullptr;
        q->nextFreeSlot = nullptr;
        q->firstElement = nullptr;
        q->elementCount = 0;
        *(uint64_t*)&p->nodeMapCapacity = 0;
        p->nodeMapGood = 0;
        *(void**)&p->nodeMapSentinel = g_BSNavmeshInfoSearch_ctor_data;
        p->nodeMapEntries = 0;
        p->searchQueueMaxFitness = 0xbf800000u;
        memset(p->openNodeBuckets, 0, 0xa0);
        _ReadWriteBarrier();
        p->bestNodeSoFar = 0;
        p->lastSearchedNode = 0;
        p->startAStarNode = 0;
    }
};
#pragma pack(pop)
static_assert(sizeof(AStarBase) == 0x54, "AStarBase layout");
static_assert(offsetof(AStarBase, f4c_unaligned) == 0x4c, "AStarBase layout");

struct BSNavmeshInfoSearchObj {
    char baseStorage[0x130];
    char subStorage[sizeof(SubMember)];
    char tail[0x50];

    __forceinline BSNavmeshInfoSearchObj() {
        new (baseStorage) AStarBase();
        BaseUnwind g = {(char*)this};
        new (subStorage) SubMember();  // sub_140ce0970 may throw: unwinds the base members
        g.p = nullptr;
        ((BSNavmeshInfoSearch*)this)->isOnTaskletThread = 0;
        *(void**)this = vtbl_141abcd58;
        *(uint64_t*)&((BSNavmeshInfoSearch*)this)->unk1F8 = 0;
        ((BSNavmeshInfoSearch*)this)->unk200 = 0;
        ((BSNavmeshInfoSearch*)this)->startMesh = nullptr;
        *(uint64_t*)&((BSNavmeshInfoSearch*)this)->unk210 = 0;
        ((BSNavmeshInfoSearch*)this)->unk218 = 0.0f;
        ((BSNavmeshInfoSearch*)this)->goalMesh = nullptr;
        ((BSNavmeshInfoSearch*)this)->actorLockData = nullptr;
        *(uint16_t*)&((BSNavmeshInfoSearch*)this)->sameSpace = 0;
    }
};
}
extern "C" char DAT_1420d3dc8[];
extern "C" char DAT_141abcd98[];
struct Struct_14021fd70;
extern "C" void* DAT_1431ecc58;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" long long sub_1411ca220(Struct_14021fd70* pool);
extern "C" bool BSTScatterTable_u64_u64_InsertOrAssign_c8f90(void* m, const unsigned long long* key, const void* val, char* out);  // 1411c8f90
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(void* a);  // 1411b70b0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
namespace {

typedef void* (*VcallFn3)(void*, unsigned, void*);
typedef bool (*VcallStatus)(void*, void*);
typedef bool (*VcallStatus3)(void*, void*, void*);
}
extern "C" void sub_1411c9610(void*, void*);
extern "C" char AStarSearch_BuildPathStep(void*);  // 1411c9c90
extern "C" void sub_1411c8c10(void*, void*, void*, void*);
extern "C" void* BSTaskletManager_QInstance();  // 140ec3870
extern "C" char DAT_141abcd58[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" float DAT_1418dddd0;

// sub_1411c7d90  name: BSNavmeshInfoSearch::BSNavmeshInfoSearch  // src: LE_MAP (??0BSNavmeshInfoSearch@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1411c7d90: BSNavmeshInfoSearch constructor
void* BSNavmeshInfoSearch::Construct() {
    SKD_FN(1411c7d90);
    __assume(this != nullptr);
    return new (this) BSNavmeshInfoSearchObj();
}

namespace {

using ni_math::Length;
using ni_math::operator-;

struct MeshInfo {  // BSNavmeshInfo; src: FO4_PDB for the names
    unsigned navMeshID;
    clib::NiPoint3 approxLocation;       // 04
    BSPathingDoor** connectedDoors;      // 10
    unsigned* adjacentMeshes;            // 18
    unsigned short connectedDoorCount;   // 20
    unsigned short adjacentMeshCount;    // 22
    float preferredPercent;              // 24
    void* navMesh;                       // 28
    void* bounds;                        // 30
    BSPathingCell* cell;                 // 38
    unsigned short preferredStartIndex;  // 40  the ones before it cost more; src: GUESS (medium)
};
static_assert(offsetof(MeshInfo, preferredStartIndex) == 0x40, "navmesh info layout");
struct MeshInfos {  // BSNavmeshInfoMap
    virtual void unk00();
    virtual void unk01();
    virtual MeshInfo* Find(unsigned id);
};

typedef a_star::Node<MeshInfo*, BSPathingDoor*> MeshNode;  // the link: the door that leads there, counted
typedef a_star::NodeList<MeshNode, 22> MeshNodeList;
struct MeshSearch : a_star::Search<MeshNode> {  // BSNavmeshInfoSearch
    unsigned char unk130[0xC0];
    bool isRunningInTasklet;  // 1F0
    unsigned char _pad_1F1[7];
    clib::NiPoint3 startLocation;  // 1F8
    unsigned _pad_204;
    MeshInfo* startMesh;                // 208
    clib::NiPoint3 goalLocation;        // 210
    unsigned _pad_21C;
    MeshInfo* goalMesh;                 // 220
    PathingLockData* lockData;          // 228  what the actor can open
    int doorLockDisposition;            // 230
    bool isInSameSpace;                 // 234
    bool isReversed;                    // 235  the doors are asked from the other side
};
static_assert(offsetof(MeshSearch, startLocation) == 0x1F8 && offsetof(MeshSearch, isReversed) == 0x235, "navmesh info search layout");
enum { kLockedAreClosed = 0,
       kLocksDontMatter = 1,
       kLockedCostMore = 2 };  // src: GUESS (medium)

// Where the start and the goal are is known better than "somewhere in the middle of that mesh".
__forceinline const clib::NiPoint3& FromWhere(const MeshSearch* search, const MeshInfo* mesh) {
    return mesh != search->startMesh ? mesh->approxLocation : search->startLocation;
}
__forceinline const clib::NiPoint3& ToWhere(const MeshSearch* search, const MeshInfo* mesh) {
    return mesh != search->goalMesh ? mesh->approxLocation : search->goalLocation;
}

template <class Fill>
__forceinline a_star::Reached Reach(MeshSearch* search, MeshInfo* mesh, float cost, MeshNode** node, char* unused, Fill fill) {
    unsigned long long key = (unsigned long long)mesh;
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    if ((*node = search->nodes.Find(key, hash)) != nullptr) return a_star::ReachAgain(*node, cost);
    *node = (MeshNode*)sub_1411ca220((Struct_14021fd70*)search->nodeHeap);
    (*node)->Clear(key, cost);
    (*node)->link = nullptr;
    fill(*node);
    BSTScatterTable_u64_u64_InsertOrAssign_c8f90(&search->nodes, &key, node, unused);
    return a_star::kNew;
}

__forceinline void Release(BSPathingDoor* door) {
    if (door && _InterlockedDecrement((volatile long*)&door->_refCount) == 0) ((PolymorphicObject*)door)->DeletingDtor(1);
}
struct DoorPointer {
    BSPathingDoor* door;
    __forceinline explicit DoorPointer(BSPathingDoor* other) : door(other) {
        if (door) _InterlockedIncrement((volatile long*)&door->_refCount);
    }
    __forceinline ~DoorPointer() { Release(door); }
};
__forceinline void SetLink(MeshNode* node, BSPathingDoor* door) {
    BSPathingDoor* const old = node->link;
    if (old == door) return;
    if (door) _InterlockedIncrement((volatile long*)&door->_refCount);
    node->link = door;
    Release(old);
}

struct AllocatorFunctor {  // of a BSTSmallArray
    void* vtable;
    void* array;
    __forceinline explicit AllocatorFunctor(void* itsArray) : vtable(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_176_vftable), array(itsArray) {}
    __forceinline ~AllocatorFunctor() { vtable = vtbl_1417e1408; }
};
struct Expansion {  // of one node
    MeshSearch* search;
    MeshNode* node;
    MeshNodeList* connected;

    __forceinline void Add(MeshInfo* mesh, float cost, const clib::NiPoint3& place, BSPathingDoor* door) const {
        MeshNode* reached;
        char unused;
        const a_star::Reached result = Reach(search, mesh, cost, &reached, &unused, [](MeshNode*) {});
        if (result == a_star::kNew) {
            reached->data = mesh;
            reached->heuristic = search->isInSameSpace ? Length(search->goalLocation - place) * 0.1f : 1.0f;
        }
        if (result == a_star::kNotCheaper) return;
        SetLink(reached, door);
        unsigned index;
        {
            AllocatorFunctor allocator(connected);
            index = BSTArrayBase_AddUninitialized(&connected->size, &allocator, connected->Capacity(), sizeof(MeshNode*));
        }
        if (index != 0xFFFFFFFF) (*connected)[index] = reached;
    }
};

const float kDear = 3.0f;
__forceinline void AddAdjacentMeshes(const Expansion& to) {
    const MeshInfo* const mesh = to.node->data;
    const float left = 1.0f - mesh->preferredPercent;
    const float factor = left > 0.1f ? left : 0.1f;
    const unsigned short count = mesh->adjacentMeshCount;
    for (unsigned short i = 0; i < count; ++i) {
        const unsigned id = mesh->adjacentMeshes && i < mesh->adjacentMeshCount ? mesh->adjacentMeshes[i] : 0;
        MeshInfo* const other = ((MeshInfos*)BSNavmeshInfoMap_pInstance)->Find(id);
        if (!other) continue;
        const float distance = Length(ToWhere(to.search, other) - FromWhere(to.search, mesh));
        const float cost = distance * factor * (i < mesh->preferredStartIndex ? kDear : 1.0f) + to.node->cost;
        to.Add(other, cost, other->approxLocation, nullptr);
    }
}

// "cost": more for a door that is locked but can be opened.
__forceinline bool CanPass(const MeshSearch* search, BSPathingDoor* door, float* cost) {
    if (!search->lockData) return true;
    DoorPointer asked(door);
    if (search->isReversed) door->GetOtherSideDoor(&asked.door);
    if (!asked.door) return true;
    if (!search->lockData->CanTraverse_3(&asked.door)) {
        if (search->doorLockDisposition == kLockedAreClosed) return false;
        if (search->doorLockDisposition == kLockedCostMore) *cost = *(const float*)fMinimalUsePathingCost_Pathfinding;
    }
    return search->lockData->CanTraverse(&asked.door, cost);
}
struct Location : clib::BSPathingLocation {
    __forceinline Location() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~Location() { BSPathingLocation_dtor_b6ab0(this); }
};
__forceinline void AddBehindDoor(const Expansion& to, BSPathingDoor* door) {
    float doorCost = 0.0f;
    if (!CanPass(to.search, door, &doorCost)) return;
    Location here, there;
    typedef bool (*GetThisSideDoorLoc)(BSPathingDoor*, void*);
    if (!((bool (*)(BSPathingDoor*, void*))(*(const BSPathingDoor_vtbl**)door)->GetThisSideDoorLoc)(door, &here) || !door->GetOtherSideDoorLoc(&there) || !BSPathingLocation_ResolveNavMeshInfo_b70b0(&there)) return;  // class: GUESS (confidence: medium) (read, not recorded)
    MeshInfo* const other = (MeshInfo*)there.navMeshInfo;
    const float toDoor = Length(here.location - FromWhere(to.search, to.node->data)), fromDoor = Length(ToWhere(to.search, other) - there.location);
    to.Add(other, (fromDoor + toDoor) * kDear + to.node->cost + doorCost, here.location, door);
}

}  // namespace

// sub_1411c7ec0  name: BSNavmeshInfoSearch::GetNodeConnections  // src: FO4_PDB (order: between 1411c7d90 and 1411c8a20; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2388, here 2074)
// Where one can go from a navmesh: to those that touch it, and through its doors. Those that are reached for the first time, or on a better way, are added to
// "connected".
// locals: src: GUESS (confidence: high) (named from their use)
char BSNavmeshInfoSearch::GetNodeConnections(char* node /* src: GUESS (high) */, char* connected /* src: FO4_PDB */) {
    SKD_FN(1411c7ec0);
    MeshSearch* const search = (MeshSearch*)this;
    const Expansion to = {search, (MeshNode*)node, (MeshNodeList*)connected};
    AddAdjacentMeshes(to);
    if (!search->lockData && search->doorLockDisposition != kLocksDontMatter) return true;
    const MeshInfo* const mesh = to.node->data;
    for (unsigned i = 0, count = mesh->connectedDoorCount; i < count; ++i) {
        if (!mesh->connectedDoors[i]) continue;
        const DoorPointer door(mesh->connectedDoors[i]);
        AddBehindDoor(to, door.door);
    }
    return true;
}

// sub_1411c8700  name: BSNavmeshInfoSearch::Pathfind  // src: LE_MAP (?Pathfind@BSNavmeshInfoSearch@@QAE_NPAVBSPathingLockData@@ABVNiPoint3@@PBVBSNavmeshInfo@@12AAUBSScrapNavmeshInfoPath@@W4DOOR_LOCK_DISPOSITION@BSPathing@@_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Looks for the way from navmesh to navmesh. False if it doesn't reach the goal: then it goes as near as it can.
// locals: src: GUESS (confidence: high) (named from their use)
bool BSNavmeshInfoSearch::Pathfind(PathingLockData* lockData /* src: GUESS (high) */, unsigned* start /* src: GUESS (high) */,
                                   long long startMesh /* src: GUESS (high) */, unsigned* goal /* src: GUESS (high) */, long long goalMesh /* src: GUESS (high) */,
                                   char* path /* src: GUESS (high) */, unsigned doorLockDisposition /* src: FO4_PDB */, char isReversed /* src: FO4_PDB */) {
    SKD_FN(1411c8700);
    MeshSearch* const search = (MeshSearch*)this;
    MeshInfo* const from = (MeshInfo*)startMesh;
    search->startLocation = *(const clib::NiPoint3*)start;
    search->startMesh = from;
    search->goalLocation = *(const clib::NiPoint3*)goal;
    search->goalMesh = (MeshInfo*)goalMesh;
    search->lockData = lockData;
    search->doorLockDisposition = doorLockDisposition;
    *(char*)&search->isReversed = isReversed;
    search->isInSameSpace = from->cell->IsInSameSpace(&search->goalMesh->cell);
    const float distance = search->isInSameSpace ? Length(search->goalLocation - from->approxLocation) * 0.1f : 1.0f;
    MeshNode* node;
    char unused;
    const a_star::Reached result = Reach(search, from, 0.0f, &node, &unused, [&](MeshNode* made) { made->data = from; });
    if (result == a_star::kNew) {
        node->heuristic = distance;
        sub_1411c9610(&search->maxFitness, node);  // puts it into its bucket
    } else if (result == a_star::kNotCheaper) {
        node = nullptr;
    }
    if (!search->startNode) search->startNode = node;
    BSTaskletManager* const tasklets = (BSTaskletManager*)BSTaskletManager_QInstance();
    search->isRunningInTasklet = (char)tasklets->IsTaskletThread(GetCurrentThreadId()) != 0;
    search->Run(search->isRunningInTasklet, [&] { return AStarSearch_BuildPathStep(search) != 0; });
    const char* const nodes = path + 0x20;
    if (search->End()) sub_1411c8c10(search, search->End(), path, (void*)nodes);  // the way back to the start
    return search->lastSearchedNode != nullptr;
}

// sub_1411c9590  name: BSNavmeshInfoSearch::`scalar deleting destructor'  // src: FO4_PDB (BSNavmeshInfoSearch::`scalar deleting destructor', vtable sim 0.71)
// sub_1411c9590: BSNavmeshInfoSearch scalar deleting destructor (vptr set, dtor, optional sized free)
BSNavmeshInfoSearch* BSNavmeshInfoSearch::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1411c9590);
    // Reset the vptr to the BSNavmeshInfoSearch vtable before running the base dtor.
    *(void**)this = BSNavmeshInfoSearch_vftable;
    this->Destruct_1411c9260();  // src: GUESS (low)
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x238u);
    return this;  // src: GUESS (low)
}

// sub_1411c9c90  name: AStarSearch<BSNavmeshInfo const *,BSTSmartPointer<BSPathingDoor,BSTSmartPointerIntrusiveRefCount>,22>::BuildPathStep  // src: GUESS (confidence: high) (goal test, neighbours into cost buckets, next cheapest node; BSNavmeshInfoSearch's own instance in the LE map)
// sub_1411c9c90 -- bucketed priority-list "pop next": if self->vfunc[2](self, current) says the current node is done,
// make it the head and return true. Otherwise gather candidates via self->vfunc[1](self, current, &array) (array at
// +0x130), unlink each from its list, clamp its start time to the current node's, relink it into the sorted bucket
// list (20 buckets at +0x78, bucket index = 19*t/period (+0x70)), and track the earliest-ending head (+0x118). Finally
// pop the first non-empty bucket into +0x120; returns true iff nothing is left.
bool BSNavmeshInfoSearch::BuildPathStep() {
    SKD_FN(1411c9c90);
    if (this->IsGoalNode(*(void**)&this->lastSearchedNode)) {
        *(void**)&this->bestNodeSoFar = *(void**)&this->lastSearchedNode;
        return true;
    }
    char* cand_arr = (char*)&this->connectedNodesCapacity;  // src: GUESS (medium) candidate array header at +0x130
    char** cand_inline = (char**)&this->connectedNodesData;  // src: GUESS (medium) inline storage at +0x138
    char** cand_data = cand_inline;  // src: GUESS (medium) active candidate storage
    if (*(int*)&((Struct_1411c9c90_cand_arr*)cand_arr)->capacity >= 0) cand_data = *(char***)cand_inline;
    if (cand_data) ((Struct_1411c9c90_cand_arr*)cand_arr)->count = 0;
    this->GetNodeConnections(*(void**)&this->lastSearchedNode, (void*)cand_arr);
    unsigned cand_i = 0;  // src: GUESS (low) loop index over candidates
    if (this->connectionCount != 0) {
        do {
            char** cand_base = cand_inline;  // src: GUESS (low) storage base for indexing
            if (*(int*)&((Struct_1411c9c90_cand_arr*)cand_arr)->capacity >= 0) cand_base = *(char***)cand_inline;
            Struct_1411c9c90_node* node = (Struct_1411c9c90_node*)cand_base[cand_i];  // src: GUESS (medium) candidate node being relinked
            float start = node->pathCost;  // src: GUESS (medium) start time
            float dur = node->dur;  // src: GUESS (medium) duration
            if (node->prevLink) *(void**)node->prevLink = node->next;
            char** next_link = (char**)&node->next;  // src: GUESS (medium) next pointer slot
            if (*next_link) *(void**)((char*)(*next_link) + 0x28) = node->prevLink;
            node->prevLink = 0;
            *next_link = 0;
            Struct_1411c9c90_cur_node* cur_node = (Struct_1411c9c90_cur_node*)(*(char**)&this->lastSearchedNode);  // src: GUESS (medium) current node
            if (cur_node->pathCost > start) {
                node->pathCost = cur_node->pathCost;
                cur_node = (Struct_1411c9c90_cur_node*)(*(char**)&this->lastSearchedNode);
            }
            if ((char*)cur_node->parent == (char*)node) {
                *(void**)&this->lastSearchedNode = 0;
                break;
            }
            float end_time = node->dur + node->pathCost;  // src: GUESS (medium) end of candidate
            node->parent = cur_node;
            float period = *(float*)&this->searchQueueMaxFitness;  // src: GUESS (medium) bucket period
            unsigned idx;  // src: GUESS (medium) bucket index
            if (end_time < period)
                idx = (unsigned)(long long)((19.0f / period) * end_time);
            else
                idx = 0x13;
            void** slot = &((void**)this)[((unsigned long long)idx + 0xf)];  // src: GUESS (medium) insertion slot
            Struct_1411c9c90_link* s = (Struct_1411c9c90_link*)*slot;
            char* link = 0;  // src: GUESS (low) link to splice in
            if (s) {
                Struct_1411c9c90_c* c = (Struct_1411c9c90_c*)s;  // src: GUESS (low) scan cursor
                char* found;  // src: GUESS (low) last node visited
                for (;;) {
                    found = (char*)c;
                    if (c->heuristic + c->pathCost >= end_time) break;
                    found = (char*)c->next;
                    slot = &c->next;
                    c = (Struct_1411c9c90_c*)found;
                    if (!c) break;
                }
                link = 0;
                if (found) {
                    *(void**)&((Struct_1411c9c90_found*)found)->prevLink = next_link;
                    link = (char*)*slot;
                }
            }
            *next_link = link;
            node->prevLink = slot;
            *slot = node;
            if (dur < ((Struct_1411c9c90_x118*)(*(char**)&this->bestNodeSoFar))->heuristic) *(char**)&this->bestNodeSoFar = (char*)node;
            ++cand_i;
        } while (cand_i < this->connectionCount);
    }
    char** bucket = (char**)&this->openNodeBuckets;  // src: GUESS (medium) 20-bucket array
    char* result = 0;  // src: GUESS (medium) popped node
    for (unsigned bi = 0; bi < 0x14; ++bi, ++bucket) {
        char* head = *bucket;  // src: GUESS (medium) head of this bucket
        if (head) {
            char* head_next = *(char**)&((Struct_1411c9c90_head*)head)->next;  // src: GUESS (low) next after head
            char* new_head = 0;  // src: GUESS (low) replacement bucket head
            if (head_next) {
                *(void**)&((Struct_1411c9c90_found*)head_next)->prevLink = bucket;
                new_head = ((Struct_1411c9c90_bucket*)(*bucket))->next;
            }
            *bucket = new_head;
            ((Struct_1411c9c90_head*)head)->prevLink = 0;
            ((Struct_1411c9c90_head*)head)->next = 0;
            result = head;
            break;
        }
    }
    *(char**)&this->lastSearchedNode = result;
    return result == 0;
}
