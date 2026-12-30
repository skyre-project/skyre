// TeleportDoorSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TeleportDoorSearch.h
#include "scatter_table_erase.h"
#include "polymorphic_object.h"
#include "types/AStarSearch.h"
#include "types/BSWin32TaskletManager.h"
#include "types/Struct_1404e51f0.h"
#include "types/Struct_1404e4cf0.h"
#include "types/Struct_1404e48b0.h"
#include "types/PathingLockData.h"
#include "types/TESObjectCELL.h"
#include "types/TeleportDoorSearch.h"
#include "array_allocator_pair_statics.h"
#include "types/BSPathfindingTemporary.h"
#include "types/PathingDoor.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_MemA_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_MemA_this {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x128];        // 08
};
}

namespace {
// Struct_1404e4720_RawInit_q: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404e4720_RawInit_q {
    unsigned char _pad_0[0x8];
    long long unk08;  // +08
    long long unk10;  // +10
    long long unk18;  // +18
    long long unk20;  // +20
    long long unk28;  // +28
    int unk30;  // 30
};
}

namespace {
// Struct_1404e4cf0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e4cf0_this {
    unsigned char _pad_0[0x48];
    unsigned char nodeMap[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4cf0_this) == 0x50, "Struct_1404e4cf0_this layout");
}

namespace {
// Struct_1404e4cf0_node_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e4cf0_node_2 {
    unsigned char _pad_0[0x2C];
    unsigned int positionY;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1404e4cf0_node_2) == 0x30, "Struct_1404e4cf0_node_2 layout");
}

namespace {
// Struct_1404e4cf0_allocState: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e4cf0_allocState {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4cf0_allocState) == 0x10, "Struct_1404e4cf0_allocState layout");
}

namespace {
// Struct_1404e6460_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e6460_node {
    unsigned char _pad_0[0x40];
    void* parent;                        // 40  src: GUESS (medium)
    void* prevLink;                        // 48  src: GUESS (medium)
    long long next;                    // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6460_node) == 0x58, "Struct_1404e6460_node layout");
}

namespace {
// Struct_1404e6460_link: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e6460_link {
    unsigned char _pad_0[0x40];
    void* parent;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6460_link) == 0x48, "Struct_1404e6460_link layout");
}

namespace {
// Struct_1404e6460_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e6460_cur {
    unsigned char _pad_0[0x50];
    void* next;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6460_cur) == 0x58, "Struct_1404e6460_cur layout");
}

namespace {
// Struct_1404e6460_cur2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e6460_cur2 {
    unsigned char _pad_0[0x48];
    void* prevLink;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6460_cur2) == 0x50, "Struct_1404e6460_cur2 layout");
}

namespace {
// Struct_1404e6460_idx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e6460_idx {
    unsigned char _pad_0[0x50];
    unsigned long long next;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6460_idx) == 0x58, "Struct_1404e6460_idx layout");
}

namespace {
// Struct_1404e6460_popped: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e6460_popped {
    unsigned char _pad_0[0x48];
    long long prevLink;                    // 48  src: GUESS (medium)
    Struct_1404e6460_cur2* next;       // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e6460_popped) == 0x58, "Struct_1404e6460_popped layout");
}

// Opaque_1404e51f0_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404e51f0_form;

namespace {
// Struct_1404e4cf0_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e4cf0_next {
    unsigned char _pad_0[0x48];
    unsigned long long prev;  // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4cf0_next) == 0x50, "Struct_1404e4cf0_next layout");
}

namespace {
// Struct_1404e4cf0_door: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e4cf0_door {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;                 // 10  src: GUESS (medium)
    int formID;                          // 14  src: GUESS (medium)
    unsigned char _pad_18[0x28];
    void* baseForm;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0xC];
    float positionX;                        // 54  src: GUESS (medium)
    float positionY;                        // 58  src: GUESS (medium)
    float positionZ;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4cf0_door) == 0x60, "Struct_1404e4cf0_door layout");
}

