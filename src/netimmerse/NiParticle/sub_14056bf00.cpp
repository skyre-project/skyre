// name: ClipSegmentAgainstSideSweep  // src: GUESS (confidence: low) (Segment-plane sweep over 20 iterations, pushes hit points into a reserved scratch array, returns the)
// sub_14056bf00: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056bf00: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a /* src: GUESS (low) */);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (low) */);  // 140ce11f0
extern "C" float* sub_14056a310(void* out /* src: GUESS (low) */, const void* a1 /* src: GUESS (low) */, const void* a2 /* src: GUESS (low) */, const void* dir /* src: GUESS (low) */);
extern "C" char GJKDoSimplex(void* arr /* src: GUESS (low) */, void* dir /* src: GUESS (low) */);  // 1405695b0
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

extern "C" bool sub_14056bf00(float* segStart /* src: GUESS (low) */, float* segEnd /* src: GUESS (low) */) {
    Guard g;  // src: GUESS (medium)
    float hitPoint[3];  // src: GUESS (medium)
    float* hit = sub_14056a310(hitPoint, segStart, segEnd, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (low)
    AllocF alloc;  // src: GUESS (medium)
    alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    alloc.s = &g.s;
    u64 index = 3ULL * BSTArrayBase_AddUninitialized(g.s.arr, &alloc, g.s.cap, 0xC);  // src: GUESS (medium)
    float* buf = (float*)g.s.data;  // src: GUESS (medium)
    buf[index] = hit[0];
    buf[index + 1] = hit[1];
    buf[index + 2] = hit[2];
    unsigned last = g.s.arr[0] - 1;  // src: GUESS (medium)
    float dirZ = -((float*)g.s.data)[3 * last + 2];  // src: GUESS (medium)
    float dirY = -((float*)g.s.data)[3 * last + 1];  // src: GUESS (medium)
    float dirX = -((float*)g.s.data)[3 * last];  // src: GUESS (medium)
    float dir[3];  // src: GUESS (medium)
    dir[0] = dirX;
    dir[1] = dirY;
    dir[2] = dirZ;
    unsigned char sideState = 0xFF;  // src: GUESS (medium)
    unsigned iter = 0;  // src: GUESS (medium)
    while (iter < 0x14) {
        sub_14056a310(hitPoint, segStart, segEnd, dir);
        float px = hitPoint[0];  // src: GUESS (medium)
        float dotX = hitPoint[0] * dirX;  // src: GUESS (medium)
        float py = hitPoint[1];  // src: GUESS (medium)
        float dotSum = dotX + (hitPoint[1] * dirY);  // src: GUESS (medium)
        float pz = hitPoint[2];  // src: GUESS (medium)
        if ((dotSum + (hitPoint[2] * dirZ)) < 0.0f) {
            sideState = 0;
            break;
        }
        alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        alloc.s = &g.s;
        unsigned slot = BSTArrayBase_AddUninitialized(g.s.arr, &alloc, g.s.cap, 0xC);  // src: GUESS (medium)
        alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (slot != 0xFFFFFFFF) {
            u64 slotOff = 3ULL * slot;  // src: GUESS (medium)
            float* slotBuf = (float*)g.s.data;  // src: GUESS (medium)
            slotBuf[slotOff] = px;
            slotBuf[slotOff + 1] = py;
            slotBuf[slotOff + 2] = pz;
        }
        if (GJKDoSimplex(&g.s, dir))
            sideState = 1;
        ++iter;
        if (sideState != 0xFF)
            break;
        dirZ = dir[2];
        dirY = dir[1];
        dirX = dir[0];
    }
    bool hitPositive = (sideState == 1);  // src: GUESS (medium)
    return hitPositive;  // src: GUESS (low)
}
