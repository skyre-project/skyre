// NavMeshSearchLOS: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchLOS.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NavMeshSearchLOS.cpp.
#include "types/NavMeshSearchLOS.h"
#include "bst_array_push.h"
#include "ni_math.h"
#include "scatter_table_erase.h"
#include "types/BSNavmesh.h"
#include "types/BSPathingRequest.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSPathingLockData;
namespace {

// AStarNode<BSFastNavmeshTriLocation, BSFastNavmeshEdgeHandle>, 0x60 bytes from the search's node pool. src: LE_MAP (the class
// names in the signature); members: GUESS (confidence: high) (how the search fills them)
struct SearchNode {
    float cost;                         // 00 the cost of the way from the start
    float estimate;                     // 04 what is left to the target
    BSNavmesh* navmesh;                 // 08 BSFastNavmeshTriLocation
    unsigned short triangle;            // 10
    unsigned char _pad_12[0x6];
    clib::NiPoint3 position;  // 18 the middle of the triangle
    unsigned char _pad_24[0x4];
    BSNavmesh* fromNavmesh;             // 28 BSFastNavmeshEdgeHandle: the triangle it was reached from and its edge
    unsigned short fromTriangle;        // 30
    unsigned char _pad_32[0x6];
    unsigned int fromEdge;  // 38
    unsigned char _pad_3C[0x4];
    unsigned long long key;             // 40 navmesh id << 16 | triangle
    unsigned long long unk48;           // 48
    SearchNode** openLink;              // 50 the pointer that points at this node in the open list
    SearchNode* openNext;               // 58
};
static_assert(sizeof(SearchNode) == 0x60, "SearchNode layout");

// BSTSmallArray<AStarNode*, 3>
struct NodeArray {
    int capacity;  // 00 top bit: the items are the local ones
    unsigned int _pad_04;
    union {
        SearchNode** heapItems;         // 08
        SearchNode* localItems[3];      // 08
    };
    unsigned int size;  // 20
    __forceinline SearchNode** Items() { return capacity < 0 ? localItems : heapItems; }
};
static_assert(sizeof(NodeArray) == 0x28, "NodeArray layout");

// The request of a line-of-sight search: the members of BSPathingRequest it reads, then an area to stay in. src: SHAPE
struct Struct_1404ef300_request {
    unsigned char _pad_0[0x98];
    clib::BSPathingRestrictions restrictions;  // 98 as in BSPathingRequest
    unsigned char _pad_B0[0x10];
    clib::BSPathingActorAttributes actorAttributes;  // C0 as in BSPathingRequest
    unsigned char _pad_D8[0x4C];
    clib::NiPoint3 areaCenter;          // 124 src: GUESS (confidence: medium) (triangles farther than the radius are left out)
    float areaRadius;                   // 130 src: GUESS (confidence: medium)
};
static_assert(offsetof(Struct_1404ef300_request, restrictions) == offsetof(BSPathingRequest, restrictions), "request layout");
static_assert(offsetof(Struct_1404ef300_request, actorAttributes) == offsetof(BSPathingRequest, actorAttributes), "request layout");
static_assert(sizeof(Struct_1404ef300_request) == 0x138, "request layout");

// NavMeshSearchLOS as this function reads it. src: SHAPE
struct Struct_1404ef300_search {
    unsigned char _pad_0[0x8];
    unsigned char nodePool[0x40];       // 08 src: GUESS (confidence: medium) (sub_1404ea810 hands out the nodes)
    clib::BSTScatterTableBody nodes;    // 48 src: GUESS (confidence: high) (node by key)
    unsigned char _pad_70[0xF0];
    Struct_1404ef300_request* request;  // 160
    unsigned char _pad_168[0x20];
    clib::BSTScatterTable* navmeshIds;  // 188 src: GUESS (confidence: medium) (the navmeshes the search may enter)
    bool hasTarget;                     // 190 src: GUESS (confidence: medium)
    unsigned char _pad_191[0x17];
    clib::NiPoint3 target;  // 1A8 src: GUESS (confidence: medium) (the point to see)
};
static_assert(sizeof(Struct_1404ef300_search) == 0x1B8, "search layout");

using NodeEntry = scatter::Entry<unsigned long long, SearchNode*>;
static_assert(sizeof(NodeEntry) == 0x18, "node entry");

}
extern "C" const float DAT_141824804;
extern "C" const float DAT_1420d40c0;
extern "C" const float DAT_141b5bdb0;
extern "C" void* vtbl_1418de258[];
extern "C" bool BSTHashSet_Contains_03560(clib::BSTScatterTable* set, unsigned int key);
extern "C" bool BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle(BSNavmesh* self, unsigned short triangle, BSPathingLockData** lockData, float* cost);
extern "C" float SumAvoidanceShapeWeights(void* avoidNodes, const clib::NiPoint3* point);
extern "C" void BSCRC32_CRC_8Bytes(unsigned int* hash, unsigned int key);
extern "C" SearchNode* PagePool_Allocate(unsigned char* pool);
extern "C" bool BSTScatterTable_InsertOrAssign_e8cf0(clib::BSTScatterTableBody* table, const unsigned long long* key, SearchNode** node, bool* inserted);
// 1404e8cf0: BSTScatterTable::Insert
namespace {

const unsigned int kEdges = 3;
const unsigned int kBlockedEdge = 1;  // src: GUESS (confidence: low) (BSNavmeshEdgeExtraInfo type of an edge never crossed)
const unsigned short kHasEdgeCost = 0x1000;  // src: GUESS (confidence: low) (triangle flag: AccumulateEdgeCost decides)
const unsigned short kNarrow = 0x10;  // src: GUESS (confidence: low) (triangle flag: too narrow for big actors)
const unsigned int kAttributeMask = 0xC;
const unsigned int kAvoidsEdgeCosts = 8;  // src: GUESS (confidence: low)

__forceinline const clib::BSNavmeshTriangle& Triangle(const BSNavmesh* navmesh, unsigned short index) { return navmesh->triangles.items[index]; }

// The extra info of an edge that leaves its navmesh, if it has one.
__forceinline const clib::BSNavmeshEdgeExtraInfo* EdgeInfo(const BSNavmesh* navmesh, unsigned short triangle, unsigned int edge) {
    if (edge > 2 || !(Triangle(navmesh, triangle).triangleFlags & (1u << edge)))
        return nullptr;
    const unsigned int index = Triangle(navmesh, triangle).triangles[edge];  // src: GUESS (high)
    if (index >= navmesh->extraEdgeInfo.size)
        return nullptr;
    return &navmesh->extraEdgeInfo.items[index];
}

// The middle of a triangle.
__forceinline clib::NiPoint3 Center(const BSNavmesh* navmesh, unsigned short index) {
    const clib::BSNavmeshTriangle& triangle = Triangle(navmesh, index);  // src: GUESS (high)
    const clib::NiPoint3& a = navmesh->vertices.items[triangle.vertices[0]].location;  // src: GUESS (high)
    const clib::NiPoint3& b = navmesh->vertices.items[triangle.vertices[1]].location;  // src: GUESS (high)
    const clib::NiPoint3& c = navmesh->vertices.items[triangle.vertices[2]].location;  // src: GUESS (high)
    return {(b.x + a.x + c.x) * kFloat_0p333333, (b.y + a.y + c.y) * kFloat_0p333333, (b.z + a.z + c.z) * kFloat_0p333333};
}

__forceinline clib::NiPoint3 Direction(float x, float y, float z) {
    const float length = ni_math::Sqrt(x * x + y * y + z * z);  // src: GUESS (high)
    if (!(length > kFloat_1em6_copy2))
        return {0.0f, 0.0f, 0.0f};
    const float inverse = 1.0f / length;  // src: GUESS (high)
    return {inverse * x, inverse * y, inverse * z};
}

// Whether the actor of the request may enter the triangle.
__forceinline bool MayEnter(const Struct_1404ef300_search* self, BSNavmesh* navmesh, unsigned short triangle) {
    Struct_1404ef300_request* request = self->request;  // src: GUESS (high)
    if (Triangle(navmesh, triangle).triangleFlags & kHasEdgeCost) {
        if ((request->actorAttributes.data & kAttributeMask) == kAvoidsEdgeCosts)
            return false;
        float cost = 0.0f;  // src: GUESS (high)
        if (!BSPathingLockDataUtils_CanActorOpenClosedDoorsOnNavmeshTriangle(navmesh, triangle, &request->actorAttributes.lockData, &cost))
            return false;
        request = self->request;
    }
    const float radius = request->areaRadius;  // src: GUESS (high)
    if (radius != 0.0f) {
        const clib::NiPoint3 center = Center(navmesh, triangle);  // src: GUESS (high)
        const float dx = center.x - request->areaCenter.x;
        const float dy = center.y - request->areaCenter.y;
        const float dz = center.z - request->areaCenter.z;
        if (dx * dx + dy * dy + dz * dz > radius * radius)
            return false;
    }
    if (request->actorAttributes.radius > fPathingLargeActorRadius_Pathfinding && (Triangle(navmesh, triangle).triangleFlags & kNarrow))
        return false;
    return true;
}

__forceinline void Append(NodeArray& connections, SearchNode* node) {
    unsigned int index;  // src: GUESS (high)
    {
        bstarray::AllocatorFunctor functor(vtbl_1418de258, &connections);
        index = BSTArrayBase_AddUninitialized(&connections.size, &functor, connections.capacity & 0x7FFFFFFF, sizeof(SearchNode*));
    }
    if (index != bstarray::kNoMemory)
        connections.Items()[index] = node;
}

}