namespace {
// Struct_1404e4cf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e4cf0_node {
    float totalCost;                        // 00  src: GUESS (low)
    unsigned int unk04;                 // 04
    char isWorldSpace;                         // 08  src: GUESS (medium)
    unsigned char _pad_9[0x7];
    void* worldSpace;                        // 10  src: GUESS (medium)
    void* cell;                        // 18  src: GUESS (medium)
    void* door;                        // 20  src: GUESS (low)
    unsigned long long positionX;           // 28  src: GUESS (low)
    unsigned int positionZ;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    unsigned long long spaceKey;           // 38  src: GUESS (medium)
    unsigned long long unk40;           // 40
    void* prev;                        // 48  src: GUESS (low)
    Struct_1404e4cf0_next* next;       // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e4cf0_node) == 0x58, "Struct_1404e4cf0_node layout");
}
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void BSPathingLocation_ctor_b65c0(void*);  // 1411b65c0
extern "C" void BSPathingLocation_dtor_b6ab0(void*);  // 1411b6ab0
extern "C" char vtbl_1418ddd00[];
extern "C" char vtbl_1418ddd20[];
extern "C" char DAT_1420b32bc[];
#include "types/_nested.h"
#include "global_names.h"  // global names
struct Struct_14021fd70;
namespace {
struct RawInit {
    char b[0x130];
    __forceinline RawInit() {
        AStarSearch* self = (AStarSearch*)this;
        *(void**)self = vtbl_1418ddd00;
        Struct_1404e4720_RawInit_q* q = (Struct_1404e4720_RawInit_q*)(&self->nodeHeap);
        ((long long*)q)[0] = 0;
        ((Struct_1404e4720_RawInit_q*)q)->unk08 = (long long)q;
        q->unk10 = 0;
        q->unk18 = 0;
        q->unk20 = 0;
        q->unk28 = 0;
        q->unk30 = 0;
        *(long long*)&self->nodeMapCapacity = 0;
        self->nodeMapGood = 0;
        *(void**)&self->nodeMapSentinel = g_TeleportDoorSearch_ctor_data;
        self->nodeMapEntries = 0;
        self->searchQueueMaxFitness = 0xbf800000u;
        crt_memset(self->openNodeBuckets, 0, 0xa0);
        self->bestNodeSoFar = 0;
        self->lastSearchedNode = 0;
        self->startAStarNode = 0;
    }
};
struct MemA {
    unsigned cap;
    char pad[0xc];
    PairB b;
    char flag;
    char pad2[0x1f];
    __forceinline MemA() {
        cap = 0x80000000u;
        flag = 0;
        ((Struct_MemA_this*)this)[-1].vtbl = vtbl_1418ddd20;
    }
    __forceinline ~MemA() { BSTArrayBase_dtor_e0ca0(&b); }
};
struct MemB {
    char b[0x58];
    __forceinline MemB() { BSPathingLocation_ctor_b65c0(this); }
    __forceinline ~MemB() { BSPathingLocation_dtor_b6ab0(this); }
};
struct TDS {
    RawInit raw;
    MemA ma;
    MemB mb;
    PairA pa;
    PairB pb;
};
}
extern "C" void BSTArrayHeapAllocator_Deallocate(clib::BSTArray<void>* arrayHolder);  // 140ce0ed0
namespace {
struct GA {
    char* o;
    __forceinline ~GA() { BSTArrayHeapAllocator_dtor(o + 0x1c0); }
};
struct GB {
    char* o;
    __forceinline ~GB() { BSTArrayBase_dtor_e0ca0(o + 0x1d0); }
};
struct MemG {
    char* o;
    __forceinline ~MemG() { BSPathingLocation_dtor_b6ab0(o + 0x168); }
};
struct PairG {
    GA a;
    GB b;
    __forceinline ~PairG() {
        char* o = a.o;
        if (*(long long*)(o + 0x1c0) != 0) {
            BSTArrayHeapAllocator_Deallocate((clib::BSTArray<void>*)(o + 0x1c0));
            *(unsigned*)(o + 0x1d0) = 0;
        }
    }
};
}
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" long long** BSPathingLocation_GetCell(void*);  // 1411b7070
extern "C" void BSPathingLocation_assign(void*, void*);  // 1411b6ae0
extern "C" unsigned long long PathingCell_GetWorldSpace(long long);  // 1404e0270
extern "C" unsigned long long PathingCell_GetCell(long long);  // 1404e0340
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" long long sub_1404e69c0(Struct_14021fd70* self);
extern "C" void BSTScatterTable_u64_u64_insert_or_assign_e5650(void*, void*, void*, void*);  // 1404e5650
extern "C" void BucketQueue_Insert(void*, void*);  // 1404e5d80
extern "C" long long* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" char AStarSearch_ParentSpaceNode_TeleportLink_1_BuildPathStep(void*);  // 1404e6460
extern "C" void TeleportDoorSearch_FlattenResultList(void*, long long, void*, void*);  // 1404e5300
typedef uint64_t u64;
struct IAllocatorFunctor;
extern "C" char* DoorTeleportData_GetTeleportPosition(char* a);  // 140191880
extern "C" TESForm* DoorTeleportData_GetTeleportCell(int* self);  // 1401918a0
extern "C" void* DoorTeleportData_GetTeleportWorldSpace(unsigned* idp);  // 140191a00
extern "C" bool TESObjectDOOR_TestFlagsBit3(char* a);  // 140283170
extern "C" void BSScatterTable_Visit(void* self, void* a2);  // 1402c3060
extern "C" void TESObjectREFR_GetTeleport(char* a);  // 140301090
extern "C" void sub_140310d70(char* a);
extern "C" void* PathingDoor_dtor_e0dc0(void* p);  // 1404e0dc0
extern "C" PathingDoor* PathingDoor_ctor(void* self, int a2);  // 1404e0e00
extern "C" BSPathfindingTemporary* BSPathfindingTemporary_PathingDoor_delete(void* self, char flags);  // 1404e5c10
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_141835d38[];
extern "C" void* vtbl_1418ddd40[];
extern "C" float DAT_1420d3dc8;
namespace {

static __forceinline char* call_301090(void* p) {
    return ((char*(__fastcall*)(void*))TESObjectREFR_GetTeleport)(p);
}

static __forceinline void call_310d70(void* a1, void* a2) {
    ((void(__fastcall*)(void*, void*))sub_140310d70)(a1, a2);
}

static __forceinline bool call_4e5650(char* t, u64* key, u64* value, char* out) {
    return ((bool(__fastcall*)(char*, u64*, u64*, char*))BSTScatterTable_u64_u64_insert_or_assign_e5650)(t, key, value, out);
}

struct TempPathingDoor {
    void* vftable;
    volatile long refCount;
    int pad;
    char data[0x70];

