// NavMeshSearchFitSphere: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchFitSphere.h
#include "types/AStarSearch.h"
#include "ref_release.h"
#include "nav_mesh_search.h"
#include "ni_math.h"
#include "types/BSNavmesh.h"
#include "types/_nested.h"
#include <new>
#include <string.h>
#include "types/NavMeshSearchFitSphere.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_FindOrAddNode_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_FindOrAddNode_a0 {
    unsigned char _pad_0[0x48];
    unsigned char unk48[0x8];  // 48
};
}

namespace {
// Struct_1404eb2d0_table_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404eb2d0_table_el {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_1404ec7e0_state: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404ec7e0_state {
    unsigned char _pad_0[0x78];
    unsigned char openNodeBuckets[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshSearchFitSphere)
};
static_assert(sizeof(Struct_1404ec7e0_state) == 0x80, "Struct_1404ec7e0_state layout");
}

// Opaque_1404eb2d0_hitActor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404eb2d0_hitActor;

namespace {
// Struct_1404eb2d0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404eb2d0_record {
    unsigned char _pad_0[0x28];
    void* table;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1404eb2d0_record) == 0x30, "Struct_1404eb2d0_record layout");
}

extern "C" {
void BSTArrayBase_ctor(void*);  // BSTArrayBase ctor
void BSTArrayHeapAllocator_ctor(void*);  // BSTArrayHeapAllocator ctor
void AStarSearch_BSFastNavmeshTriLocation_void_ptr64_3_dtor(void*);
void BSTArray_dtor_ebbf0(clib::BSTArray<void>* self);  // candidate array dtor
extern char DAT_1418de5f0[];  // AStarSearch<BSFastNavmeshTriLocation,void*,3>::vftable
extern char DAT_1418de610[];  // NavMeshSearchFitSphere::vftable
extern char DAT_1420b32e0[];
extern float DAT_14331c458[3];  // NiPoint3::ZERO
}
namespace {
struct ListHead {
    void* head;
    void** tail;
    void* q10;
    void* q18;
    void* q20;
    void* q28;
    int d30;
};
struct AStar {
    void* vtbl;
    char b[0x158];
    __forceinline AStar() {
        char* base = (char*)this;  // src: GUESS (high) object base, all offsets are from here
        vtbl = AStarSearch_BSFastNavmeshTriLocation_void_Ptr_3_vftable;
        ListHead* openList = (ListHead*)(base + 8);  // src: GUESS (medium) open list sentinel at +8
        openList->head = nullptr;
        openList->tail = &openList->head;
        openList->q10 = nullptr;
        openList->q18 = nullptr;
        openList->q20 = nullptr;
        openList->q28 = nullptr;
        openList->d30 = 0;
        *(unsigned long long*)(base + 0x4c) = 0;
        *(int*)(base + 0x54) = 0;
        *(void**)(base + 0x58) = g_NavMeshSearchFitSphere_ctor_data;
        *(void**)(base + 0x68) = nullptr;
        *(unsigned*)(base + 0x70) = 0xbf800000;
        memset(base + 0x78, 0, 0xa0);
        *(void**)(base + 0x118) = nullptr;
        *(void**)(base + 0x120) = nullptr;
        *(void**)(base + 0x128) = nullptr;
        char* smallArrayState = base + 0x130;  // src: GUESS (medium) small-array state block
        *(unsigned*)smallArrayState = 0x80000000;
        BSTArrayBase_ctor(smallArrayState + 0x20);
        *(bool*)(base + 0x158) = false;
    }
    __forceinline ~AStar() { AStarSearch_BSFastNavmeshTriLocation_void_ptr64_3_dtor(this); }
};
struct CandAlloc {
    void* data;
    unsigned cap;
    __forceinline CandAlloc() { BSTArrayHeapAllocator_ctor(this); }
};
struct CandArray {
    CandAlloc alloc;
    unsigned size;
    __forceinline CandArray() { BSTArrayBase_ctor(&size); }
    __forceinline ~CandArray() { BSTArray_dtor_ebbf0((clib::BSTArray<void>*)this); }
};
struct FitSphere : AStar {
    float center[3];                    // +0x160
    unsigned q16c[2];                   // +0x16c (two dwords: a qword here would align to +0x170)
    CandArray cands;                    // +0x178
    void* q190;
    unsigned short opts;  // +0x198
    __forceinline FitSphere() {
        vtbl = NavMeshSearchFitSphere_vftable;
        center[0] = NiPoint3_ZERO[0];
        center[1] = NiPoint3_ZERO[1];
        center[2] = NiPoint3_ZERO[2];
        q16c[0] = 0;
        q16c[1] = 0;
        new (&cands) CandArray;
        q190 = nullptr;
        opts = 1;
    }
};
}
extern "C" char vtbl_1418de610[];
typedef uint64_t u64;
namespace {
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}
extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1418de258[];
extern "C" float DAT_141824804;
extern "C" bool BSTScatterTable_u64_u64_insert_or_assign_eb7d0(char* t, u64* key, u64* value, char* out);  // 1404eb7d0
extern "C" long long PageChainAllocator_AllocElement(char* self);  // 1404ecd40
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSNavmesh_GetMatchingTri_df950(void* self, int a2, int a3, void** outPtr, long long a5);  // 1411df950
namespace {
struct RefObj {
    void (**vtbl)(RefObj*, int);
    volatile long refCount;
};

struct RefGuard {
    RefObj* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        RefObj* c = p;
        if (c) refs::Release((refs::CountedObject*)c);
    }
};

