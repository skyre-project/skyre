// name: `anonymous namespace'::CheckPathAgainstPolygonFunctor::CheckPathAgainstPolygonFunctor  // src: LE_MAP (??0CheckPathAgainstPolygonFunctor@?A0x5f262014@@QAE@ABVBSPathingSolution@@MMM@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_14122e8c0: builds a BSScrapArray-backed polyline (12-byte float3 entries) at a1 by stepping a path follower.
#include "types/MovementAgentPathFollowerStandard.h"
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14122e8c0_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14122e8c0_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_14122e8c0_unk08_el) == 0xC, "Struct_14122e8c0_unk08_el layout");
}

namespace {
// Struct_14122e8c0_polyline: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14122e8c0_polyline {
    unsigned long long scrapHeap;           // 00  src: GUESS (low)
    Struct_14122e8c0_unk08_el* points;   // 08  src: GUESS (medium)
    unsigned int pointCapacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned pointCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* follower;                        // 20  src: GUESS (low)
    float startParameter;                        // 28  src: GUESS (medium)
    float length;                        // 2C  src: GUESS (low)
    float spacing;                        // 30  src: GUESS (low)
    char unk34;                         // 34
    unsigned char _pad_35[0x3];
};
static_assert(sizeof(Struct_14122e8c0_polyline) == 0x38, "Struct_14122e8c0_polyline layout");
}

struct IAllocatorFunctor;

extern "C" {
char* BSTArrayBase_ctor(char* a);
char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);
unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);
bool BSPathingSolution_ComputeLocationFromParameter(void* self, float a2, float* out);
int BSPathingSolution_FindPointOnPath(void* a1, float a2, float a3, bool a4, long long a5, long long a6, float a7);
extern char DAT_1417efb40[];
extern char DAT_1417e1408[];
}

namespace {
struct AllocFunctor {
    void* vtbl;
    void* owner;
};
}

extern "C" char* sub_14122e8c0(Struct_14122e8c0_polyline* polyline /* src: GUESS (medium) */, MovementAgentPathFollowerStandard* follower /* src: GUESS (medium) */, float startParam /* src: GUESS (low) */, float length /* src: GUESS (medium) */, float stepSize /* src: GUESS (medium) */) {
    float spacing = stepSize;  // src: GUESS (medium)
    long long segments = fabsf(length) / stepSize;  // src: GUESS (medium)
    // reset the scrap-array header (data, capacity, count) before reserving
    polyline->scrapHeap = 0;
    polyline->points = 0;
    polyline->pointCapacity = 0;
    BSTArrayBase_ctor((char*)&polyline->pointCount);  // src: GUESS (low)
    AllocFunctor allocA;  // src: GUESS (medium)
    allocA.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocA.owner = polyline;
    BSTArrayBase_InitialReserve(&polyline->pointCount, (void***)&allocA, segments + 2, 0xC);  // src: GUESS (low)
    allocA.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
    polyline->follower = follower;
    polyline->startParameter = startParam;
    polyline->length = length;
    polyline->spacing = spacing;
    polyline->unk34 = 0;
    AllocFunctor allocB;  // src: GUESS (medium)
    allocB.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocB.owner = polyline;
    unsigned slot = BSTArrayBase_AddUninitialized(&polyline->pointCount, (IAllocatorFunctor*)&allocB, polyline->pointCapacity, 0xC);  // src: GUESS (medium)
    allocB.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
    if (slot != 0xFFFFFFFFu) {
        // 12-byte float3 entry: zero the first sample at the reserved slot
        char* data = (char*)polyline->points;  // src: GUESS (low)
        *(unsigned long long*)&((unsigned(*)[3])data)[slot] = 0;
        ((unsigned(*)[3])data)[slot][2] = 0;
    }
    BSPathingSolution_ComputeLocationFromParameter(polyline->follower, startParam, (float*)(polyline->points)[slot].unk00);  // src: GUESS (low)
    stepSize = startParam;
    unsigned count = segments + 1;  // src: GUESS (medium)
    if (count != 0) {
        bool forward = length > 0.0f;  // src: GUESS (medium)
        u64 remaining = count;  // src: GUESS (medium)
        do {
            allocB.vtbl = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
            allocB.owner = polyline;
            unsigned loopSlot = BSTArrayBase_AddUninitialized(&polyline->pointCount, (IAllocatorFunctor*)&allocB, polyline->pointCapacity, 0xC);  // src: GUESS (medium)
            allocB.vtbl = BSTArrayBase_IAllocatorFunctor_vftable;
            if (loopSlot != 0xFFFFFFFFu) {
                char* data = (char*)polyline->points;  // src: GUESS (low)
                *(unsigned long long*)&((unsigned(*)[3])data)[loopSlot] = 0;
                ((unsigned(*)[3])data)[loopSlot][2] = 0;
            }
            BSPathingSolution_FindPointOnPath(follower, stepSize, spacing, forward, (long long)&stepSize, (long long)(polyline->points)[loopSlot].unk00, 1.0f);  // src: GUESS (low)
            --remaining;
        } while (remaining);
    }
    return (char*)polyline;  // src: GUESS (low)
}
