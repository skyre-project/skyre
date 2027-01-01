// BSNavmeshSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshSearch.h
#include "types/BSTaskletManager.h"
#include "types/BSTObjectArena.h"
#include "ni_math.h"
#include "a_star_search.h"
#include "types/Struct_1404f13f0.h"
#include "types/Struct_1404f1250.h"
#include "types/BSNavmesh.h"
#include "types/NavmeshPathResult.h"
#include "types/NavSearchNodePage.h"
#include <string.h>
#include <stdint.h>
#include <xmmintrin.h>
#include "types/BSNavmeshSearchFilters.h"
#include "types/BSNavmeshSearch.h"
#include "types/Struct_1404f01e0.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1411ff670_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ff670_self {
    unsigned char _pad_0[0x78];
    unsigned char openNodeBuckets[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSNavmeshSearch)
};
static_assert(sizeof(Struct_1411ff670_self) == 0x80, "Struct_1411ff670_self layout");
}

extern "C" char DAT_1418de218[];
extern "C" char DAT_1420b32c0[];
extern "C" char DAT_141ac1948[];
extern "C" float DAT_1420d40d8;
extern "C" void* crt_memset(void* dst /* src: GUESS (low) */, int value /* src: GUESS (low) */, size_t count /* src: GUESS (low) */);  // 1415a97f8
extern "C" char* BSTArrayBase_ctor(char* sub /* src: GUESS (low) */);  // 140ce0970
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
extern "C" float DAT_1420d41a0;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" NavSearchNodePage* PagePool_Allocate(BSTObjectArena* self);  // 1404ea810
extern "C" void BSTScatterTable_InsertOrAssign_e8cf0(void* tbl, unsigned long long* key, long long* node, long long* ctx);  // 1404e8cf0
extern "C" void CombatNavmeshSearchT_InsertNodeIntoBucket(void* list, long long node);  // 1404e97f0
extern "C" long long BSTaskletManager_QInstance();  // 140ec3870
extern "C" bool CombatNavmeshSearchT_AdvanceSearch(char* self);  // 1404ea080
extern "C" void CombatNavmeshSearchT_FlattenHitList(char* self, long long node, long long hitArray, Struct_1404f01e0* contactArray);  // 1404e8990
static inline float Sqrt(float x) { return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x))); }
struct IAllocatorFunctor;
extern "C" char DAT_1418de258[];
extern "C" char DAT_1417e1408[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" bool BSNavmesh_GetMatchingTri_dfcc0(char* key, char* out);  // 1411dfcc0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1411ff670  name: BSNavmeshSearch::BSNavmeshSearch  // src: EXE (stores the vtables AStarSearch<BSFastNavmeshTriLocation,BSFastNavmeshEdgeHandle,3> -> BSNavmeshSearch into its object in this order (RTTI))
// Constructs BSNavmeshSearch-derived AStarSearch state at a1 (zeroes members, memset 0xA0 block, sub-ctor at +0x150).
BSNavmeshSearch* BSNavmeshSearch::Construct() {
    SKD_FN(1411ff670);
    BSNavmeshSearch* self /* src: GUESS (high) */ = this;
    try {
        *(void**)self = AStarSearch_BSFastNavmeshTriLocation_BSFastNavmeshEdgeHandle_3_vftable;
        *(void**)&this->nodeHeap = 0;
        *(void**)&this->nodePageTailLink = &self->nodeHeap;
        *(void**)&this->currentNodePage = 0;
        *(void**)&this->freeNodePages = 0;
        *(void**)&this->nextNodeSlot = 0;
        *(void**)&this->oldestNodeSlot = 0;
        this->allocatedNodeCount = 0;
        *(void**)&self->nodeMapCapacity = 0;
        this->nodeMapGood = 0;
        *(void**)&this->nodeMapSentinel = g_NavMeshSearchClosePoint_ctor_data;
        *(void**)&this->nodeMapEntries = 0;
        this->searchQueueMaxFitness = 0xBF800000u;
        crt_memset(((Struct_1411ff670_self*)self)->openNodeBuckets, 0, 0xA0);  // zeroes the 0xA0-byte search block
        *(void**)&this->bestNodeSoFar = 0;
        *(void**)&this->lastSearchedNode = 0;
        *(void**)&this->startAStarNode = 0;
        this->connectedNodesCapacity = 0x80000000u;
        BSTArrayBase_ctor((char*)&self->connectedNodesCount);  // sub-object constructor
        this->unk158 = 0;
        *(void**)self = BSNavmeshSearch_vftable;
        *(void**)&self->unk170 = 0;
        *(unsigned int*)&self->unk178 = 0;
        *(void**)&self->unk190 = 0;
        *(unsigned int*)&self->unk198 = 0;
        this->filters = nullptr;
        this->preferredTriangleMultiplier = fPreferredTriangleMultiplier_Pathfinding;
        return self;
    } catch (...) {
        throw;
    }
}

namespace {

using ni_math::operator-;

struct TriangleHandle {  // BSFastNavmeshTriHandle; src: FO4_PDB for these names
    BSNavmesh* navMesh;
    unsigned short triangle;  // 08
    unsigned char _pad_A[6];
};
struct TriangleLocation {  // BSFastNavmeshTriLocation
    BSNavmesh* navMesh;
    unsigned short triangle;  // 08
    unsigned char _pad_A[6];
    clib::NiPoint3 location;  // 10
    unsigned _pad_1C;
    __forceinline void Set(const TriangleLocation& other) {
        navMesh = other.navMesh;
        triangle = other.triangle;
        location = other.location;
    }
};
struct EdgeHandle {  // BSFastNavmeshEdgeHandle
    BSNavmesh* navMesh;
    unsigned short triangle;  // 08
    unsigned char _pad_A[6];
    int edge;  // 10
    unsigned _pad_14;
    __forceinline void Set(const EdgeHandle& other) {
        navMesh = other.navMesh;
        triangle = other.triangle;
        edge = other.edge;
    }
};

typedef a_star::Node<TriangleLocation, EdgeHandle> TriangleNode;  // the link: the edge that one comes across
typedef a_star::NodeList<TriangleNode, 3> TriangleNodeList;
struct TriangleSearch : a_star::Search<TriangleNode> {  // BSNavmeshSearch
    unsigned char unk130[0x28];
    bool isRunningInTasklet;  // 158
    unsigned char _pad_159[7];
    TriangleLocation start;             // 160
    TriangleLocation goal;              // 180
};
static_assert(sizeof(TriangleNode) == 0x60 && offsetof(TriangleSearch, start) == 0x160, "navmesh search layout");

__forceinline unsigned long long KeyOf(BSNavmesh* navMesh, unsigned short triangle) { return navMesh->QNavmeshID() << 16 | triangle; }

template <class Fill>
__forceinline a_star::Reached Reach(TriangleSearch* search, unsigned long long key, float cost, TriangleNode** node, Fill fill) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, key);
    if ((*node = search->nodes.Find(key, hash)) != nullptr) return a_star::ReachAgain(*node, cost);
    *node = (TriangleNode*)PagePool_Allocate((BSTObjectArena*)search->nodeHeap);
    (*node)->Clear(key, cost);
    fill(*node);
    long long unused;
    BSTScatterTable_InsertOrAssign_e8cf0(&search->nodes, &key, (long long*)node, &unused);
    return a_star::kNew;
}

