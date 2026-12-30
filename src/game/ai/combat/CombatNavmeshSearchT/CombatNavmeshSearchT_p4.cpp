// CombatNavmeshSearchT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatNavmeshSearchT.h
// Part 4: methods whose helper headers / declarations cannot share a translation unit with CombatNavmeshSearchT.cpp.
#include <stddef.h>
#include "types/CombatNavmeshSearchT.h"
#include "types/CombatPathingRequest.h"
#include "types/MovementAgentPathFollowerStandard.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1408dd390_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1408dd390_unk10 {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];  // 90
};
}

namespace {
// Struct_1404f0a60_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f0a60_record_2 {
    unsigned char _pad_0[0x8];
    unsigned char node[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404f0a60_record_2) == 0x10, "Struct_1404f0a60_record_2 layout");
}

namespace {
// Struct_1404f0a60_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404f0a60_record {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404f0a60_record) == 0x18, "Struct_1404f0a60_record layout");
}

// Opaque_1404f0a60_memsetResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404f0a60_memsetResult;

extern "C" void EmptyFunction_ea490();  // 1404ea490
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
extern "C" void BSPathingSolution_FindClosestPointOnPath(MovementAgentPathFollowerStandard* path, void* owner10, float t, float* outTime, float* vec3);  // 1411d9020
extern "C" void BSPathingLocation_ctor_b65c0(void* it);  // 1411b65c0
extern "C" void* BSPathingLocation_ctor_b6950(void* out, float* vec3, void* owner10);  // 1411b6950
extern "C" void BSPathingLocation_assign(void* it, void* from);  // 1411b6ae0
extern "C" void BSPathingLocation_ctor_b6600(void* it, void* from);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(void* it);  // 1411b6ab0
extern "C" bool BSPathingLocation_ResolveNavMeshInfo_b70b0(void* it);  // 1411b70b0
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(void* it, void* out);  // 1411b6fc0
extern "C" bool BSPathingNode_IsTeleportDoorNode(void* elem);  // 141204080
extern "C" void BSTArrayBase_ctor(void* arr);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* p);  // 140ce0ca0
extern "C" void sub_1404f0a60(CombatNavmeshSearchT* self);
extern "C" bool CombatNavmeshSearchT_WalkTrianglesToTarget(void** closure, void* unused, void** ctx, void* tmp);  // 1408e2760
namespace {
__forceinline float negs(float x, float m) {
    return _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(x), _mm_set_ss(m)));
}
}
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned BSRandom_UnsignedInt(unsigned* rng, unsigned n);  // 140ce44e0
extern "C" unsigned short BSNavmesh_FindClosestValidTriangle(char* self, void* a, void* b);  // 1411e2ed0
extern "C" float* BSNavmesh_MoveAwayFromEdge(char* mesh, float* out, float* pos, float radius);  // 1411e45d0
extern "C" float DAT_141b5c730;
extern "C" float DAT_1417ff7c4;
extern "C" float DAT_1417f7cf0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_14183f3c4;
extern "C" char* DAT_1431ec8d8;

// sub_1404f0a60  name: CombatNavmeshSearchT::ResetState  // src: GUESS (confidence: low) (clears record array and state block)
// Walks 0x18-byte records at self+0x68 (releasing non-null slots), sets counters at +0x50/+0x54, memsets self+0x78 (0xA0 bytes), clears three qwords at +0x118/+0x120/+0x128.
void* CombatNavmeshSearchT::ResetState() {
    SKD_FN(1404f0a60);
    Struct_1404f0a60_record* record = (Struct_1404f0a60_record*)this->nodeMapEntries;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    if (record) {
        count = this->nodeMapCapacity;
        if (count) {
            do {
                --count;
                if (record->next) {
                    ((void (*)(void*, void*))EmptyFunction_ea490)(record, ((Struct_1404f0a60_record_2*)record)->node);
                    record->next = 0;
                }
                ++record;
            } while (count);
            count = this->nodeMapCapacity;
        }
    } else {
        this->nodeMapCapacity = 0;
        count = 0;
    }
    this->nodeMapFree = count;
    this->unk54 = count;
    Opaque_1404f0a60_memsetResult* memsetResult = (Opaque_1404f0a60_memsetResult*)crt_memset(&this->searchQueueBuckets, 0, 0xA0);  // src: GUESS (low)
    *(void**)&this->bestNodeSoFar = 0;
    *(void**)&this->lastSearchedNode = 0;
    *(void**)&this->startAStarNode = 0;
    return memsetResult;  // src: GUESS (low)
}