// sub_1404ef300  name: NavMeshSearchLOS::GetNodeConnections  // src: FO4_PDB (?GetNodeConnections@NavMeshSearchLOS@@UEAA_NPEBV?$AStarNode@UBSFastNavmeshTriLocation@@...; checked: A* step over the three edges of a navmesh triangle)
// sub_1404ef300: one step of the A* search for a spot with line of sight: for each of the three neighbours of the node's
// triangle that the actor may enter, works out the cost of going there and adds the neighbour's node to the connections.
bool NavMeshSearchLOS::GetNodeConnections_1404ef300(void* node__p, void* connections__p) {
    SKD_FN(1404ef300);
    const SearchNode* node /* src: FO4_PDB */ = (const SearchNode*)node__p;
    NodeArray* connections /* src: FO4_PDB */ = (NodeArray*)connections__p;
    const clib::NiPoint3 from = node->position;  // src: GUESS (high)
    for (unsigned int edge = 0; edge < kEdges; ++edge) {
        BSNavmesh* navmesh;  // src: GUESS (high)
        unsigned short triangle;  // src: GUESS (high)
        unsigned int neighbourEdge;  // src: GUESS (high)
        if (!node->navmesh->GetNeighborFaceAndEdge(node->triangle, edge, (long long*)&navmesh, &triangle, &neighbourEdge))
            continue;
        const clib::BSNavmeshEdgeExtraInfo* info = EdgeInfo(node->navmesh, node->triangle, edge);  // src: GUESS (high)
        if (info && info->type == kBlockedEdge)
            continue;
        if (navmesh != node->navmesh && !BSTHashSet_Contains_03560(((Struct_1404ef300_search*)this)->navmeshIds, navmesh->QNavmeshID()))
            continue;
        if (!MayEnter(((Struct_1404ef300_search*)this), navmesh, triangle))
            continue;

        clib::NiPoint3 center = navmesh->vertices.items[Triangle(navmesh, triangle).vertices[0]].location;  // src: GUESS (high)
        const clib::NiPoint3& b = navmesh->vertices.items[Triangle(navmesh, triangle).vertices[1]].location;
        center.x += b.x;
        center.y += b.y;
        center.z += b.z;
        const clib::NiPoint3& c = navmesh->vertices.items[Triangle(navmesh, triangle).vertices[2]].location;
        center.x += c.x;
        center.y += c.y;
        center.z += c.z;
        center.x *= kFloat_0p333333;
        center.y *= kFloat_0p333333;
        center.z *= kFloat_0p333333;
        float distance = ni_math::Sqrt((from.y - center.y) * (from.y - center.y) + (from.x - center.x) * (from.x - center.x));  // src: GUESS (high)
        float avoidance = 0.0f;  // src: GUESS (high)
        if (void* avoidNodes = ((Struct_1404ef300_search*)this)->request->restrictions.avoidNodeArray)
            avoidance = SumAvoidanceShapeWeights(avoidNodes, &center);
        if (((Struct_1404ef300_search*)this)->hasTarget) {
            // Steps that keep the direction from the target cost less.
            const clib::NiPoint3 away = Direction(from.x - ((Struct_1404ef300_search*)this)->target.x, from.y - ((Struct_1404ef300_search*)this)->target.y, from.z - ((Struct_1404ef300_search*)this)->target.z);  // src: GUESS (high)
            const clib::NiPoint3 step = Direction(from.x - center.x, from.y - center.y, from.z - center.z);  // src: GUESS (high)
            distance *= 1.0f - (away.x * step.x + away.y * step.y + away.z * step.z);
            if (!(distance > 0.0f))
                distance = 0.0f;
        }
        const float cost = (node->cost + distance) * (avoidance + 1.0f);  // src: GUESS (high)

        const unsigned int key = (unsigned int)navmesh->QNavmeshID() << 16 | triangle;  // src: GUESS (high)
        unsigned long long tableKey = key;  // src: GUESS (high)
        unsigned int hash;  // src: GUESS (high)
        BSCRC32_CRC_8Bytes(&hash, key);
        const scatter::Place<NodeEntry> place = scatter::Find<NodeEntry>(&((Struct_1404ef300_search*)this)->nodes, hash, [&](const NodeEntry& entry) { return entry.key == tableKey; });  // src: GUESS (high)
        SearchNode* next;  // src: GUESS (high)
        if (place.entry) {
            next = place.entry->value;
            if (!(next->cost > cost))
                continue;
            // A cheaper way to a node already seen: it leaves the open list and is reached from here.
            if (next->openLink)
                *next->openLink = next->openNext;
            if (next->openNext)
                next->openNext->openLink = next->openLink;
            next->openLink = nullptr;
            next->openNext = nullptr;
            next->cost = cost;
        } else {
            next = PagePool_Allocate(((Struct_1404ef300_search*)this)->nodePool);
            next->estimate = 0.0f;
            next->position = {0.0f, 0.0f, 0.0f};
            next->unk48 = 0;
            next->openLink = nullptr;
            next->openNext = nullptr;
            SearchNode* inserted = next;  // src: GUESS (high)
            next->key = tableKey;
            next->cost = cost;
            bool isNew;  // src: GUESS (high)
            BSTScatterTable_InsertOrAssign_e8cf0(&((Struct_1404ef300_search*)this)->nodes, &tableKey, &inserted, &isNew);
            next->navmesh = navmesh;
            next->triangle = triangle;
            next->position = Center(navmesh, triangle);
            if (((Struct_1404ef300_search*)this)->hasTarget) {
                const float dx = next->position.x - ((Struct_1404ef300_search*)this)->target.x;
                const float dy = next->position.y - ((Struct_1404ef300_search*)this)->target.y;
                next->estimate = ni_math::Sqrt(dx * dx + dy * dy);
            } else {
                next->estimate = 0.0f;
            }
        }
        next->fromNavmesh = node->navmesh;
        next->fromTriangle = node->triangle;
        next->fromEdge = edge;
        Append(*connections, next);
    }
    return true;
}