struct ScrapArrayView {
    void* unk00;
    void* items;  // 08
    unsigned capacity;
    unsigned _pad_14;
    unsigned size;  // 18
    __forceinline void Clear() {
        if (items) size = 0;
    }
};

}  // namespace

// sub_1411ff790  name: BSNavmeshSearch::BuildNodePath  // src: LE_MAP (?BuildNodePath@BSNavmeshSearch@@QAE_NABUBSFastNavmeshTriLocation@@0AAV?$BSScrapArray@UBSFastNavmeshTriLocation@@@@AAV?$BSScrapArray@UBSFastNavmeshEdgeHandle@@@@AAUINavmeshSearchFilterSet@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Looks for the way from triangle to triangle. "triangles" and "edges" get it. False if it doesn't reach the goal: then it goes as near as it can.
// locals: src: GUESS (confidence: high) (named from their use)
bool BSNavmeshSearch::BuildNodePath(char* start /* src: GUESS (high) */, char* goal /* src: GUESS (high) */, long long triangles /* src: GUESS (medium) */,
                                    long long edges /* src: GUESS (medium) */, long long filters /* src: GUESS (high) */) {
    SKD_FN(1411ff790);
    ((ScrapArrayView*)triangles)->Clear();
    ((ScrapArrayView*)edges)->Clear();
    TriangleSearch* const search = (TriangleSearch*)this;
    search->nodes.Clear();
    memset(search->buckets, 0, sizeof(search->buckets));
    search->bestNodeSoFar = nullptr;
    search->lastSearchedNode = nullptr;
    search->startNode = nullptr;
    search->start.Set(*(const TriangleLocation*)start);
    search->goal.Set(*(const TriangleLocation*)goal);
    const float distance = ni_math::Length(search->start.location - search->goal.location);
    search->maxFitness = fMaxFitnessMultiplier_Pathfinding * distance;

    TriangleNode* node;
    const unsigned long long key = KeyOf(search->start.navMesh, search->start.triangle);
    const a_star::Reached result = Reach(search, key, 0.0f, &node, [&](TriangleNode* made) { made->data.Set(search->start); });
    if (result == a_star::kNew) {
        node->heuristic = distance;
        CombatNavmeshSearchT_InsertNodeIntoBucket(&search->maxFitness, (long long)node);
    } else if (result == a_star::kNotCheaper) {
        node = nullptr;
    }
    if (!search->startNode) search->startNode = node;
    this->filters = (BSNavmeshSearchFilters*)filters;
    const long long tasklets = BSTaskletManager_QInstance();
    typedef bool (*IsTaskletThread)(long long, unsigned long);
    search->isRunningInTasklet = ((bool (*)(long long, unsigned long))(*(const BSTaskletManager_vtbl**)tasklets)->IsTaskletThread)(tasklets, GetCurrentThreadId());
    search->Run(search->isRunningInTasklet, [&] { return CombatNavmeshSearchT_AdvanceSearch((char*)search); });
    if (search->End()) CombatNavmeshSearchT_FlattenHitList((char*)search, (long long)search->End(), triangles, (Struct_1404f01e0*)edges);  // the way back
    this->filters = nullptr;
    return search->lastSearchedNode != nullptr;
}