    __forceinline TempPathingDoor(int id) {
        PathingDoor_ctor(this, id);
        vftable = vtbl_1418ddd40;
        _InterlockedIncrement(&refCount);
    }

    __forceinline ~TempPathingDoor() {
        vftable = vtbl_1418ddd40;
        _InterlockedDecrement(&refCount);
        PathingDoor_dtor_e0dc0(this);
    }
};

struct DoorPtr {
    TempPathingDoor* p;

    __forceinline DoorPtr(TempPathingDoor* d) : p(d) {
        _InterlockedIncrement(&d->refCount);
    }

    __forceinline ~DoorPtr() {
        TempPathingDoor* cur = p;
        if (cur) {
            if (_InterlockedExchangeAdd(&cur->refCount, -1) == 1) {
                ((PolymorphicObject*)cur)->DeletingDtor(1);
            }
        }
    }
};

struct AllocFunctor {
    void* vftable;
    void* alloc;

    __forceinline AllocFunctor(void* a) : vftable(vtbl_141835d38), alloc(a) {}
    __forceinline ~AllocFunctor() {
        vftable = vtbl_1417e1408;
    }
};

}
extern "C" void* TESWorldSpace_GetWorldMapData(void*);  // 14030e0c0
extern "C" char DAT_1418ddd20[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404e4720  name: TeleportDoorSearch::TeleportDoorSearch  // src: FO4_PDB (TeleportDoorSearch::TeleportDoorSearch, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 4.5; callees same 1, other 2)
// sub_1404e4720 -- constructor of TeleportDoorSearch (AStarSearch<ParentSpaceNode,TeleportLink,1> base inlined): zero the
// base bookkeeping, clear the 0xa0-byte node pool, init the helper members, then install the derived vtable and
// construct the +0x168 member and the trailing {A,B} pair at +0x1c0.
TeleportDoorSearch* TeleportDoorSearch::Construct() {
    SKD_FN(1404e4720);
    new ((char*)this) TDS;
    return this;
}

// sub_1404e4820  name: TeleportDoorSearch::~TeleportDoorSearch  // src: GUESS (confidence: high) (restores vtable, tears down +0x1c0/+0x168 members, then tail-calls AStarSearch base destructor)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404e4820 -- destructor of TeleportDoorSearch: restore its vtable, tear down the +0x1c0 {A,B} pair, the +0x168 member,
// then chain to the AStarSearch base destructor (sub_1404e5920, tail call).
void TeleportDoorSearch::Destruct() {
    SKD_FN(1404e4820);
    *(void**)this = vtbl_1418ddd20;
    {
        MemG memGuard;
        memGuard.o = (char*)this;
        PairG pairGuard;
        pairGuard.a.o = (char*)this;
        pairGuard.b.o = (char*)this;
    }
    this->Destruct_1404e5920();
}

namespace door_search {

// Names src: FO4_PDB (TeleportDoorSearch, AStarSearch, AStarNode, TeleportPath, ParentSpaceNode)

__forceinline long long CellOf(unsigned* location) { return (long long)*BSPathingLocation_GetCell(location); }

struct ParentSpace {  // where one is: in a worldspace or in a cell indoors
    bool isWorldSpace;
    unsigned long long worldSpace;
    unsigned long long cell;

    __forceinline bool Set(unsigned* location) {
        if (PathingCell_GetWorldSpace(CellOf(location))) {
            worldSpace = PathingCell_GetWorldSpace(CellOf(location));
            isWorldSpace = true;
            cell = 0;
            return true;
        }
        if (PathingCell_GetCell(CellOf(location))) {
            cell = PathingCell_GetCell(CellOf(location));
            isWorldSpace = false;
            worldSpace = 0;
            return true;
        }
        return false;
    }
    __forceinline unsigned long long ID() const { return (isWorldSpace ? worldSpace : cell) & 0xFFFFFFFF; }
};

struct Node {
    float cost;  // from the start to here
    float heuristic;  // from here to the goal, a guess
    ParentSpace space;
    void* door;  // through which one comes here
    clib::NiPoint3 doorPlace;
    unsigned long long key;
    Node* parent;
    Node** previous;  // the pointer to this one, in the queue
    Node* next;

    __forceinline void TakeOut() {
        if (previous)
            *previous = next;
        if (next)
            next->previous = previous;
        previous = nullptr;
        next = nullptr;
    }
};
static_assert(sizeof(Node) == 0x58, "retail layout");

struct Queue {  // sorted roughly, by the sum of both costs
    float maxFitness;
    Node* buckets[20];
    __forceinline Node* TakeBest() {
        for (Node*& bucket : buckets) {
            Node* const best = bucket;
            if (!best)
                continue;
            if (best->next)
                best->next->previous = &bucket;
            bucket = best->next;
            best->previous = nullptr;
            best->next = nullptr;
            return best;
        }
        return nullptr;
    }
};

struct Search {
    unsigned char unk00[0x40];
    clib::BSTScatterTable nodes;  // all that were found, by their keys
    Queue queue;
    Node* bestSoFar;
    Node* lastSearched;  // in the end: the goal, or null
    Node* startNode;
    unsigned char unk130[0x18];
    bool isInTasklet;
    ParentSpace startSpace;
    alignas(8) unsigned char startLocation[0x30];
    ParentSpace goalSpace;
    int restriction;
    float maxDistance;
    void* lockData;
    clib::BSTArray<void> unk1C0;
    unsigned int doorLockDisposition;
};
static_assert(offsetof(Search, queue) == 0x70 && offsetof(Search, bestSoFar) == 0x118 && offsetof(Search, startSpace) == 0x150, "retail layout");
static_assert(offsetof(Search, goalSpace) == 0x198 && offsetof(Search, doorLockDisposition) == 0x1D8, "retail layout");

struct TeleportPath {
    unsigned char spaces[0x18];
    char doors[0x18];
    clib::NiPoint3 start;
    clib::NiPoint3 end;
};

// Null if it has been searched from there already.
__forceinline Node* AddStart(Search& search, unsigned long long id) {
    typedef scatter::Entry<unsigned long long, Node*> Entry;
    unsigned int hash;
    BSCRC32_CRC_8Bytes(&hash, id);
    if (const Entry* const found = scatter::Find<Entry>((clib::BSTScatterTableBody*)&search.nodes.pad08, hash,
                                                        [id](const Entry& it) { return it.key == id; })
                                       .entry) {
        Node* const node = found->value;
        if (!(0.0f < node->cost))
            return nullptr;
        node->TakeOut();
        node->cost = 0.0f;
        return node;
    }
    Node* node = (Node*)sub_1404e69c0((Struct_14021fd70*)((char*)&search + 8));
    node->cost = 0.0f;
    node->heuristic = 0.0f;
    node->space = search.startSpace;
    node->doorPlace = {0.0f, 0.0f, 0.0f};
    node->parent = nullptr;
    node->previous = nullptr;
    node->next = nullptr;
    node->key = id;
    char isNew[4];
    BSTScatterTable_u64_u64_insert_or_assign_e5650(&search.nodes.pad08, &id, &node, isNew);
    node->heuristic = 1.0f;
    BucketQueue_Insert(&search.queue, node);
    return node;
}

}  // namespace door_search

// sub_1404e48b0  name: TeleportDoorSearch::BuildNodePath  // src: LE_MAP (?BuildNodePath@TeleportDoorSearch@@QAE_NABVBSPathingLocation@@0PAVTeleportPath@@W4TELEPORT_DOOR_PATH_RESTRICTION@BSPathing@@MPAVBSPathingLockData@@W4DOOR_LOCK_DISPOSITION@5@@Z, matched by hand, confidence: high: its parameters and the order of the methods in the .obj)
// The way from one place to another through doors: which cells and worldspaces to go through, and by which doors. (An A* search.) Without a way there, `path`
// becomes the one that comes nearest, and the result is false.
// locals: src: GUESS (confidence: high) (named from their use)
bool TeleportDoorSearch::BuildNodePath(unsigned* start, unsigned* goal, Struct_1404e48b0* path, int restriction, float maxDistance, long long lockData,
                                       unsigned doorLockDisposition) {
    SKD_FN(1404e48b0);
    using namespace door_search;
    enum { kInteriorOnly = 2,
           kAnyGoal = 3 };  // restrictions; src: GUESS (medium)
    if (!CellOf(start) || !CellOf(goal)) return false;
    Search& search = *(Search*)this;
    BSPathingLocation_assign(&search.startLocation, start);
    if (!search.startSpace.Set(start)) return false;
    const unsigned long long startID = search.startSpace.ID();
    if ((int)startID == -1) return false;
    search.restriction = restriction;
    if (!search.startSpace.cell && restriction == kInteriorOnly) return false;
    search.maxDistance = maxDistance;
    search.doorLockDisposition = doorLockDisposition;
    if (restriction != kAnyGoal) search.goalSpace.Set(goal);
    search.lockData = (void*)lockData;
    TeleportPath& result = *(TeleportPath*)path;
    result.start = *(const clib::NiPoint3*)start;
    result.end = *(const clib::NiPoint3*)goal;

    Node* const first = AddStart(search, startID);
    if (!search.startNode) search.startNode = first;
    BSWin32TaskletManager* const tasklets = (BSWin32TaskletManager*)BSTaskletManager_QInstance();
    search.isInTasklet = tasklets->IsTaskletThread(GetCurrentThreadId());
    search.lastSearched = search.bestSoFar = search.queue.TakeBest();

    const unsigned int kStepsAtOnce = 50;
    unsigned int numSteps = 0;
    for (bool isDone = false; !isDone;) {
        isDone = AStarSearch_ParentSpaceNode_TeleportLink_1_BuildPathStep(this) != 0;
        if (search.isInTasklet && ++numSteps == kStepsAtOnce) {
            Sleep(1);
            numSteps = 0;
        }
    }
    const bool isFound = search.lastSearched != nullptr;
    const Node* const last = isFound ? search.lastSearched : search.bestSoFar;
    if (last) TeleportDoorSearch_FlattenResultList(this, (long long)last, path, result.doors);
    return isFound;
}

// sub_1404e4cf0  name: TeleportDoorSearch::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@TeleportDoorSearch@@UAE_NPBV?$AStarNode@UParentSpaceNode@@UTeleportLink@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UParentSpaceNode@@UTeleportLink@@@@$00@@@Z, matched by vtable slot 0x1 of TeleportDoorSearch)
// sub_1404e4cf0: evaluates pathing doors and populates high-level pathing nodes
char TeleportDoorSearch::GetNodeConnections(Struct_1404e4cf0* ctx /* src: GUESS (low) */, unsigned int* allocState /* src: GUESS (low) */) {
    SKD_FN(1404e4cf0);
    void** arr = (void**)&this->spaceDoors;
    if (*arr) {
        this->spaceDoors.size = 0;
    }

    if (ctx->unk08 != 0) {
        call_310d70(ctx->unk10, arr);
    } else {
        BSScatterTable_Visit(ctx->unk18, arr);
    }

    if (((this->doorLockDisposition - 1) & 0xFFFFFFFD) == 0 || this->lockData != nullptr) {
        unsigned int idx = 0;
        if (this->spaceDoors.size > 0) {
            do {
                Struct_1404e4cf0_door* door = (Struct_1404e4cf0_door*)((char**)*arr)[idx];
                if ((door->formFlags >> 11) & 1) {
                    continue;
                }

                u64 id;
                if (DoorTeleportData_GetTeleportWorldSpace((unsigned*)call_301090(door))) {
                    id = (u64)DoorTeleportData_GetTeleportWorldSpace((unsigned*)call_301090(door));
                } else {
                    id = (u64)DoorTeleportData_GetTeleportCell((int*)call_301090(door));
                }

                int mode = this->restrictions;
                if (mode == 1) {
                    if (DoorTeleportData_GetTeleportWorldSpace((unsigned*)call_301090(door))) {
                        if (DoorTeleportData_GetTeleportWorldSpace((unsigned*)call_301090(door)) != this->startNodeWorldSpace) {
                            continue;
                        }
                    }
                } else if (mode == 2) {
                    if (DoorTeleportData_GetTeleportWorldSpace((unsigned*)call_301090(door)) != nullptr) {
                        continue;
                    }
                }

                {
                    TempPathingDoor tempDoor(door->formID);
                    DoorPtr doorPtr(&tempDoor);

                    float costPenalty = 0.0f;
                    PathingLockData* filter = (PathingLockData*)this->lockData;
                    if (filter && filter->CanTraverse_3((void*)&doorPtr)) {
                        costPenalty = 0.0f;
                    } else {
                        int dMode = this->doorLockDisposition;
                        if (dMode == 0) {
                            continue;
                        }
                        if (dMode == 2) {
                            costPenalty = fMinimalUsePathingCost_Pathfinding;
                        }
                    }

                    if (TESObjectDOOR_TestFlagsBit3((char*)door->baseForm) && this->doorLockDisposition != 3) {
                        costPenalty = fMinimalUsePathingCost_Pathfinding;
                    }

                    float dx = door->positionX;
                    float dy = door->positionY;
                    float dz = door->positionZ;
                    float vx, vy, vz;
                    if (ctx->unk40) {
                        vz = ctx->unk30 - dz;
                        vy = ctx->unk2C - dy;
                        vx = ctx->unk28 - dx;
                    } else {
                        vz = this->startLocationLocation.z - dz;
                        vy = this->startLocationLocation.y - dy;
                        vx = this->startLocationLocation.x - dx;
                    }

                    float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss((vx * vx + vy * vy) + vz * vz)));
                    float maxCost = this->maxDist;
                    if (maxCost != 0.0f && (ctx->unk00 + dist) > maxCost) {
                        continue;
                    }

                    float totalCost = (ctx->unk00 + dist) + costPenalty;
                    u64 key = (unsigned int)id;
                    u64 keyLocal = key;
                    unsigned int hash = 0;
                    BSCRC32_CRC_8Bytes(&hash, key);

                    Struct_1404e4cf0_node* node = nullptr;
                    u64 nodeLocal = 0;
                    int status = 0;

                    // walk the hash bucket; an existing node is re-linked only if the new cost is lower
                    char* table = (char*)this->nodeMapEntries;
                    if (table) {
                        u64* entry = (u64*)(table + 0x18ULL * (hash & (this->nodeMapCapacity - 1)));
                        if (entry[2] != 0) {
                            do {
                                if (entry[0] == key) {
                                    node = (Struct_1404e4cf0_node*)entry[1];
                                    nodeLocal = (u64)node;
                                    if (node->totalCost > totalCost) {
                                        u64* prev = (u64*)node->prev;
                                        if (prev) {
                                            *prev = (u64)node->next;
                                        }
                                        Struct_1404e4cf0_next* next = node->next;
                                        if (next) {
                                            next->prev = (u64)node->prev;
                                        }
                                        node->prev = 0;
                                        node->next = 0;
                                        node->totalCost = totalCost;
                                        status = 1;
                                    } else {
                                        status = 2;
                                    }
                                    goto found_label;
                                }
                                entry = (u64*)entry[2];
                            } while (entry != (u64*)this->nodeMapSentinel);
                        }
                    }

                    node = (Struct_1404e4cf0_node*)sub_1404e69c0((Struct_14021fd70*)&this->nodeHeap);
                    node->unk04 = 0;
                    node->positionX = 0;
                    node->positionZ = 0;
                    node->unk40 = 0;
                    node->prev = 0;
                    node->next = 0;
                    nodeLocal = (u64)node;
                    node->spaceKey = key;
                    node->totalCost = totalCost;
                    char dummyOut;
                    call_4e5650((char*)((Struct_1404e4cf0_this*)this)->nodeMap, &keyLocal, &nodeLocal, &dummyOut);
                    status = 0;

                found_label:
                    if (status == 0) {
                        if (DoorTeleportData_GetTeleportWorldSpace((unsigned*)call_301090(door))) {
                            node->isWorldSpace = 1;
                            node->cell = 0;
                            node->worldSpace = DoorTeleportData_GetTeleportWorldSpace((unsigned*)call_301090(door));
                        } else {
                            node->isWorldSpace = 0;
                            node->worldSpace = 0;
                            node->cell = DoorTeleportData_GetTeleportCell((int*)call_301090(door));
                        }
                        node->unk04 = 0x3F800000;
                    } else if (status != 1) {
                        continue;
                    }

                    node->door = door;
                    unsigned int* pos = (unsigned int*)DoorTeleportData_GetTeleportPosition(call_301090(door));
                    *(unsigned int*)&node->positionX = pos[0];
                    ((Struct_1404e4cf0_node_2*)node)->positionY = pos[1];
                    node->positionZ = pos[2];

                    unsigned int allocIdx;
                    {
                        AllocFunctor functor(allocState);
                        unsigned int cap = *allocState & 0x7FFFFFFF;
                        allocIdx = BSTArrayBase_AddUninitialized(allocState + 4, (IAllocatorFunctor*)&functor, cap, 8);
                    }
                    if (allocIdx != 0xFFFFFFFF) {
                        char** dataPtr = (char**)(allocState + 2);
                        if (*(int*)allocState >= 0) {
                            dataPtr = (char**)((Struct_1404e4cf0_allocState*)allocState)->entries;
                        }
                        dataPtr[allocIdx] = (char*)node;
                    }
                }
            } while (++idx < this->spaceDoors.size);
        }
    }
    return 1;
}