namespace begin_with_path {

const unsigned int kNone = 0xFFFFFFFF;

struct Node {  // BSPathingNode
    char unk00[0x2B];
    unsigned char flags;
    char unk2C[0x1C];
};
struct Nodes {  // BSTArray<BSPathingNode>, of a BSPathingSolution
    const Node* data;
    unsigned int capacity;
    unsigned int unk0C;
    unsigned int size;
};
static_assert(sizeof(Node) == 0x48, "retail layout");

struct alignas(16) Location {  // BSPathingLocation
    char bytes[0x40];
    __forceinline Location() { BSPathingLocation_ctor_b65c0(bytes); }
    __forceinline explicit Location(const Node& node) { BSPathingLocation_ctor_b6600(bytes, (void*)&node); }
    __forceinline Location(clib::NiPoint3& place, CombatPathingRequest* request) { BSPathingLocation_ctor_b6950(bytes, &place.x, &request->start); }
    __forceinline ~Location() { BSPathingLocation_dtor_b6ab0(bytes); }
};

struct Place {  // BSFastNavmeshTriLocation
    long long navmesh;
    unsigned short triangle;
    unsigned int unk0C;
    clib::NiPoint3 location;
    __forceinline Place() { location.x = location.y = location.z = 0.0f; }
};
struct PlaceAtEdge {  // the same, and the edge over which the triangle was entered
    long long navmesh;
    unsigned short triangle;
    unsigned int unk0C;
    unsigned int edge;
    unsigned int unk14;
    clib::NiPoint3 location;
};
static_assert(offsetof(Place, location) == 0x10 && offsetof(PlaceAtEdge, edge) == 0x10 && offsetof(PlaceAtEdge, location) == 0x18, "retail layout");

struct Places {  // BSScrapArray<BSFastNavmeshTriLocation>
    void* allocator;
    Place* data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;
    unsigned int unk1C;
    __forceinline Places() : allocator(nullptr), data(nullptr), capacity(0) { BSTArrayBase_ctor(&size); }
    __forceinline ~Places() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Add(const Place& place) {
        struct {
            void* vtbl;
            void* array;
        } adding = {BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable, this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, &adding, capacity, sizeof(Place));
        if (index == kNone)
            return;
        data[index].navmesh = place.navmesh;
        data[index].triangle = place.triangle;
        data[index].location = place.location;
    }
    // Up to the first node that is not on the navigation mesh
    __forceinline void AddFrom(const Nodes& nodes, unsigned int first) {
        for (unsigned int i = first; i < nodes.size && !BSPathingNode_IsTeleportDoorNode((void*)&nodes.data[i]); ++i) {
            Location location(nodes.data[i]);
            BSPathingLocation_ResolveNavMeshInfo_b70b0(&location);
            Place place;
            if (!BSPathingLocation_GetFastNavMeshTriLocation(&location, &place))
                break;
            Add(place);
        }
    }
};

__forceinline unsigned int RoundUp(float value) {
    float rounded = (float)(int)value;
    if (rounded - value < 0.0f)
        rounded += 1.0f;
    return (unsigned int)(long long)rounded;
}

__forceinline unsigned int LastUnk8(const Nodes& nodes) {
    const unsigned char kUnk8 = 8;
    for (int i = (int)nodes.size - 1; i >= 0; --i)
        if (nodes.data[i].flags & kUnk8)
            return i;
    return kNone;
}

struct SearchNode {
    unsigned long long unk00;
    Place place;
};

// Walks over the triangles from each place to the next one; every step becomes a node of the search.
__forceinline void AddAsFound(CombatNavmeshSearchT* search, Place& from, Places& ahead) {
    struct Walk {
        CombatNavmeshSearchT* search;
        SearchNode* node;
        Place* from;
        Place* to;
        unsigned int edge;
    } walk;
    struct Line {
        PlaceAtEdge* from;
        clib::NiPoint3* to;
    };
    sub_1404f0a60(search);
    typedef SearchNode* (*AddStartNode)(CombatNavmeshSearchT*, Place*, float cost);
    walk.node = ((AddStartNode)(*(const CombatNavmeshSearchT_vtbl**)search)->AddStartNode)(search, &from, 0.0f);
    walk.edge = kNone;
    for (unsigned int i = 0; i < ahead.size; ++i) {
        const Place& now = walk.node->place;
        PlaceAtEdge start = {now.navmesh, now.triangle, 0, walk.edge, 0, now.location};
        Line line = {&start, &ahead.data[i].location};
        walk.search = search;
        walk.from = &walk.node->place;
        walk.to = &ahead.data[i];
        PlaceAtEdge end;
        end.location.x = end.location.y = end.location.z = 0.0f;
        char unk;
        if (!CombatNavmeshSearchT_WalkTrianglesToTarget((void**)&line, &unk, (void**)&walk, &end))
            break;
    }
}

}  // namespace begin_with_path

// sub_1408e1ff0  name: CombatNavmeshSearch::SetupSearch  // src: LE_MAP (?SetupSearch@CombatNavmeshSearch@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Begins the search with the path that somebody is on already, if there is one: its nodes ahead of them are put in as if they had just been found. So a new
// search mostly goes on where the old one ended, instead of from where they stand.
// locals: src: GUESS (confidence: high) (named from their use)
void CombatNavmeshSearchT::RebuildPathSegments() {
    SKD_FN(1408e1ff0);
    using namespace begin_with_path;
    CombatPathingRequest* const request = (CombatPathingRequest*)this->request;
    if (!request->updatingPath) return;
    const Nodes& nodes = *(const Nodes*)&((Struct_1408dd390_unk10*)request->updatingPath)->unk90[0];
    float passed = 0.0f;  // how many nodes, and a part of one
    clib::NiPoint3 place = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};
    BSPathingSolution_FindClosestPointOnPath((MovementAgentPathFollowerStandard*)request->updatingPath, &request->start, 0.0f, &passed, &place.x);
    unsigned int first = passed <= 0.0f ? 1 : RoundUp(passed);
    const unsigned int kUnk10 = 1 << 4;
    if (request->flags & kUnk10) return;

    Location start;
    const unsigned int last = LastUnk8(nodes);
    if (last == kNone || last < first) {
        Location resolved(place, request);
        BSPathingLocation_assign(&start, &resolved);
    } else {
        BSPathingLocation_assign(&start, (void*)&nodes.data[last]);
        first = last + 1;
    }
    Place from;
    if (!BSPathingLocation_ResolveNavMeshInfo_b70b0(&start) || !BSPathingLocation_GetFastNavMeshTriLocation(&start, &from)) return;
    Places ahead;
    ahead.AddFrom(nodes, first);
    if (ahead.size == nodes.size - first) AddAsFound(this, from, ahead);
}