struct HeapAllocFunctor : IAllocatorFunctor {
    __forceinline HeapAllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~HeapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct SmallHeapAllocFunctor : IAllocatorFunctor {
    __forceinline SmallHeapAllocFunctor(void* a) {
        vtbl = vtbl_1418de258;
        alloc = a;
    }
    __forceinline ~SmallHeapAllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ArraySlot {
    RefObj** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
}
extern "C" char* DAT_1431ec8d8;
extern "C" char* DAT_143230778;
extern "C" char* BSPathingLocation_ctor(char* out, char* src);  // 1411b66b0
extern "C" void BSPathingLocation_dtor_b6ab0(char* self);  // 1411b6ab0
extern "C" float SumAvoidanceShapeWeights(char* self, char* ref);  // 1411fe8a0
extern "C" bool NavMesh_IsSphereClear(char* self, char* ref, float f);  // 1411be010
extern "C" bool CheckSphere_be080(char* self, char* ref, float f);  // 1411be080
extern "C" bool PlayerCharacter_IsValidMountLandingSpot(char* self, char* ref, float* pos);  // 14075d8a0
namespace {
struct Buf {
    float v[14];
    Buf(char* src) { BSPathingLocation_ctor((char*)v, src); }
    ~Buf() { BSPathingLocation_dtor_b6ab0((char*)v); }
};
}
extern "C" char DAT_1418de610[];
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// sub_1404ea8a0  name: NavMeshSearchFitSphere::NavMeshSearchFitSphere  // src: LE_MAP (??0NavMeshSearchFitSphere@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404ea8a0 -- NavMeshSearchFitSphere::NavMeshSearchFitSphere(): AStarSearch base
// (open list sentinel, closed set, scratch block, small-array state), then the sphere
// centre (origin), radius/flags, its candidate BSTArray and default options.
void* NavMeshSearchFitSphere::Construct() {
    SKD_FN(1404ea8a0);
    FitSphere* self = (FitSphere*)this;
    return new (self) FitSphere;
}

// sub_1404ea9e0  name: NavMeshSearchFitSphere::~NavMeshSearchFitSphere  // src: FO4_PDB (NavMeshSearchFitSphere::~NavMeshSearchFitSphere, Diaphora partial match (Local affinity, ratio 0.729), agrees with candidate rank 1)
// sub_1404ea9e0 -- destructor of NavMeshSearchFitSphere: install its vtable, destroy the member at +0x178, chain to the
// base destructor sub_1404ebaa0 (tail call).
void NavMeshSearchFitSphere::Destruct() {
    SKD_FN(1404ea9e0);
    *(void**)this = vtbl_1418de610;
    BSTArray_dtor_ebbf0(&this->keepMeshesAround);
    this->Destruct_1404ebaa0();
}

namespace {

struct SearchNode {  // AStarNode<BSFastNavmeshTriLocation, void*>
    float cost;                         // 00  of the way from the start
    float estimate;                     // 04  of the way to the goal
    BSNavmesh* mesh;                    // 08
    unsigned short triangle;            // 10
    unsigned char _pad_12[6];
    ni_math::Point3 place;  // 18
    unsigned char _pad_24[0xC];
    unsigned long long key;             // 30
    SearchNode* parent;                 // 38
    SearchNode** previousLink;          // 40  what points to this node in the list of the open nodes
    SearchNode* next;                   // 48

    __forceinline float Total() const { return estimate + cost; }
};
static_assert(offsetof(SearchNode, place) == 0x18 && offsetof(SearchNode, key) == 0x30, "AStarNode layout");

struct NodeList {  // BSTSmallArray<SearchNode*, 3>
    int capacity;  // 00  negative: the items are inside the list
    int _pad_4;
    union {
        SearchNode** heapItems;
        SearchNode* ownItems[3];
    };
    unsigned size;  // 20
    __forceinline SearchNode** Items() { return capacity < 0 ? ownItems : heapItems; }
};
static_assert(offsetof(NodeList, size) == 0x20, "BSTSmallArray layout");

// The meshes have to stay in memory as long as the search has nodes on them.
__forceinline void KeepMesh(ArraySlot* meshes, RefObj* mesh) {
    for (unsigned i = 0; i < meshes->size; ++i)
        if (meshes->data[i] == mesh) return;
    HeapAllocFunctor allocator(meshes);
    const unsigned index = BSTArrayBase_AddUninitialized(&meshes->size, &allocator, meshes->cap, sizeof(RefObj*));
    if (index == 0xFFFFFFFF) return;
    meshes->data[index] = mesh;
    if (mesh) _InterlockedIncrement(&mesh->refCount);
}

__forceinline ni_math::Point3 CenterOf(const BSNavmesh* mesh, unsigned short triangle) {
    using namespace ni_math;
    const unsigned short* const corners = (const unsigned short*)&((clib::BSNavmeshTriangle*)mesh->triangles.data)[(size_t)triangle];
    const Point3* const vertices = (const Point3*)mesh->vertices.data;
    return (vertices[corners[1]] + vertices[corners[0]] + vertices[corners[2]]) * 0.333333f;
}

enum Found { kNew,
             kCheaper,
             kNotCheaper };

// Finds the node of a triangle or makes it. One that is there and that is reached at less cost now leaves the list of the open nodes: its place
// there isn't right any more.
__forceinline Found FindOrAddNode(NavMeshSearchFitSphere* search, unsigned long long key, float cost, SearchNode** result) {
    const clib::BSTScatterTableBody& table = *(const clib::BSTScatterTableBody*)&((Struct_FindOrAddNode_a0*)search)->unk48[0];
    if (const navsearch::TableEntry* const entry = navsearch::FindEntry(table, key)) {
        SearchNode* const node = *result = (SearchNode*)entry->node;
        if (!(node->cost > cost)) return kNotCheaper;
        if (node->previousLink) *node->previousLink = node->next;
        if (node->next) node->next->previousLink = node->previousLink;
        node->previousLink = nullptr;
        node->next = nullptr;
        node->cost = cost;
        return kCheaper;
    }
    SearchNode* const node = *result = (SearchNode*)PageChainAllocator_AllocElement((char*)&((NavMeshSearchFitSphere*)search)->nodeHeap);
    node->estimate = 0.0f;
    node->place = {0.0f, 0.0f, 0.0f};
    node->parent = nullptr;
    node->previousLink = nullptr;
    node->next = nullptr;
    node->key = key;
    node->cost = cost;
    char unused;
    BSTScatterTable_u64_u64_insert_or_assign_eb7d0((char*)&table, &key, (u64*)result, &unused);
    return kNew;
}

}  // namespace

// sub_1404eae90  name: NavMeshSearchFitSphere::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@NavMeshSearchFitSphere@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@PAX@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshTriLocation@@PAX@@$02@@@Z, matched by vtable slot 0x1 of NavMeshSearchFitSphere)
// One step of the search for all triangles within a sphere: gives out the neighbours of a triangle that haven't been reached yet, or not as directly.
// False if there are none.
// locals: src: GUESS (confidence: high) (named from their use)
bool NavMeshSearchFitSphere::GetNodeConnections(char* searchNode /* src: GUESS (high) */, unsigned int* connectedNodes /* src: FO4_PDB */) {
    SKD_FN(1404eae90);
    using namespace ni_math;
    const SearchNode* const node = (const SearchNode*)searchNode;
    NodeList* const connected = (NodeList*)connectedNodes;
    if (connected->Items()) connected->size = 0;
    for (int edge = 0; edge < 3; ++edge) {
        RefGuard held;
        unsigned short triangle;
        if (!BSNavmesh_GetMatchingTri_df950(node->mesh, node->triangle, edge, (void**)&held.p, (long long)&triangle)) continue;  // nothing there
        BSNavmesh* const mesh = (BSNavmesh*)held.p;
        if (mesh != node->mesh) KeepMesh((ArraySlot*)&this->keepMeshesAround, held.p);

        const Point3 place = CenterOf(mesh, triangle);
        const float fromCenter = Length(place - *(const Point3*)&this->searchCenterX);
        const float radius = this->searchRadius;
        if (!(fromCenter < radius)) continue;
        const float cost = node->cost + Length(place - node->place);
        const unsigned key = mesh->QNavmeshID() << 16 | triangle;
        SearchNode* neighbor;
        const Found found = FindOrAddNode(this, key, cost, &neighbor);
        if (found == kNotCheaper) continue;
        if (found == kNew) {
            neighbor->mesh = mesh;
            neighbor->triangle = triangle;
            neighbor->place = place;
            neighbor->estimate = fromCenter;
        }
        SmallHeapAllocFunctor allocator(connected);
        const unsigned index = BSTArrayBase_AddUninitialized(&connected->size, &allocator, connected->capacity & 0x7FFFFFFF, sizeof(SearchNode*));
        if (index != 0xFFFFFFFF) connected->Items()[index] = neighbor;
    }
    return connected->size != 0;
}

// sub_1404eb2d0  name: NavMeshSearchFitSphere::IsGoalNode  // src: LE_MAP (?IsGoalNode@NavMeshSearchFitSphere@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@PAX@@@Z, matched by vtable slot 0x2 of NavMeshSearchFitSphere)
// sub_1404eb2d0: resolves a candidate hit (a1 = actor-like, a2 = ref/pos block) and returns whether it passes the filter.
unsigned int NavMeshSearchFitSphere::IsGoalNode(char* apNode /* name src: FO4_PDB */) {
    clib::NiTArray<void>* hit = (clib::NiTArray<void>*)apNode;
    SKD_FN(1404eb2d0);
    Buf pos((char*)&hit->data);  // src: GUESS (medium)
    bool passes = false;  // src: GUESS (high)
    Opaque_1404eb2d0_hitActor* hitActor = (Opaque_1404eb2d0_hitActor*)this->avoidNodeArray;  // src: GUESS (medium)
    // hitActor == NULL or its sample value <= 0 means the actor-side test does not reject the hit
    if (!hitActor || !(SumAvoidanceShapeWeights((char*)hitActor, (char*)pos.v) > 0.0f)) {
        if (this->allowWaterTriangles) {
            // flag set: NavMesh::IsSphereClear against the fit sphere
            passes = NavMesh_IsSphereClear(BSPathing_pInstance, (char*)pos.v, this->sphereRadius);
            if (!passes)
                goto done;
        } else {
            Struct_1404eb2d0_record* record = (Struct_1404eb2d0_record*)hit->data;  // src: GUESS (medium)
            char* table = (char*)record->table;  // src: GUESS (medium)
            unsigned short index = hit->capacity;  // src: GUESS (medium)
            unsigned int flags = ((Struct_1404eb2d0_table_el*)table)[(size_t)index].flags;  // src: GUESS (low)
            // bit 9 of the table entry rejects the hit; otherwise CheckSphere decides
            if (((flags >> 9) & 1) != 0 ||
                !CheckSphere_be080(BSPathing_pInstance, (char*)pos.v, this->sphereRadius)) {
                passes = false;
                goto done;
            }
            passes = true;
        }
        if (this->isDragonRiderLanding) {
            float center[4];  // src: GUESS (medium)
            center[0] = pos.v[0];
            center[1] = pos.v[1];
            center[2] = pos.v[2];
            passes = PlayerCharacter_IsValidMountLandingSpot(g_pPlayer, 0, center);
        }
    }
done:
    return (unsigned int)(bool)(passes);
}

// sub_1404ebed0  name: NavMeshSearchFitSphere::`scalar deleting destructor'  // src: LE_MAP (??_GNavMeshSearchFitSphere@@UAEPAXI@Z, matched by vtable slot 0x0 of NavMeshSearchFitSphere)
// sub_1404ebed0: NavMeshSearchFitSphere ctor-style cleanup; sets vtable, tears down members, frees if flag&1.
NavMeshSearchFitSphere* NavMeshSearchFitSphere::DeletingDtor(unsigned int flags /* src: GUESS (medium) (bit 0 requests free) */) {
    SKD_FN(1404ebed0);
    (*(void**)this) = NavMeshSearchFitSphere_vftable;
    BSTArray_dtor_ebbf0(&this->keepMeshesAround);
    this->Destruct_1404ebaa0();
    // flags bit 0: caller asked for the object to be freed (0x1a0 bytes)
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)this, 0x1a0);
    return this;
}

