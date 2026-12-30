// NavMeshSearchClosePoint: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NavMeshSearchClosePoint.h
#include "ni_math.h"
#include "nav_mesh_search.h"
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include "types/NavSearchNodePage.h"
#include "types/NavMeshSearchClosePoint.h"
#include <intrin.h>
#include <xmmintrin.h>
#include <stdint.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404e77c0_listHead: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 5 accesses, class not known)
struct Struct_1404e77c0_listHead {
    unsigned char _pad_0[0x8];
    unsigned long long head;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
}

namespace {
// Struct_1404e84b0_a2_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_1404e84b0_a2_el {
    unsigned char position[0xC];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_1404e77c0_Worth_currentRequest: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404e77c0_Worth_currentRequest {
    unsigned char _pad_0[0x138];
    signed char unk138;  // 138
};
static_assert(sizeof(Struct_1404e77c0_Worth_currentRequest) == 0x139, "Struct_1404e77c0_Worth_currentRequest layout");
}

namespace {
// Struct_1404e78d0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e78d0_refObj {
    void* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404e78d0_refObj) == 0x10, "Struct_1404e78d0_refObj layout");
}

namespace {
// Struct_1404e96f0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e96f0_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1404e96f0_refObj) == 0x10, "Struct_1404e96f0_refObj layout");
}

namespace {
// Struct_1404e77c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e77c0_self {
    unsigned char _pad_0[0x78];
    unsigned char openNodeBuckets[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NavMeshSearchClosePoint)
};
static_assert(sizeof(Struct_1404e77c0_self) == 0x80, "Struct_1404e77c0_self layout");
}

namespace {
// Struct_1404e84b0_apNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e84b0_apNode {
    unsigned char _pad_0[0x8];
    char* navmesh;                        // 08  src: GUESS (medium)
    unsigned short triangleIndex;               // 10  src: GUESS (medium)
    unsigned char _pad_12[0x6];
    float x;                        // 18  src: GUESS (medium)
    float y;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e84b0_apNode) == 0x20, "Struct_1404e84b0_apNode layout");
}

namespace {
// Struct_1404e84b0_mesh: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e84b0_mesh {
    unsigned char _pad_0[0x10];
    char* verts;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    char* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e84b0_mesh) == 0x30, "Struct_1404e84b0_mesh layout");
}

namespace {
// Struct_1404e84b0_tri: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e84b0_tri {
    unsigned char _pad_0[0x2];
    unsigned short vertexB;  // +02  src: GUESS (medium)
    unsigned short vertexC;  // +04  src: GUESS (medium)
    unsigned char _pad_6[0x6];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404e84b0_tri) == 0x10, "Struct_1404e84b0_tri layout");
}

namespace {
// Struct_1404e84b0_currentRequest: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404e84b0_currentRequest {
    unsigned char _pad_0[0x98];
    char* avoidNodes;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x20];
    float radius;  // C0  src: GUESS (medium)
    unsigned char _pad_C4[0x76];
    unsigned char succeeded;  // 13A  // src: FO4_PDB (confidence: medium) (PathingRequestClosePoint::bSucceeded)
    unsigned char _pad_13B[0x5];
};
static_assert(sizeof(Struct_1404e84b0_currentRequest) == 0x140, "Struct_1404e84b0_currentRequest layout");
}

namespace {
// Struct_1404e84b0_navData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e84b0_navData {
    unsigned char _pad_0[0x10];
    float centerX;                        // 10  src: GUESS (medium)
    float centerY;                        // 14  src: GUESS (medium)
    unsigned char _pad_18[0xE8];
    float repelX;                       // 100  src: GUESS (low)
    float repelY;                       // 104  src: GUESS (low)
    unsigned char _pad_108[0x22];
    unsigned char flags;  // 12A  src: GUESS (medium)
    unsigned char _pad_12B[0x5];
    float minDist;                       // 130  src: GUESS (low)
    float maxDist;                       // 134  src: GUESS (low)
    unsigned char requireFlaggedTriangle;               // 138  src: GUESS (low)
    unsigned char stochastic;           // 139  // src: FO4_PDB (confidence: medium) (PathingRequestClosePoint::bStochastic)
    unsigned char _pad_13A[0x2];
};
static_assert(sizeof(Struct_1404e84b0_navData) == 0x13C, "Struct_1404e84b0_navData layout");
}

