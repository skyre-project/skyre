// CombatPathBuilderOpen: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathBuilderOpen.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with CombatPathBuilderOpen.cpp.
#include "types/CombatNavmeshSearch.h"
#include "polymorphic_object.h"
#include "types/CombatNavmeshSearchT.h"
#include "types/BSPathingSolution.h"
#include "types/CombatPathingRequest.h"
#include "types/CombatPathBuilderOpen.h"
#include <stdint.h>
#include <stddef.h>
#include "types/BSPathingLocation.h"
#include "global_names.h"  // global names
#include "types/CombatPathBuilder.h"

namespace {
struct Rec;
}
extern "C" unsigned PathBuilderFlight_AppendWaypoint(char* self, BSPathingLocation* src);  // 1404f3a10
extern "C" bool CombatPathBuilder_ConstructPath(char* self, char* search);  // 1408df780
extern "C" void CombatPathingRequest_FinishedSearch(...);  // 1408e4e70
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
namespace {
struct IAllocatorFunctor_1408e18b0;
}
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_1408e18b0* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(...);  // 140ce0ca0
namespace {
struct ScrapArray_1408e18b0;
}
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_1408e18b0* arr);  // 140ce11f0
extern "C" void* BSPathingLocation_ctor_b6600(void* self, void* src);  // 1411b6600
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" Rec* BSPathingLocation_assign(Rec* self, const Rec* src);  // 1411b6ae0
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(unsigned* self, long long* out);  // 1411b6fc0
extern "C" void* ExpiredNavmeshesAutoReadLock_ctor(void* self);  // 1411c1260
extern "C" void ReleasePathingReadLock(void);  // 1411c1290
extern "C" void BSPathingSolution_SetLoadedVirtualNodeIndices(char* a, char* b, char* c);  // 1411d7bc0
extern "C" void* BSPathingNode_ctor_03cd0(void* self, void* arLocation, unsigned int* arTangent);  // 141203cd0
extern "C" void BSPathingNode_dtor(char* self);  // 141203e30
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" float DAT_1420a3d18;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct IAllocatorFunctor_1408e18b0 {
    void** vtbl;
    char* alloc;
    __forceinline IAllocatorFunctor_1408e18b0(char* a) : vtbl(vtbl_1417e16e8), alloc(a) {}
    __forceinline ~IAllocatorFunctor_1408e18b0() { vtbl = vtbl_1417e1408; }
};

}