namespace {

const unsigned int kBucketCount = 20;

struct SearchState {
    char unk000[0x70];
    float bucketRange;  // 070  total costs from here on go to the last bucket
    float unk074;
    SearchNode* openNodes[kBucketCount];  // 078  by total cost, also within a bucket
    SearchNode* bestNode;                 // 118  the one closest to the goal so far
    SearchNode* currentNode;              // 120
    void* unk128;
    NodeList neighbours;  // 130
};
static_assert(offsetof(SearchState, bestNode) == 0x118 && offsetof(SearchState, neighbours.size) == 0x150, "SearchState layout");

struct SearchVtbl {
    void* unk00;
    void (*CollectNeighbours)(void* self, SearchNode* node, NodeList* neighbours);  // 08
    bool (*IsGoal)(void* self, SearchNode* node);  // 10
};

__forceinline void Unlink(SearchNode* node) {
    if (node->previousLink)
        *node->previousLink = node->next;
    if (node->next)
        node->next->previousLink = node->previousLink;
    node->previousLink = nullptr;
    node->next = nullptr;
}

__forceinline void AddOpenNode(SearchState* state, SearchNode* node) {
    const float total = node->Total();
    unsigned int bucket = kBucketCount - 1;
    if (total < state->bucketRange)
        bucket = (unsigned int)(long long)((kBucketCount - 1) / state->bucketRange * total);
    SearchNode** link = &state->openNodes[bucket];
    while (*link && !(total <= (*link)->Total()))
        link = &(*link)->next;
    if (*link)
        (*link)->previousLink = &node->next;
    node->next = *link;
    node->previousLink = link;
    *link = node;
}

// Takes the first node out of the first bucket that has one.
__forceinline SearchNode* TakeFirstNode(SearchNode** buckets) {
    for (unsigned int i = 0; i < kBucketCount; ++i) {
        SearchNode* node = buckets[i];
        if (!node)
            continue;
        if (node->next)
            node->next->previousLink = &buckets[i];
        buckets[i] = node->next;
        node->previousLink = nullptr;
        node->next = nullptr;
        return node;
    }
    return nullptr;
}

}  // namespace

