// name: TestSegmentSweepHit  // src: GUESS (confidence: low) (Ray-like sweep over start/end with 20-iteration loop, collects sample points into a growable array, )
// sub_14056e620: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float* sub_14056b450(void* out, void* xform, void* origin, void* dir);
extern "C" char GJKDoSimplex(void* arr, void* dir);  // 1405695b0
extern "C" char DAT_1420ced48[];
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];

namespace {
struct Scrap {
    unsigned long long hdr;
    char* data;
    unsigned cap;
    unsigned pad;
    unsigned arr[24];
};

struct AllocF {
    void* vt;
    Scrap* s;
};

struct Guard {
    Scrap s;
    Guard() {
        s.hdr = 0;
        s.data = 0;
        s.cap = 0;
        BSTArrayBase_ctor(s.arr);
    }
    ~Guard() {
        if (s.data)
            BSScrapArrayAllocator_Deallocate(&s);
        s.arr[0] = 0;
        BSTArrayBase_dtor_e0ca0(s.arr);
    }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_14056e620(float* start /* src: GUESS (low) */, float* end /* src: GUESS (low) */) {
    Guard guard;  // src: GUESS (medium) scrap-array RAII holder
    float sweepPt[3];  // src: GUESS (medium) scratch output point from the ray helper
    float* hit = sub_14056b450(sweepPt, start, end, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (medium) returns sweepPt
    AllocF allocator;  // src: GUESS (medium) allocator functor passed to the array reserve
    allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocator.s = &guard.s;
    u64 slotIdx = 3ULL * BSTArrayBase_AddUninitialized(guard.s.arr, &allocator, guard.s.cap, 0xC);  // src: GUESS (medium)
    float* scrapData = (float*)guard.s.data;  // src: GUESS (medium) point storage
    scrapData[slotIdx] = hit[0];
    scrapData[slotIdx + 1] = hit[1];
    scrapData[slotIdx + 2] = hit[2];
    unsigned idx = guard.s.arr[0] - 1;  // src: GUESS (medium) last filled entry
    float dirZ = -((float*)guard.s.data)[3 * idx + 2];  // src: GUESS (medium)
    float dirY = -((float*)guard.s.data)[3 * idx + 1];  // src: GUESS (medium)
    float dirX = -((float*)guard.s.data)[3 * idx];  // src: GUESS (medium)
    float dir[3];  // src: GUESS (medium) sweep direction
    dir[0] = dirX;
    dir[1] = dirY;
    dir[2] = dirZ;
    unsigned char state = 0xFF;  // src: GUESS (medium) 0xFF = still sweeping
    unsigned iter = 0;  // src: GUESS (high) loop counter
    while (iter < 0x14) {
        sub_14056b450(sweepPt, start, end, dir);
        float sampleX = sweepPt[0];  // src: GUESS (medium)
        float dotPartial = sweepPt[0] * dirX;
        float sampleY = sweepPt[1];  // src: GUESS (medium)
        float dotSum = dotPartial + (sweepPt[1] * dirY);
        float sampleZ = sweepPt[2];  // src: GUESS (medium)
        if ((dotSum + (sweepPt[2] * dirZ)) < 0.0f) {
            state = 0;
            break;
        }
        allocator.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocator.s = &guard.s;
        unsigned slot = BSTArrayBase_AddUninitialized(guard.s.arr, &allocator, guard.s.cap, 0xC);  // src: GUESS (medium)
        allocator.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (slot != 0xFFFFFFFF) {
            u64 slotOff = 3ULL * slot;  // src: GUESS (medium)
            float* slotData = (float*)guard.s.data;  // src: GUESS (medium)
            slotData[slotOff] = sampleX;
            slotData[slotOff + 1] = sampleY;
            slotData[slotOff + 2] = sampleZ;
        }
        if (GJKDoSimplex(&guard.s, dir))
            state = 1;
        ++iter;
        if (state != 0xFF)
            break;
        dirZ = dir[2];
        dirY = dir[1];
        dirX = dir[0];
    }
    bool ret = (state == 1);  // src: GUESS (high) returns sweep hit flag
    return ret;  // src: GUESS (low)
}
