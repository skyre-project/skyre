// BSPathSmootherPOVSearch: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPathSmootherPOVSearch.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSPathSmootherPOVSearch.cpp.
#include "ni_math.h"
#include "bst_array_push.h"
#include "a_star_search.h"
#include "types/GroundPathPathingNodeGenerator.h"
#include "types/Struct_1407a9f20.h"
#include "types/Struct_141238fb0.h"
#include "types/PathingRequest.h"
#include "types/MemoryManager.h"
#include "types/BSWin32TaskletManager.h"
#include "types/BSPathSmootherPOVSearch.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/PathSmootherPovSearchState.h"
#include "skd_ints.h"

namespace {
// Struct_141238340_SetCapacity_scrapArray: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141238340_SetCapacity_scrapArray {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_141238340_SetCapacity_scrapArray) == 0x20, "Struct_141238340_SetCapacity_scrapArray layout");
}

extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" long long sub_141238b90(char* self);
extern "C" int AStarSearch_GetOrCreateAStarNode(char* self, unsigned long long key, float time, void* a4, unsigned long long* outTask);  // 14123d240
extern "C" void* BSTaskletManager_QInstance(void);  // 140ec3870
extern "C" bool TimedEventQueue_Update(char* self);  // 14123e800
extern "C" void sub_14123d430(void* a1, void* entry, void* bufA, void* bufB);
extern "C" bool BSPathSmootherPOVSearch_AddIntersectingPOVsAsBadNodes(char* self);  // 14123b640
extern "C" void ScrapArray_Clear_3ce60(char* self, char a2);  // 14123ce60
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void AStarQueue_BSPathSmootherPOVNode_BSPathSmootherPOVLink_AddNode(char* table, unsigned long long node);  // 14123e2a0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" float DAT_14331c458[];
namespace {
// BSScrapArray {allocator +0, data +8, capacity +0x10, size +0x18}
struct ScrapArr {
    void* allocator;
    char* data;
    unsigned capacity;
    unsigned pad14;
    unsigned size;
    unsigned pad1c;
};
struct Functor {
    void* vtbl;
    void* arr;
};
struct PathQuery {
    char* base;  // a1 + 8
    void* start;  // -> StartPos
};
struct StartPos {
    unsigned long long node;  // a1[0x2e0]
    int zero;
};
struct Seg {  // 20-byte argument block passed to vslot 2
    unsigned long long a;
    unsigned long long b;
    unsigned c;
};

void sizeArray(char* a1, unsigned arrOff, unsigned req) {
    char* arr = a1 + arrOff;
    Functor f = {vtbl_1417efb40, arr};
    BSTArrayBase_SetAllocSize((unsigned*)(arr + 0x18), &f, *(unsigned*)(arr + 0x10), req, 8);
}
void freeScrap(char* a1, unsigned off) {
    unsigned long long p = *(unsigned long long*)(a1 + off);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate(p);
    *(unsigned long long*)(a1 + off) = 0;
}
}

namespace {

struct TriangleLocation {  // BSFastNavmeshTriLocation
    void* mesh;                         // 00
    unsigned short triangle;            // 08
    unsigned char _pad_A[6];
    ni_math::Point3 place;  // 10
    unsigned _pad_1C;
    __forceinline void Set(const TriangleLocation& other) {
        mesh = other.mesh;
        triangle = other.triangle;
        place = other.place;
    }
};
struct PovData {  // BSPathSmootherPOVNode
    unsigned char unk00[0x10];
};
struct PovLink {  // BSPathSmootherPOVLink
    unsigned char unk00[0x60];
};
typedef a_star::Node<PovData, PovLink> PovNode;
struct Smoother : a_star::Search<PovNode> {  // BSPathSmootherPOVSearch; the members' names src: FO4_PDB
    unsigned char _pad_130[0x70];
    bool isRunningInTasklet;  // 1A0
    unsigned char _pad_1A1[0xF];
    TriangleLocation start, goal;  // 1B0
    unsigned char _pad_1F0[0x20];
    void* edges;  // 210
    unsigned char _pad_218[8];
    char leftPovs[0x20], rightPovs[0x20], avoidNodePovs[0x20], startEdgeHelperPovs[0x20], goalEdgeHelperPovs[0x20], avoidNodeHelpers[0x20];  // 220
    void* startPov;                     // 2E0  a point of view: a corner from which one looks for the next one
    void* goalPov;                      // 2E8
};
static_assert(sizeof(PovNode) == 0x98 && offsetof(Smoother, start) == 0x1B0 && offsetof(Smoother, startPov) == 0x2E0, "path smoother layout");

__forceinline void SetCapacity(char* scrapArrayArg, unsigned count) {
    Struct_141238340_SetCapacity_scrapArray* scrapArray = (Struct_141238340_SetCapacity_scrapArray*)scrapArrayArg;
    bstarray::AllocatorFunctor allocator(vtbl_1417efb40, scrapArray);
    BSTArrayBase_SetAllocSize((unsigned*)scrapArray->unk18, &allocator, scrapArray->unk10, count, sizeof(void*));
}
__forceinline void FreePov(void*& pov) {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0)->Deallocate((unsigned long long)pov);
    pov = nullptr;
}