// sub_1404e51f0  name: TeleportDoorSearch::IsGoalNode  // src: LE_MAP (?IsGoalNode@TeleportDoorSearch@@UAE_NPBV?$AStarNode@UParentSpaceNode@@UTeleportLink@@@@@Z, matched by vtable slot 0x2 of TeleportDoorSearch)
// sub_1404e51f0: validates a2 against a1 (type-3 path checks a2 via sub_14030e0c0 result; otherwise compares fields).
char TeleportDoorSearch::IsGoalNode(Struct_1404e51f0* query /* src: GUESS (low) */) {
    SKD_FN(1404e51f0);
    if (this->restrictions == 3) {
        Opaque_1404e51f0_form* form = (Opaque_1404e51f0_form*)query->unk10;  // src: GUESS (low)
        unsigned* counts;  // src: GUESS (low)
        if (form)
            counts = (unsigned*)TESWorldSpace_GetWorldMapData(form);
        else
            counts = 0;
        if (!query->unk08 || !counts || !*counts || !counts[1])
            return 0;
    } else if (query->unk08 != this->unk198 || (long long)query->unk18 != this->unk1A8 || (long long)query->unk10 != this->unk1A0) {
        return 0;
    }
    return 1;
}

// sub_1404e5c60  name: TeleportDoorSearch::`scalar deleting destructor'  // src: LE_MAP (??_GTeleportDoorSearch@@UAEPAXI@Z, matched by vtable slot 0x0 of TeleportDoorSearch)
// TeleportDoorSearch teardown (vtable reset, member releases, optional free when a2&1).
TeleportDoorSearch* TeleportDoorSearch::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404e5c60);
    (*(void**)this) = TeleportDoorSearch_vftable;
    if (*(void**)&this->spaceDoors) {
        BSTArrayHeapAllocator_Deallocate(&this->spaceDoors);  // src: GUESS (low)
        this->spaceDoors.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&this->spaceDoors.size);
    BSTArrayHeapAllocator_dtor(&this->spaceDoors);
    BSPathingLocation_dtor_b6ab0(&this->startLocationLocation.x);  // src: GUESS (low)
    this->Destruct_1404e5920();  // src: GUESS (low)
    // bit 0 set: free the object (size 0x1e0)
    if (flags & 1)
        operator_delete_sized(this, 0x1e0);
    return this;  // src: GUESS (low)
}