namespace detailed_path {

enum { kFound = 3,
       kFailed = 4 };  // CombatPathBuilder::STATE; src: GUESS (high)
const unsigned int kAllowsIncompletePath = 1;  // of BSPathingSearchParameters::flags; src: GUESS (high)
const unsigned int kUpdatesGoal = 2;  // of a location's flags; src: GUESS (medium)

struct NavmeshReadLock {  // ExpiredNavmeshesAutoReadLock
    char unk00;
    __forceinline NavmeshReadLock() { ExpiredNavmeshesAutoReadLock_ctor(this); }
    __forceinline ~NavmeshReadLock() { ReleasePathingReadLock(); }
};

struct BadLinks {  // BSScrapArray<BSFastNavmeshEdgeHandle>
    void* allocator;
    void* data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;
    unsigned int unk1C;
    __forceinline BadLinks() : allocator(nullptr), data(nullptr), capacity(0) { BSTArrayBase_ctor((char*)&size); }
    __forceinline ~BadLinks() {
        if (data) {
            BSScrapArrayAllocator_Deallocate((ScrapArray_1408e18b0*)this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct MeshLocation {
    long long triangle[2];
    clib::NiPoint3 location;
    __forceinline MeshLocation() { location.x = location.y = location.z = 0.0f; }
};

struct alignas(16) PathLocation {  // BSPathingLocation
    char bytes[0x30];
    __forceinline PathLocation(const PathLocation& other) { BSPathingLocation_ctor_b6600(bytes, (void*)&other); }
    __forceinline ~PathLocation() { BSPathingLocation_dtor_b6ab0(bytes); }
};

struct Node {  // BSPathingNode
    clib::NiPoint3 location;
    char unk0C[0x3C];
};
struct Nodes {  // BSTArray<BSPathingNode>, of the solution
    Node* data;
    unsigned int capacity;
    unsigned int unk0C;
    unsigned int size;
    __forceinline Node* First() { return size ? &data[0] : nullptr; }
    __forceinline Node* Last() { return size ? &data[size - 1] : nullptr; }
};

__forceinline Nodes& NodesOf(CombatPathBuilderOpen* builder) { return *(Nodes*)&builder->solution->currentPathingNodes.data; }

__forceinline void RemoveAll(Nodes& nodes) {
    if (!nodes.data)
        return;
    Node* node = nodes.data;
    for (unsigned long long left = nodes.size; left; --left, ++node)
        BSPathingNode_dtor((char*)node);
    nodes.size = 0;
}

__forceinline float DistanceSquared(const clib::NiPoint3& a, const clib::NiPoint3& b) {
    const float x = a.x - b.x, y = a.y - b.y, z = a.z - b.z;
    return x * x + y * y + z * z;
}

__forceinline bool IsFarEnough(const clib::NiPoint3& from, const clib::NiPoint3& to) {
    const float least = fCombatPathingIncompletePathMinDistance;
    return DistanceSquared(from, to) > least * least;
}

__forceinline bool AllowsIncompletePath(CombatPathBuilderOpen* builder) {
    return *(const unsigned char*)&builder->request->searchParameters.flags & kAllowsIncompletePath;
}

// The places on the way that were found before, all but the last, begin the solution.
__forceinline void AddKnownPlaces(CombatPathBuilderOpen* builder) {
    const PathLocation* const* const places = (const PathLocation* const*)&builder->knownPlaces.data;
    for (int i = 0; i < (int)builder->knownPlaces.size - 1; ++i) {
        Nodes& nodes = NodesOf(builder);
        PathLocation place((*places)[(unsigned int)i]);
        const clib::NiPoint3 direction = {NiPoint3_ZERO, g_HighProcessData_ctor_float, g_HighProcessData_ctor_float_2};  // NiPoint3::ZERO; src: GUESS (medium) (what the node takes it for)
        unsigned int index;
        {
            IAllocatorFunctor_1408e18b0 adding((char*)&nodes);
            index = BSTArrayBase_AddUninitialized(&nodes.size, &adding, nodes.capacity, sizeof(Node));
        }
        if (index != 0xFFFFFFFF) {
            PathLocation copy(place);
            clib::NiPoint3 to = direction;
            BSPathingNode_ctor_03cd0(&nodes.data[index], &copy, (unsigned int*)&to);
        }
    }
}

__forceinline bool Search(CombatPathBuilderOpen* builder, MeshLocation& start, BadLinks& badLinks) {
    struct SearchNode {
        char unk00[0x10];
        clib::NiPoint3 location;
        float unk1C;
    };
    const unsigned int kIncomplete = 1;  // CombatNavmeshSearch::STATE; src: GUESS (medium)
    CombatNavmeshSearchT* const search = (CombatNavmeshSearchT*)builder->CreateSearch();
    const CombatNavmeshSearchT_vtbl* const functions = *(CombatNavmeshSearchT_vtbl**)search;
    ((void (*)(CombatNavmeshSearchT*, long long*, float))functions->AddStartNode)(search, start.triangle, 0.0f);
    *(BadLinks**)&search->blockedEdges = &badLinks;
    bool isFound = ((bool (*)(CombatNavmeshSearchT*))(*(CombatNavmeshSearchT_vtbl**)search)->Search)(search);
    const unsigned int numNodes = search->nodeArraySize;
    if (!isFound && numNodes && AllowsIncompletePath(builder)) {
        const SearchNode* const found = (const SearchNode*)search->nodeArrayData;
        if (IsFarEnough(found[0].location, found[numNodes - 1].location)) {
            search->state = kIncomplete;
            isFound = true;
        }
    }
    CombatPathingRequest_FinishedSearch((char*)builder->request, (char*)search);
    if (isFound) {
        AddKnownPlaces(builder);
        isFound = CombatPathBuilder_ConstructPath((char*)builder, (char*)search);
    }
    ((PolymorphicObject*)search)->DeletingDtor(1);
    return isFound;
}

__forceinline bool LeadsFarEnough(CombatPathBuilderOpen* builder, const clib::NiPoint3& start) {
    Nodes& nodes = NodesOf(builder);
    return nodes.size && AllowsIncompletePath(builder) && IsFarEnough(start, nodes.Last()->location);
}

__forceinline void FinishSolution(CombatPathBuilderOpen* builder) {
    PathBuilderFlight_AppendWaypoint((char*)builder->solution, (BSPathingLocation*)NodesOf(builder).First());
    PathBuilderFlight_AppendWaypoint((char*)builder->solution, (BSPathingLocation*)NodesOf(builder).Last());
    BSPathingSolution_SetLoadedVirtualNodeIndices((char*)builder->solution, 0, (char*)1);
    CombatPathingRequest* const request = builder->request;
    if (request->goal.location.flags & kUpdatesGoal) {  // the goal is where the way ends
        const Node* const end = NodesOf(builder).Last();
        const unsigned char clientData = request->goal.location.clientData;
        BSPathingLocation_assign((Rec*)&request->goal.location.location.x, (const Rec*)end);
        request->goal.location.clientData = clientData;
    }
}

}  // namespace detailed_path
namespace {
// Struct_1408e17c0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408e17c0_self {
    unsigned char _pad_0[0x50];
    unsigned char rayCastPathRequest[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of CombatPathBuilderOpen)
};
static_assert(sizeof(Struct_1408e17c0_self) == 0x58, "Struct_1408e17c0_self layout");
}
namespace {
struct Rec_1408e17c0;
struct ScrapArray {
    void* unk0;
    void* data;
    uint32_t cap;
    char pad[4];
    uint32_t size;
    char tail[12];
};
}
extern "C" bool CombatRayCastPath_GetResult(void* self /* src: GUESS (medium) */, void* request /* src: GUESS (low) */);  // 1408de880
extern "C" unsigned char CombatPathBuilder_FindCloseEdges(void* self /* src: GUESS (medium) */, void* request /* src: GUESS (low) */, float timeStep /* src: GUESS (low) */, void* scrap /* src: GUESS (medium) */);  // 1408def00
extern "C" unsigned char BSPathingLocation_HasNavMeshData(void* a);  // 1411b7080
extern "C" bool CombatRayCastPath_BuildPath_de410(void* self /* src: GUESS (medium) */, const void* request /* src: GUESS (low) */, void* scrap /* src: GUESS (medium) */);  // 1408de410
extern "C" float DAT_1420a3e20;
namespace {
struct ScrapBase {
    void* unk0;
    void* data;
    uint32_t cap;
    __forceinline ScrapBase() : unk0(0), data(0), cap(0) {}
    __forceinline ~ScrapBase() {}
};

struct LocalScrapArray : ScrapBase {
    uint32_t size;
    char tail[12];
    __forceinline LocalScrapArray() : ScrapBase() {
        ((char* (*)(void* a))BSTArrayBase_ctor)(&size);
    }
    __forceinline ~LocalScrapArray() {
        if (data) {
            ((void (*)(void* arr))BSScrapArrayAllocator_Deallocate)(this);
            size = 0;
        }
        ((void (*)())BSTArrayBase_dtor_e0ca0)();
    }
};
}

// sub_1408e18b0  name: CombatPathBuilderOpen::BuildDetailedPath  // src: LE_MAP (?BuildDetailedPath@CombatPathBuilderOpen@@IAEXXZ, matched by hand, confidence: high: called by BuildPathStep of the class, after ValidateStart)
// Looks for the way over the navigation mesh, for those who move in the open. A search can come back with links that turned out to be blocked; then it is
// tried again without them. A way that does not reach the goal is good enough if the request allows that and it leads far enough.
// locals: src: GUESS (confidence: high) (named from their use)
void CombatPathBuilderOpen::BuildDetailedPath() {
    SKD_FN(1408e18b0);
    using namespace detailed_path;
    const NavmeshReadLock lock;
    BadLinks badLinks;
    MeshLocation start;
    bool isFound = false;
    if (BSPathingLocation_GetFastNavMeshTriLocation((unsigned int*)&this->startLocation[0], start.triangle)) {
        const int numTries = this->request->searchParameters.retryCount;
        for (int i = 0; i < numTries; ++i) {
            const unsigned int numBadLinks = badLinks.size;
            isFound = Search(this, start, badLinks);
            if (isFound || badLinks.size == numBadLinks) break;
            RemoveAll(NodesOf(this));
        }
        if (!isFound) isFound = LeadsFarEnough(this, start.location);
        if (isFound) FinishSolution(this);
    }
    this->state = isFound ? kFound : kFailed;
}

// sub_1408e17c0  name: CombatPathBuilderOpen::ValidateStart  // src: FO4_PDB (order: between 1408e16b0 and 1408e3810; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 226, here 227)
// Updates pathing request state using a local scrap array.
bool CombatPathBuilderOpen::ValidateStart() {
    SKD_FN(1408e17c0);
    CombatPathBuilder* self = (CombatPathBuilder*)this;
    // state 1 means a pending request is already in flight; resolve it first
    if ((uint32_t)self->state == 1) {
        bool res = CombatRayCastPath_GetResult(((Struct_1408e17c0_self*)self)->rayCastPathRequest, &self->startLocation[0]);  // src: GUESS (high)
        if (!res)
            self->state = 4;
        return res;
    }

    if (BSPathingLocation_HasNavMeshData(&self->startLocation[0]))
        return true;

    LocalScrapArray arr;  // src: GUESS (medium)
    if (CombatPathBuilder_FindCloseEdges(self, &self->startLocation[0], fCombatPathingStartRayCastPathDistance, &arr)) {
        self->state = 2 - (uint32_t)CombatRayCastPath_BuildPath_de410(((Struct_1408e17c0_self*)self)->rayCastPathRequest, &self->startLocation[0], &arr);
    } else {
        self->state = 4;
    }
    return false;
}