struct PathPoint {
    void* mesh;  // src: GUESS (low)
    unsigned edge;
    unsigned _pad_C;
};
struct PathSegment {  // from one corner to the next
    void* unk00;
    void* unk08;
    unsigned char begin[0x28];          // 10
    unsigned char end[0x28];            // 38
};
static_assert(sizeof(PathPoint) == 0x10 && sizeof(PathSegment) == 0x60, "smoothed path layout");
template <class T>
struct Reserved : bstarray::ScrapArray<T> {
    __forceinline explicit Reserved(unsigned count) { this->Reserve(count); }
};

struct NodeGenerator {  // IPathingNodeGenerator
    virtual void unk00();
    virtual void GenerateNode(void* location, const float* angles);  // src: LE_MAP for the next two names
    virtual void GenerateNodesForArc(void* arc, void* mesh, void* from, void* to);
    virtual void GenerateNodesForSegment(void* from, void* to);
};
struct CornerArc {  // around a corner
    void* from;
    void* to;
    unsigned edge;
};

__forceinline void AddStartNode(BSPathSmootherPOVSearch* self, Smoother* search) {
    using namespace ni_math;
    struct {
        void* pov;
        int link;
    } start = {search->startPov, 0};
    const float distance = ni_math::Length(search->goal.place - search->start.place);
    PovNode* node = nullptr;
    PathQuery query;
    query.base = (char*)search->nodeHeap;
    query.start = &start;
    const int result = AStarSearch_GetOrCreateAStarNode((char*)self, (unsigned long long)start.pov, 0.0f, &query, (unsigned long long*)&node);
    if (result == a_star::kNew) {
        node->heuristic = distance;
        AStarQueue_BSPathSmootherPOVNode_BSPathSmootherPOVLink_AddNode((char*)&search->maxFitness, (unsigned long long)node);
    } else if (result != a_star::kCheaper) {
        node = nullptr;
    }
    if (!search->startNode) search->startNode = node;
}

}  // namespace
namespace {
// Struct_14123b4c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123b4c0_unk08 {
    unsigned char _pad_0[0x38];
    unsigned char exitPoint[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14123b4c0_unk08) == 0x40, "Struct_14123b4c0_unk08 layout");
}
namespace {
// Struct_14123b4c0_pair: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123b4c0_pair {
    void* unk00;                        // 00
    int pairScale;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14123b4c0_pair) == 0x10, "Struct_14123b4c0_pair layout");
}
namespace {
// Struct_14123b4c0_pairs: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123b4c0_pairs {
    unsigned char _pad_0[0x8];
    Struct_14123b4c0_pair* links;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14123b4c0_pairs) == 0x10, "Struct_14123b4c0_pairs layout");
}
namespace {
}
namespace {
// Struct_14123b4c0_skeleton_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_14123b4c0_skeleton::unk08; class not known)
struct Struct_14123b4c0_skeleton_unk08 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x28];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14123b4c0_skeleton_unk08) == 0x40, "Struct_14123b4c0_skeleton_unk08 layout");
}
namespace {
// Struct_14123b4c0_skeleton: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123b4c0_skeleton {
    unsigned char _pad_0[0x8];
    Struct_14123b4c0_skeleton_unk08* bones;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    int boneCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123b4c0_skeleton) == 0x20, "Struct_14123b4c0_skeleton layout");
}
struct ScrapArray;
extern "C" long long AStarSearch_BSPathSmootherPOVNode_BSPathSmootherPOVLink_12_dtor(void* self);  // 14123dab0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char vtbl_141acaae8[];
namespace {

struct ArrAlloc {
    void* data;
    void* scrap;
    void* unk10;