// sub_1404ec7e0  name: AStarSearch<BSFastNavmeshTriLocation,void *,3>::BuildPathStep  // src: LE_MAP (matched by reading the code, confidence: high: one search step of NavMeshSearchFitSphere, whose node type in LE map is this instance)
// One step of an A* search: looks at the neighbours of the current node, files them by their estimated total cost and takes
// the cheapest open node as the next one. Returns true when the search is over: the current node is the goal, or it is null
// because no node is left.
bool NavMeshSearchFitSphere::BuildPathStep() {
    SKD_FN(1404ec7e0);
    NavMeshSearchFitSphere* state = this;
    const SearchVtbl* vtbl = *(const SearchVtbl**)this;

    if (this->IsGoalNode((void*)state->lastSearchedNode)) {
        *(SearchNode**)&state->bestNodeSoFar = (SearchNode*)state->lastSearchedNode;
        return true;
    }

    NodeList& neighbours = (*(NodeList*)&state->connectedNodesCapacity);
    if (neighbours.Items())
        neighbours.size = 0;
    ((void (*)(void*, SearchNode*, NodeList*))((const AStarSearch_vtbl*)vtbl)->GetNodeConnections)(this, (SearchNode*)state->lastSearchedNode, &neighbours);

    for (unsigned int i = 0; i < neighbours.size; ++i) {
        SearchNode* node = neighbours.Items()[i];
        const float cost = node->cost;
        const float estimate = node->estimate;
        Unlink(node);
        if (cost < ((SearchNode*)state->lastSearchedNode)->cost)
            node->cost = ((SearchNode*)state->lastSearchedNode)->cost;
        if (((SearchNode*)state->lastSearchedNode)->parent == node)  // a circle: gives up on this node
            break;
        node->parent = (SearchNode*)state->lastSearchedNode;
        AddOpenNode((SearchState*)state, node);
        if (estimate < ((SearchNode*)state->bestNodeSoFar)->estimate)
            *(SearchNode**)&state->bestNodeSoFar = node;
    }

    *(SearchNode**)&state->lastSearchedNode = TakeFirstNode((*(SearchNode * (*)[20])((Struct_1404ec7e0_state*)state)->openNodeBuckets));
    return (SearchNode*)state->lastSearchedNode == nullptr;
}

// sub_1404ebb30  name: NavMeshSearchFitSphere::~NavMeshSearchFitSphere  // src: GUESS (confidence: medium) (frees array at offset 0, destroys member at +0x10, then tail-calls a base dtor and returns void)
// sub_1404ebb30: if (*a1) { sub_140ce0ed0(a1); a1->[0x10]=0; } sub_140ce0ca0(a1+0x10); tail-call sub_140ce0f30(a1)
void* NavMeshSearchFitSphere::Destruct_1404ebb30() {
    SKD_FN(1404ebb30);
    clib::BSTArray<void>* self /* src: GUESS (high) */ = (clib::BSTArray<void>*)this;
    try {
        if (self->data) {
            BSTArrayHeapAllocator_Deallocate(self);
            self->size = 0;
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        } else {
            BSTArrayBase_dtor_e0ca0((char*)self + 0x10);
        }
    } catch (...) {
        throw;
    }
    return ((void* (*)(void*))BSTArrayHeapAllocator_dtor)(self);
}