namespace {

// What the filters are asked about: may one go across this edge, and what does it cost?
struct Crossing {
    clib::NiPoint3 from;
    clib::NiPoint3 to = {0.0f, 0.0f, 0.0f};       // 0C  the middle of the next triangle
    EdgeHandle edge;                              // 18
    TriangleHandle next;                          // 30
    const clib::BSNavmeshTriangle* fromTriangle;  // 40
    const clib::BSNavmeshTriangle* nextTriangle;  // 48
    float cost;                                   // 50  as far as here
};
static_assert(offsetof(Crossing, cost) == 0x50, "navmesh crossing layout");

__forceinline const clib::BSNavmeshTriangle* TriangleOf(const BSNavmesh* navMesh, unsigned short triangle) {
    return (const clib::BSNavmeshTriangle*)navMesh->triangles.data + triangle;
}
__forceinline clib::NiPoint3 MiddleOf(const BSNavmesh* navMesh, const clib::BSNavmeshTriangle* triangle) {
    const clib::NiPoint3* const vertices = (const clib::NiPoint3*)navMesh->vertices.data;
    const clib::NiPoint3 &a = vertices[triangle->vertices[0]], &b = vertices[triangle->vertices[1]], &c = vertices[triangle->vertices[2]];
    const float kThird = 0.33333299f;
    return {(a.x + b.x + c.x) * kThird, (a.y + b.y + c.y) * kThird, (a.z + b.z + c.z) * kThird};
}

struct AllocatorFunctor {  // of a BSTSmallArray
    void* vtable;
    void* array;
    __forceinline explicit AllocatorFunctor(void* itsArray) : vtable(BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_24_vftable), array(itsArray) {}
    __forceinline ~AllocatorFunctor() { vtable = BSTArrayBase_IAllocatorFunctor_vftable; }
};
__forceinline void Add(TriangleNodeList* list, TriangleNode* node) {
    unsigned index;
    {
        AllocatorFunctor allocator(list);
        index = BSTArrayBase_AddUninitialized(&list->size, (IAllocatorFunctor*)&allocator, list->Capacity(), sizeof(node));
    }
    if (index != 0xFFFFFFFF) (*list)[index] = node;
}

}  // namespace