    ~ArrAlloc() {
        reinterpret_cast<void (*)(void*)>(&BSTArrayBase_dtor_e0ca0)(this);
    }
};

struct ArrBase {
    unsigned int size;
    unsigned int pad;
};

struct MemberArr : ArrAlloc, ArrBase {
    ~MemberArr() {
        if (this->scrap) {
            BSScrapArrayAllocator_Deallocate(this);
            this->size = 0;
        }
    }
};

struct BaseSearch {
    void* vftable;
    char pad[0x218];

    ~BaseSearch() {
        AStarSearch_BSPathSmootherPOVNode_BSPathSmootherPOVLink_12_dtor(this);
    }
};

struct BSPathSmootherPOVSearch_14123e0b0 : BaseSearch {
    MemberArr m220;
    MemberArr m240;
    MemberArr m260;
    MemberArr m280;
    MemberArr m2a0;
    MemberArr m2c0;
    char tail[0x18];

    __forceinline ~BSPathSmootherPOVSearch_14123e0b0() {
        this->vftable = vtbl_141acaae8;
    }
};

struct DelGuard {
    ~DelGuard() {}
};

}
struct BSPathSmootherPOVSearch;
// Opaque_14123bfb0_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14123bfb0_entry;
namespace {
// Struct_14123bfb0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123bfb0_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123bfb0_list) == 0x20, "Struct_14123bfb0_list layout");
}
// Opaque_14123bfb0_arg5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14123bfb0_arg5;
extern "C" bool BSPathSmootherPOVSearch_CheckAndAddNodeConnection(BSPathSmootherPOVSearch* self, void* a2, void* a3, void* resultArray);  // 14123b930