namespace {
// Struct_1404e84b0_p160: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404e84b0_p160 {
    unsigned char _pad_0[0x58];
    unsigned char resultLocation[0x2B];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk83;                // 83
};
static_assert(sizeof(Struct_1404e84b0_p160) == 0x84, "Struct_1404e84b0_p160 layout");
}

// Opaque_1404e8010_verts: an object the code only passes on; src: SHAPE (class not known)

namespace {
struct Struct_1404e8010_v25;
}

namespace {
// Struct_1404e8010_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404e8010_v25 {
    float unk00;                        // 00
    float unk04;                        // 04
    void* unk08;                        // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    long long unk18;                    // 18
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
    void* unk28;                        // 28
    unsigned short unk30;               // 30
    unsigned char _pad_32[0x6];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
    long long unk40;                    // 40
    long long unk48;                    // 48
    void* unk50;                        // 50
    void* unk58;                        // 58
};
static_assert(sizeof(Struct_1404e8010_v25) == 0x60, "Struct_1404e8010_v25 layout");
}
extern "C" char vtbl_1418de218[];
extern "C" char vtbl_1418de238[];
extern "C" char DAT_1420b32c0[];
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" char DAT_1420d40d8[];
extern "C" char vtbl_1418de258[];
extern "C" char DAT_1417e1408[];
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(void* rng, unsigned n);  // 140ce44e0
extern "C" bool BSNavmesh_GetMatchingTri_dfcc0(char* a1, char* a2);  // 1411dfcc0
extern "C" char PathSearchContext_ValidateEdgeAndApplyCost(char* self, char* edge, float* costOut);  // 1404ea290
extern "C" char* PagePool_Allocate(char* self);  // 1404ea810
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct Rec {
    char data[0x30];
};
}
extern "C" char* BSPathingLocation_ctor(char* out, char* src);  // 1411b66b0
extern "C" char* BSPathingLocation_ctor_b68b0(char* out, const float* pos, unsigned long long a3);  // 1411b68b0
extern "C" void BSPathingLocation_dtor_b6ab0(char* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" bool NavMesh_IsSphereClear(void* a1, const char* center, float radius);  // 1411be010
extern "C" unsigned long long BSNavmesh_QNavmeshInfo(char* a);  // 1411deea0
extern "C" void BSNavmeshMath_RandomPointOnTriangle(const float* a, const float* b, const float* c, float* out);  // 1411fcda0
extern "C" float SumAvoidanceShapeWeights(char* shapeList, const float* point);  // 1411fe8a0
extern "C" float DAT_141b5be14;
extern "C" void* DAT_1431ec8d8;
namespace {
struct ScopedRec {
    Rec r;
    __forceinline ScopedRec(const float* pos, unsigned long long a3) {
        BSPathingLocation_ctor_b68b0(r.data, pos, a3);
    }
    __forceinline ScopedRec(char* src) {
        BSPathingLocation_ctor(r.data, src);
    }
    __forceinline ~ScopedRec() {
        BSPathingLocation_dtor_b6ab0(r.data);
    }
};

struct TriInfo {
    char* mesh;
    uint16_t triIdx;
    uint16_t pad1;
    uint32_t pad2;
    float x;
    float y;
    float z;
    uint32_t pad3;
};
}
extern "C" char DAT_1418de238[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404e77c0  name: NavMeshSearchClosePoint::NavMeshSearchClosePoint  // src: LE_MAP (??0NavMeshSearchClosePoint@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1404e77c0 -- NavMeshSearchClosePoint ctor (inlined AStarSearch<...> base ctor)
NavMeshSearchClosePoint* NavMeshSearchClosePoint::Construct() {
    SKD_FN(1404e77c0);
    NavMeshSearchClosePoint* self /* src: GUESS (high) */ = this;
    typedef unsigned long long u64;
    // base vtable is set first, then overwritten with the derived vtable below
    *(void**)self = vtbl_1418de218;
    u64* listHead = &self->nodeHeap;  // src: GUESS (medium) self-linked sentinel node
    listHead[0] = 0;
    *(u64*)&((Struct_1404e77c0_listHead*)listHead)->head = (u64)listHead;
    *(u64*)&((Struct_1404e77c0_listHead*)listHead)->unk10 = 0;
    *(u64*)&((Struct_1404e77c0_listHead*)listHead)->unk18 = 0;
    *(u64*)&((Struct_1404e77c0_listHead*)listHead)->unk20 = 0;
    *(u64*)&((Struct_1404e77c0_listHead*)listHead)->unk28 = 0;
    this->allocatedNodeCount = 0;
    *(u64*)&self->nodeMapCapacity = 0;
    this->nodeMapGood = 0;
    *(void**)&this->nodeMapSentinel = g_NavMeshSearchClosePoint_ctor_data;
    self->nodeMapEntries = 0;
    this->searchQueueMaxFitness = 0xBF800000u;  // float -1.0f
    crt_memset(((Struct_1404e77c0_self*)self)->openNodeBuckets, 0, 0xA0);  // src: GUESS (low)
    self->bestNodeSoFar = 0;
    self->lastSearchedNode = 0;
    self->startAStarNode = 0;
    this->connectedNodesCapacity = 0x80000000u;
    BSTArrayBase_ctor(&self->connectedNodesCount);  // src: GUESS (low)
    self->unk158 = 0;  // single-byte store through char*; kept as-is
    *(void**)self = vtbl_1418de238;
    self->currentRequest = 0;
    self->startNodeLocation = 0;
    this->unk180 = 0;
    *(u64*)&self->unk18C = 0;
    *(u64*)&self->unk194 = 0;
    *(u64*)&self->unk19C = 0;
    *(u64*)&self->avoidNodeCenterX = 0;
    *(unsigned int*)&self->unk1AC = 0;
    self->filters = 0;
    return self;  // src: GUESS (low)
}

// sub_1404e78d0  name: NavMeshSearchClosePoint::~NavMeshSearchClosePoint  // src: FO4_PDB (??1NavMeshSearchClosePoint@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 15.3, gap 5.1)
// sub_1404e78d0 -- NavMeshSearchClosePoint dtor: vptr, release ref at +0x160, tail-call base dtor
void NavMeshSearchClosePoint::Destruct() {
    SKD_FN(1404e78d0);
    (*(void**)this) = vtbl_1418de238;
    Struct_1404e78d0_refObj* refObj = (Struct_1404e78d0_refObj*)this->currentRequest;  // src: GUESS (medium) ref-counted object held at +0x160
    // refcount lives at +8; last release calls the object's slot-0 destructor
    if (refObj && _InterlockedExchangeAdd((long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    this->Destruct_1404e91f0();
}

namespace {

struct SearchNode {  // a navsearch::Node: AStarNode<BSNavmeshTriLocation, BSNavmeshTriEdge>
    float cost;                         // 00  of the way from the start
    float estimate;                     // 04  how good it is to go on from here
    BSNavmesh* mesh;                    // 08
    unsigned short triangle;            // 10
    unsigned char _pad_12[6];
    ni_math::Point3 place;  // 18
    unsigned _pad_24;
    BSNavmesh* fromMesh;                // 28  over which edge one comes here
    unsigned short fromTriangle;        // 30
    unsigned char _pad_32[6];
    int fromEdge;  // 38
};
static_assert(offsetof(SearchNode, fromEdge) == 0x38, "AStarNode layout");

struct NodeList {  // BSTSmallArray<SearchNode*, 3>
    int capacity;  // 00  negative: the items are inside the list
    int _pad_4;
    union {
        SearchNode** heapItems;
        SearchNode* ownItems[3];
    };
    unsigned size;  // 20
    __forceinline void Add(SearchNode* node) {
        void* allocator[2] = {vtbl_1418de258, this};
        const unsigned index = BSTArrayBase_AddUninitialized(&size, allocator, capacity & 0x7FFFFFFF, sizeof(node));
        allocator[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        if (index != 0xFFFFFFFF) (capacity < 0 ? ownItems : heapItems)[index] = node;
    }
};
static_assert(offsetof(NodeList, size) == 0x20, "BSTSmallArray layout");

struct Triangle {  // BSNavmeshTriangle
    unsigned short corners[3];
    unsigned short edges[3];
    unsigned flags;  // 0C
};
__forceinline const Triangle* TriangleOf(const BSNavmesh* mesh, unsigned short index) { return (const Triangle*)mesh->triangles.data + index; }
__forceinline ni_math::Point3 CenterOf(const BSNavmesh* mesh, const Triangle* triangle) {
    using namespace ni_math;
    const Point3* const vertices = (const Point3*)mesh->vertices.data;
    const unsigned short* const corners = triangle->corners;
    return (vertices[corners[1]] + vertices[corners[0]] + vertices[corners[2]]) * 0.333333f;
}

struct Crossing {  // from one triangle over an edge into the next, as those who say what that costs want it
    ni_math::Point3 from, to;
    struct {
        BSNavmesh* mesh;                // 18
        unsigned short triangle;        // 20
        unsigned char _pad_A[6];
        int number;  // 28
    } edge;
    struct {
        BSNavmesh* mesh;                // 30
        unsigned short triangle;        // 38
    } next;
    const Triangle* fromTriangle;       // 40
    const Triangle* toTriangle;         // 48
    float cost;                         // 50  until here
};
static_assert(offsetof(Crossing, next) == 0x30 && offsetof(Crossing, cost) == 0x50, "crossing layout");

// The nearer to the wanted place the more, and more on roads for those who like them.
__forceinline float Worth(const NavMeshSearchClosePoint* search, const ni_math::Point3& place, const Triangle* triangle) {
    using namespace ni_math;
    const unsigned kPreferred = 1 << 6;  // src: COMMONLIB (BSNavmeshTriangle::TriangleFlag)
    const bool likesRoads = ((Struct_1404e77c0_Worth_currentRequest*)search->currentRequest)->unk138 != 0;
    const float factor = likesRoads && (triangle->flags & kPreferred) ? *(const float*)fPreferredTriangleMultiplier_Pathfinding : 1.0f;
    const float radius = search->searchRadius;
    const float worth = (radius - ni_math::Length(place - *(const ni_math::Point3*)&search->avoidNodeCenterX)) * factor;
    return worth > radius ? radius : worth > 0.0f ? worth
                                                  : 0.0f;
}

}  // namespace

// sub_1404e8010  name: NavMeshSearchClosePoint::GetNodeConnections  // src: LE_MAP (?GetNodeConnections@NavMeshSearchClosePoint@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@AAV?$BSTSmallArray@PAV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@$02@@@Z, matched by vtable slot 0x1 of NavMeshSearchClosePoint)
// One step of the search for a place near a point: gives out the neighbours of a triangle that haven't been reached yet, or not at so low a cost. The edges
// come in an order made by chance, so that not everybody takes the same way.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned int NavMeshSearchClosePoint::GetNodeConnections(float* searchNode /* src: GUESS (high) */, unsigned* connectedNodes /* src: GUESS (high) */) {
    SKD_FN(1404e8010);
    using namespace ni_math;
    const SearchNode* const node = (const SearchNode*)searchNode;
    alignas(16) Crossing crossing;
    crossing.to = {0.0f, 0.0f, 0.0f};
    crossing.edge.mesh = node->mesh;
    crossing.edge.triangle = node->triangle;
    crossing.fromTriangle = TriangleOf(node->mesh, node->triangle);
    crossing.from = node->place;
    crossing.cost = node->cost;

    const unsigned order = BSRandom_UnsignedInt(GetSharedRandomGenerator(), 0xFFFFFFFF) % 6;
    const int step = order % 2 + 1;
    int edge = order / 2;
    for (int i = 0; i < 3; ++i, edge = (step + edge) % 3) {
        crossing.edge.number = edge;
        if (!BSNavmesh_GetMatchingTri_dfcc0((char*)&crossing.edge, (char*)&crossing.next)) continue;  // nothing there
        BSNavmesh* const mesh = crossing.next.mesh;
        const Triangle* const triangle = TriangleOf(mesh, crossing.next.triangle);
        crossing.toTriangle = triangle;
        const Point3 place = CenterOf(mesh, triangle);
        crossing.to = place;
        if (!this->filters || !triangle || !crossing.fromTriangle) continue;
        const float dx = place.x - crossing.from.x, dy = place.y - crossing.from.y;
        float cost = Sqrt(dx * dx + dy * dy);
        if (!PathSearchContext_ValidateEdgeAndApplyCost((char*)this->filters, (char*)&crossing, &cost)) continue;
        cost += node->cost;

        const unsigned key = mesh->QNavmeshID() << 16 | crossing.next.triangle;
        navsearch::Search* const search = (navsearch::Search*)this;
        const auto makeNode = [&] {
            navsearch::Node* const made = (navsearch::Node*)PagePool_Allocate((char*)&search->pool);
            made->estimate = 0.0f;
            made->position[0] = made->position[1] = made->position[2] = 0.0f;
            made->unk48 = 0;
            made->previousLink = nullptr;
            made->next = nullptr;
            return made;
        };
        navsearch::Node* reached;
        const navsearch::AddResult result = navsearch::AddNode(search, key, cost, makeNode, &reached);
        if (result == navsearch::kAdd_NotCheaper) continue;
        SearchNode* const neighbor = (SearchNode*)reached;
        if (result == navsearch::kAdd_New) {
            neighbor->mesh = mesh;
            neighbor->triangle = crossing.next.triangle;
            neighbor->place = place;
            neighbor->estimate = Worth(this, place, triangle);
        }
        neighbor->fromMesh = crossing.edge.mesh;
        neighbor->fromTriangle = crossing.edge.triangle;
        neighbor->fromEdge = crossing.edge.number;
        ((NodeList*)connectedNodes)->Add(neighbor);
    }
    return true;
}

// sub_1404e84b0  name: NavMeshSearchClosePoint::IsGoalNode  // src: LE_MAP (?IsGoalNode@NavMeshSearchClosePoint@@UAE_NPBV?$AStarNode@UBSFastNavmeshTriLocation@@UBSFastNavmeshEdgeHandle@@@@@Z, matched by vtable slot 0x2 of NavMeshSearchClosePoint)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1404e84b0: navmesh triangle/vertex distance, visibility, and pathing test
unsigned int NavMeshSearchClosePoint::IsGoalNode(char* apNode /* name src: FO4_PDB */) {
    SKD_FN(1404e84b0);
    bool res = false;
    Struct_1404e84b0_navData* navData = (Struct_1404e84b0_navData*)this->currentRequest;  // src: GUESS (low)
    if (navData->stochastic != 0) {
        Struct_1404e84b0_mesh* mesh = (Struct_1404e84b0_mesh*)((Struct_1404e84b0_apNode*)apNode)->navmesh;  // src: GUESS (medium)
        Struct_1404e84b0_tri* tri = (Struct_1404e84b0_tri*)(mesh->triangles + ((size_t)((Struct_1404e84b0_apNode*)apNode)->triangleIndex << 4));  // src: GUESS (medium)
        if (navData->requireFlaggedTriangle == 0 || ((tri->flags >> 6) & 1) != 0) {
            float maxDist = navData->maxDist;
            float minDist = navData->minDist;
            float halfMax = maxDist * kFloat_0p5_copy3;
            minDist = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(minDist), _mm_set_ss(halfMax)));
            float maxDistSq = maxDist * maxDist;
            float minDistSq = minDist * minDist;

            char* verts = mesh->verts;
            const float* vertA = (const float*)&((Struct_1404e84b0_a2_el*)verts)[((uint16_t*)tri)[0]];  // src: GUESS (low)
            const float* vertB = (const float*)&((Struct_1404e84b0_a2_el*)verts)[*(uint16_t*)&tri->vertexB];  // src: GUESS (low)
            const float* vertC = (const float*)&((Struct_1404e84b0_a2_el*)verts)[*(uint16_t*)&tri->vertexC];  // src: GUESS (low)

            unsigned int count;
            if ((navData->flags & 2) != 0) {
                count = 20;
            } else {
                float py = navData->repelY;
                float px = navData->repelX;

                float startOffsetY = py - ((Struct_1404e84b0_apNode*)apNode)->y;
                float startOffsetX = px - ((Struct_1404e84b0_apNode*)apNode)->x;
                unsigned int startCount = !(startOffsetX * startOffsetX + startOffsetY * startOffsetY >= minDistSq) ? 0 : 10;

                float vertAOffsetY = py - vertA[1];
                float vertAOffsetX = px - vertA[0];
                unsigned int vertACount = !(vertAOffsetX * vertAOffsetX + vertAOffsetY * vertAOffsetY >= minDistSq) ? startCount : (startCount + 10);

                float vertBOffsetY = py - vertB[1];
                float vertBOffsetX = px - vertB[0];
                unsigned int vertBCount = !(vertBOffsetX * vertBOffsetX + vertBOffsetY * vertBOffsetY >= minDistSq) ? vertACount : (vertACount + 10);

                float vertCOffsetY = py - vertC[1];
                float vertCOffsetX = px - vertC[0];
                count = !(vertCOffsetX * vertCOffsetX + vertCOffsetY * vertCOffsetY >= minDistSq) ? vertBCount : (vertBCount + 10);
            }

            float pt[3];
            *(uint64_t*)&pt[0] = 0;
            *(uint32_t*)&pt[2] = 0;

            if (count != 0) {
                unsigned int i = 0;
                do {
                    BSNavmeshMath_RandomPointOnTriangle(vertA, vertB, vertC, pt);
                    float dy = navData->centerY - pt[1];
                    float dx = navData->centerX - pt[0];
                    if (dx * dx + dy * dy <= maxDistSq) {
                        bool ok = true;
                        if ((navData->flags & 2) == 0) {
                            float vertBOffsetY = navData->repelY - pt[1];
                            float vertBOffsetX = navData->repelX - pt[0];
                            ok = (vertBOffsetX * vertBOffsetX + vertBOffsetY * vertBOffsetY) >= minDistSq;
                        }
                        if (ok) {
                            unsigned long long h = BSNavmesh_QNavmeshInfo(((Struct_1404e84b0_apNode*)apNode)->navmesh);
                            ScopedRec rec42(pt, h);
                            float farg = ((Struct_1404e84b0_currentRequest*)this->currentRequest)->radius;
                            if (NavMesh_IsSphereClear(BSPathing_pInstance, rec42.r.data, farg)) {
                                float val = 0.0f;
                                char* subObj = ((Struct_1404e84b0_currentRequest*)this->currentRequest)->avoidNodes;
                                if (subObj) {
                                    val = SumAvoidanceShapeWeights(subObj, pt);
                                }
                                if (val <= 0.0f) {
                                    TriInfo info;
                                    info.mesh = ((Struct_1404e84b0_apNode*)apNode)->navmesh;
                                    info.triIdx = ((Struct_1404e84b0_apNode*)apNode)->triangleIndex;
                                    info.x = pt[0];
                                    info.y = pt[1];
                                    info.z = pt[2];
                                    {
                                        ScopedRec rec41((char*)&info);
                                        Struct_1404e84b0_p160* pathLocation = (Struct_1404e84b0_p160*)this->currentRequest;
                                        uint8_t savedByte = pathLocation->unk83;
                                        BSPathingLocation_assign((Rec*)&pathLocation->resultLocation, &rec41.r);
                                        pathLocation->unk83 = savedByte;
                                        ((Struct_1404e84b0_currentRequest*)this->currentRequest)->succeeded = 1;
                                        res = true;
                                    }
                                    return (unsigned int)(bool)(res);
                                }
                            }
                        }
                    }
                } while (++i < count);
            }
        }
    } else {
        if (navData->requireFlaggedTriangle != 0) {
            Struct_1404e84b0_mesh* mesh = (Struct_1404e84b0_mesh*)((Struct_1404e84b0_apNode*)apNode)->navmesh;  // src: GUESS (medium)
            Struct_1404e84b0_tri* tri = (Struct_1404e84b0_tri*)(mesh->triangles + ((size_t)((Struct_1404e84b0_apNode*)apNode)->triangleIndex << 4));  // src: GUESS (medium)
            if (((tri->flags >> 6) & 1) == 0) {
                return (unsigned int)(bool)(false);
            }
        }
        float dy = navData->centerY - ((Struct_1404e84b0_apNode*)apNode)->y;
        float dx = navData->centerX - ((Struct_1404e84b0_apNode*)apNode)->x;
        float dist = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy)));
        if (dist >= this->minDistance) {
            unsigned long long h = BSNavmesh_QNavmeshInfo(((Struct_1404e84b0_apNode*)apNode)->navmesh);
            ScopedRec rec41((const float*)&((Struct_1404e84b0_apNode*)apNode)->x, h);
            float farg = ((Struct_1404e84b0_currentRequest*)this->currentRequest)->radius;
            if (NavMesh_IsSphereClear(BSPathing_pInstance, rec41.r.data, farg)) {
                float val = 0.0f;
                char* subObj = ((Struct_1404e84b0_currentRequest*)this->currentRequest)->avoidNodes;
                if (subObj) {
                    val = SumAvoidanceShapeWeights(subObj, (const float*)&((Struct_1404e84b0_apNode*)apNode)->x);
                }
                res = !(val > 0.0f);
            }
        }
    }
    return (unsigned int)(bool)(res);
}

// sub_1404e96f0  name: NavMeshSearchClosePoint::`scalar deleting destructor'  // src: LE_MAP (??_GNavMeshSearchClosePoint@@UAEPAXI@Z, matched by vtable slot 0x0 of NavMeshSearchClosePoint)
NavMeshSearchClosePoint* NavMeshSearchClosePoint::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(1404e96f0);
    (*(void**)this) = NavMeshSearchClosePoint_vftable;
    Struct_1404e96f0_refObj* refObj = (Struct_1404e96f0_refObj*)this->currentRequest;  // src: GUESS (medium) (ref-counted member at +0x160)
    // Drop one reference; the last release destroys the object through its vtable slot 0.
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
    this->Destruct_1404e91f0();  // src: GUESS (low)
    if (flag & 1)
        operator_delete_sized(this, 0x1c8);
    return this;  // src: GUESS (low)
}