// sub_1404e6460  name: AStarSearch<ParentSpaceNode,TeleportLink,1>::BuildPathStep  // src: LE_MAP (matched by hand, confidence: medium: body, callers; AStarSearch<ParentSpaceNode,TeleportLink,1>::BuildPathStep: does one step of the A* search over teleport doors: ends at the goal, else opens the next node; StartSearch loops on it)
// sub_1404e6460 -- time-bucketed skip-list rebuild: if vtbl[2](self, self[0x24]) is false, re-sort the entries array (self+0x26..0x28)
// into 20 time buckets (self+0x78..) ordered by (start+len), tracking the min-length node in self[0x23]; then pop the first
// non-empty bucket head into self[0x24]. Returns true when the current node is null (or the first check passed).
bool TeleportDoorSearch::AdvanceBucketQueue() {
    SKD_FN(1404e6460);
    float* node;  // src: GUESS (medium)
    float* linkA;  // src: GUESS (low)
    float* link;  // src: GUESS (low)
    float* cur2;  // src: GUESS (low)
    float* cur;  // src: GUESS (low)
    float start;  // src: GUESS (medium)
    float len;  // src: GUESS (medium)
    long long* entriesPtr;  // src: GUESS (medium)
    long long* entriesBase;  // src: GUESS (medium)
    unsigned long long nullVal;  // src: GUESS (low)
    unsigned long long* bucketSlot;  // src: GUESS (medium)
    Struct_1404e6460_popped* popped;  // src: GUESS (medium)
    unsigned long long head;  // src: GUESS (low)
    unsigned long long idx;  // src: GUESS (low)
    unsigned bucket;  // src: GUESS (medium)

    char valid = this->IsGoalNode((void*)((long long*)this)[0x24]);  // src: GUESS (low)
    if (valid != 0) {
        idx = ((long long*)this)[0x24];
        ((long long*)this)[0x23] = idx;
        return true;
    }
    {
        entriesPtr = ((long long*)this) + 0x26;
        entriesBase = ((long long*)this) + 0x27;
        if ((int)*entriesPtr >= 0) entriesBase = (long long*)*entriesBase;
        nullVal = 0;
        if (entriesBase != 0) *(unsigned*)(((long long*)this) + 0x28) = 0;
        this->GetNodeConnections((void*)((long long*)this)[0x24], entriesPtr);
        idx = nullVal;
        if (*(unsigned*)(((long long*)this) + 0x28) > 0) {
            do {
                entriesBase = ((long long*)this) + 0x27;
                if ((int)*entriesPtr >= 0) entriesBase = (long long*)((long long*)this)[0x27];
                node = (float*)entriesBase[idx];
                start = *node;
                len = node[1];
                if (((Struct_1404e6460_node*)node)->prevLink != nullptr) *(long long*)((Struct_1404e6460_node*)node)->prevLink = ((Struct_1404e6460_node*)node)->next;
                linkA = node + 0x14;
                if (((Struct_1404e6460_node*)node)->next != 0) *(long long*)(((Struct_1404e6460_node*)node)->next + 0x48) = (long long)((Struct_1404e6460_node*)node)->prevLink;
                node[0x12] = 0.0f;
                node[0x13] = 0.0f;
                linkA[0] = 0.0f;
                linkA[1] = 0.0f;
                link = (float*)((long long*)this)[0x24];
                if (start < *link) {
                    *node = *link;
                    link = (float*)((long long*)this)[0x24];
                }
                if ((float*)((Struct_1404e6460_link*)link)->parent == node) {
                    ((long long*)this)[0x24] = 0;
                    break;
                }
                start = node[1] + *node;
                ((Struct_1404e6460_node*)node)->parent = link;
                if (start < *(float*)(((long long*)this) + 0xe)) {
                    bucket = (unsigned)(long long)((19.0f / *(float*)(((long long*)this) + 0xe)) * start);
                } else {
                    bucket = 0x13;
                }
                link = (float*)(((long long*)this) + (unsigned long long)bucket + 0xf);
                cur = (float*)((long long*)this)[(unsigned long long)bucket + 0xf];
                head = 0;
                if (cur != 0) {
                    do {
                        cur2 = cur;
                        if (start <= cur[1] + *cur) break;
                        cur2 = (float*)((Struct_1404e6460_cur*)cur)->next;
                        link = cur + 0x14;
                        cur = cur2;
                    } while (cur2 != 0);
                    head = 0;
                    if (cur2 != 0) {
                        ((Struct_1404e6460_cur2*)cur2)->prevLink = linkA;
                        head = *(unsigned long long*)link;
                    }
                }
                *(unsigned long long*)linkA = head;
                ((Struct_1404e6460_node*)node)->prevLink = link;
                *(float**)link = node;
                if (len < *(float*)(((long long*)this)[0x23] + 4)) ((long long*)this)[0x23] = (long long)node;
                bucket = (unsigned)idx + 1;
                idx = bucket;
            } while (bucket < *(unsigned*)(((long long*)this) + 0x28));
        }
        bucketSlot = (unsigned long long*)(((long long*)this) + 0xf);
        idx = nullVal;
        do {
            popped = (Struct_1404e6460_popped*)*bucketSlot;
            if (popped != 0) {
                if (popped->next == 0) {
                    idx = 0;
                } else {
                    popped->next->prevLink = bucketSlot;
                    idx = *bucketSlot;
                    nullVal = ((Struct_1404e6460_idx*)idx)->next;
                }
                *bucketSlot = nullVal;
                popped->prevLink = 0;
                popped->next = 0;
                nullVal = (unsigned long long)popped;
                break;
            }
            bucket = (unsigned)idx + 1;
            idx = bucket;
            bucketSlot = bucketSlot + 1;
        } while (bucket < 0x14);
        ((long long*)this)[0x24] = nullVal;
        if (nullVal != 0) return false;  // retail xor al,al at the end: a node was popped, the search goes on
    }
    return true;
}