// sub_141238340  name: BSPathSmootherPOVSearch::SmoothPath  // src: LE_MAP (?SmoothPath@BSPathSmootherPOVSearch@@QAE_NABUBSFastNavmeshTriLocation@@0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// A path has been found as a row of triangles: looks for the shortest way through them (straight from corner to corner), and has that turned into the points of
// the path. False if it doesn't reach the goal: then it goes as far as it can.
// locals: src: GUESS (confidence: high) (named from their use)
unsigned char BSPathSmootherPOVSearch::SmoothPath(char* start /* src: GUESS (high) */, char* goal /* src: GUESS (high) */) {
    SKD_FN(141238340);
    Smoother* const search = (Smoother*)this;
    search->start.Set(*(const TriangleLocation*)start);
    search->goal.Set(*(const TriangleLocation*)goal);
    const auto edgeCount = [&] { return this->edges->unk18; };
    SetCapacity(search->leftPovs, edgeCount());
    SetCapacity(search->rightPovs, edgeCount());
    const Struct_1407a9f20* const avoided = (const Struct_1407a9f20*)((clib::BSPathingRestrictions*)&this->request->restrictions)->avoidNodeArray;
    SetCapacity(search->avoidNodePovs, avoided ? 2 * avoided->entryCount : 0);
    SetCapacity(search->startEdgeHelperPovs, 2);
    SetCapacity(search->goalEdgeHelperPovs, 2);
    sub_141238b90((char*)this);  // makes the points of view
    AddStartNode(this, search);

    Reserved<PathPoint> points(edgeCount());
    Reserved<PathSegment> segments(edgeCount());
    BSWin32TaskletManager* const tasklets = (BSWin32TaskletManager*)BSTaskletManager_QInstance();
    search->isRunningInTasklet = (unsigned char)tasklets->IsTaskletThread(GetCurrentThreadId()) != 0;
    search->Run(search->isRunningInTasklet, [&] { return TimedEventQueue_Update((char*)search); });
    const bool isComplete = search->lastSearchedNode != nullptr;
    if (search->End()) sub_14123d430((char*)this, search->End(), &points, &segments);  // the way back to the start
    if (!isComplete) BSPathSmootherPOVSearch_AddIntersectingPOVsAsBadNodes((char*)this);
    if (points.size >= 2) {
        const auto generator = [&] { return (NodeGenerator*)this->nodeGenerator; };
        PathSegment* const& all = segments.items;
        generator()->GenerateNode(all[0].begin, NiPoint3_ZERO);
        generator()->GenerateNodesForSegment(all[0].begin, all[0].end);
        for (unsigned i = 0; i < segments.size - 1; ++i) {
            const PathPoint& point = points.items[i + 1];
            PathSegment &from = all[i], &to = all[i + 1];
            CornerArc arc = {from.unk08, to.unk00, point.edge};
            generator()->GenerateNodesForArc(&arc, point.mesh, from.end, to.begin);
            generator()->GenerateNodesForSegment(to.begin, to.end);
        }
        generator()->GenerateNode(all[segments.size - 1].end, NiPoint3_ZERO);
    }
    ScrapArray_Clear_3ce60(search->leftPovs, 1);
    ScrapArray_Clear_3ce60(search->rightPovs, 1);
    ScrapArray_Clear_3ce60(search->avoidNodePovs, 1);
    ScrapArray_Clear_3ce60(search->startEdgeHelperPovs, 1);
    ScrapArray_Clear_3ce60(search->goalEdgeHelperPovs, 1);
    ScrapArray_Clear_3ce60(search->avoidNodeHelpers, 1);
    FreePov(search->startPov);
    FreePov(search->goalPov);
    return isComplete;
}

// sub_14123b4c0  name: BSPathSmootherPOVSearch::CreatePathingNodes  // src: LE_MAP (?CreatePathingNodes@BSPathSmootherPOVSearch@@AAEXABV?$BSScrapArray@UBSPathSmootherPOVNode@@@@ABV?$BSScrapArray@UBSPathSmootherPOVLink@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14123b4c0: paired transform update loop over a3->bones (60-byte stride), tail-calls vfunc +8.
long long BSPathSmootherPOVSearch::CreatePathingNodes(void* pairs__p, void* skeleton__p) {
    SKD_FN(14123b4c0);
    BSPathSmootherPOVSearch* self /* src: GUESS (medium) */ = this;
    Struct_14123b4c0_pairs* pairs /* src: GUESS (low) */ = (Struct_14123b4c0_pairs*)pairs__p;
    Struct_14123b4c0_skeleton* skeleton /* src: GUESS (medium) */ = (Struct_14123b4c0_skeleton*)skeleton__p;
    void* obj = self->nodeGenerator;  // src: GUESS (medium)
    (*(void (**)(void*, void*, void*))(*(char**)obj + 0x8))(obj, &skeleton->bones->unk10, ((char*)NiPoint3_ZERO));
    obj = self->nodeGenerator;
    (*(void (**)(void*, void*, void*))(*(char**)obj + 0x18))(obj, &skeleton->bones->unk10, &skeleton->bones->unk38);
    int boneCount = skeleton->boneCount;  // src: GUESS (medium)
    unsigned int i = 0;  // src: GUESS (medium)
    unsigned int next = 0;  // src: GUESS (medium)
    if (boneCount != 1) {
        do {
            char* bones = (char*)skeleton->bones;  // src: GUESS (medium)
            next = i + 1;
            Struct_14123b4c0_pair* pair = &pairs->links[(unsigned long long)next];  // src: GUESS (medium)
            long long offA = 0x60LL * i;  // src: GUESS (medium)
            int pairScale = pair->pairScale;  // src: GUESS (low)
            unsigned int buf[5];  // src: GUESS (low)
            buf[0] = *(unsigned int*)(bones + offA + 0x8);
            buf[1] = *(unsigned int*)(bones + offA + 0xC);
            buf[2] = *(unsigned int*)(bones + 0x60LL * next);
            buf[3] = *(unsigned int*)(bones + 0x60LL * next + 0x4);
            buf[4] = pairScale;
            obj = self->nodeGenerator;
            (*(void (**)(void*, unsigned int*, void*, void*, void*))(*(char**)obj + 0x10))(
                obj, buf, pair->unk00, bones + offA + 0x38, bones + 0x60LL * next + 0x10);
            obj = self->nodeGenerator;
            (*(void (**)(void*, void*, void*))(*(char**)obj + 0x18))(
                obj, bones + 0x60LL * next + 0x10, bones + 0x60LL * next + 0x38);
            boneCount = skeleton->boneCount;
            i = next;
        } while (next < (unsigned int)(boneCount - 1));
    }
    obj = self->nodeGenerator;
    return (*(long long (**)(void*, void*, void*))(*(char**)obj + 0x8))(
        obj, 0x60LL * (unsigned int)(boneCount - 1) + (char*)((Struct_14123b4c0_unk08*)skeleton->bones)->exitPoint, ((char*)NiPoint3_ZERO));
}