// sub_1411ffbc0  name: BSNavmeshSearch::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@BSNavmeshSearch@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@$02@@@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences))
// Where one can go from a triangle: across its three edges, if the filters allow it. Those that are reached for the first time, or on a better way, go to
// "connected".
// locals: src: GUESS (confidence: high) (named from their use)
bool BSNavmeshSearch::GetNodeConnections(char* expanded /* src: GUESS (high) */, char* connected /* src: FO4_PDB */) {
    SKD_FN(1411ffbc0);
    TriangleSearch* const search = (TriangleSearch*)this;
    const TriangleNode* const from = (const TriangleNode*)expanded;
    Crossing crossing;
    crossing.edge.navMesh = from->data.navMesh;
    crossing.edge.triangle = from->data.triangle;
    crossing.fromTriangle = TriangleOf(from->data.navMesh, from->data.triangle);
    crossing.from = from->data.location;
    crossing.cost = from->cost;
    for (int edge = 0; edge < 3; ++edge) {
        crossing.edge.edge = edge;
        TriangleHandle& next = crossing.next;
        if (!BSNavmesh_GetMatchingTri_dfcc0((char*)&crossing.edge, (char*)&next) || !next.navMesh) continue;  // there is nothing beyond it
        crossing.nextTriangle = TriangleOf(next.navMesh, next.triangle);
        crossing.to = MiddleOf(next.navMesh, crossing.nextTriangle);
        const float dx = crossing.to.x - crossing.from.x, dy = crossing.to.y - crossing.from.y;
        float cost = ni_math::Sqrt(dx * dx + dy * dy);
        if (!this->filters->CanCrossEdge(&crossing, &cost)) continue;
        cost += from->cost;

        TriangleNode* node;
        const unsigned long long key = KeyOf(next.navMesh, next.triangle);
        const a_star::Reached result = Reach(search, key, cost, &node, [](TriangleNode* made) { made->data.location = {0.0f, 0.0f, 0.0f}; });
        if (result == a_star::kNotCheaper) continue;
        if (result == a_star::kNew) {
            node->data.navMesh = next.navMesh;
            node->data.triangle = next.triangle;
            node->data.location = crossing.to;
            node->heuristic = ni_math::Length(crossing.to - search->goal.location) * this->preferredTriangleMultiplier;
        }
        node->link.Set(crossing.edge);
        Add((TriangleNodeList*)connected, node);
    }
    return true;
}

// sub_141200190  name: BSNavmeshSearch::`scalar deleting destructor'  // src: FO4_PDB (BSNavmeshSearch::`scalar deleting destructor', vtable sim 0.71)
// BSNavmeshSearch scalar deleting dtor: set vptr, base dtor, optional sized delete (flags&1)
BSNavmeshSearch* BSNavmeshSearch::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141200190);
    *(void**)this = BSNavmeshSearch_vftable;  // reset vptr to this class's vtable
    this->Destruct_1404e91f0();  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x1b0);
    return this;  // src: GUESS (low)
}