// sub_14123e0b0  name: BSPathSmootherPOVSearch::~BSPathSmootherPOVSearch  // src: GUESS (confidence: high) (calls the class destructor, then frees 0x2f8 bytes when flags&1 is set)
// sub_14123e0b0: BSPathSmootherPOVSearch scalar deleting destructor
void* BSPathSmootherPOVSearch::Destruct_14123e0b0(unsigned int flags) {
    SKD_FN(14123e0b0);
    BSPathSmootherPOVSearch_14123e0b0* self = (BSPathSmootherPOVSearch_14123e0b0*)this;
    DelGuard g;
    self->BSPathSmootherPOVSearch_14123e0b0::~BSPathSmootherPOVSearch_14123e0b0();
    if (flags & 1) {
        reinterpret_cast<void (*)(void*, size_t)>(&operator_delete_sized)(self, 0x2f8);
    }
    return self;
}

// sub_14123bfb0  name: BSPathSmootherPOVSearch::CheckAndAddNodeConnections  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; BSPathSmootherPOVSearch::CheckAndAddNodeConnections: goes over the nodes from an index on, tests the way to each and stops after a number of failures; called by the search with 4 failures)
// locals: src: GUESS (confidence: medium) (named from their use)
// Iterates a pointer array from index a3 to count a2->[0x18], calling sub_14123b930 on non-null entries, counting failures up to a6.
void BSPathSmootherPOVSearch::CheckAndAddNodeConnections(void* list__p, unsigned startIndex /* src: GUESS (medium) */, PathSmootherPovSearchState* searchState /* src: GUESS (low) */, void* arg5__p, unsigned maxFailures /* src: GUESS (medium) */) {
    SKD_FN(14123bfb0);
    Struct_14123bfb0_list* list /* src: GUESS (medium) */ = (Struct_14123bfb0_list*)list__p;
    Opaque_14123bfb0_arg5* resultArray /* src: GUESS (low) */ = (Opaque_14123bfb0_arg5*)arg5__p;
    unsigned entryCount = list->entryCount;  // src: GUESS (medium)
    unsigned failureCount = 0;  // src: GUESS (medium)
    unsigned index = startIndex;  // src: GUESS (medium)
    if (startIndex < entryCount) {
        u64 entryOffset = (u64)startIndex * 8;  // src: GUESS (medium) [retyped entryOffset -> u64: GUESS (confidence: low), read off the code]
        do {
            if (failureCount >= maxFailures)
                break;
            Opaque_14123bfb0_entry* entry = (Opaque_14123bfb0_entry*)*(void**)((char*)list->entries + entryOffset);  // src: GUESS (medium)
            if (!entry || !BSPathSmootherPOVSearch_CheckAndAddNodeConnection(this, searchState, entry, resultArray))
                ++failureCount;
            ++index;
            entryOffset += 8;
        } while (index < entryCount);
    }
}
