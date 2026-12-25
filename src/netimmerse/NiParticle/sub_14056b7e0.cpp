// name: ProbeSegmentSweepPositive  // src: GUESS (confidence: low) (20-iteration loop collects hit points in a scrap array and returns whether the sweep stayed on the p)
// sub_14056b7e0: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056b7e0: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float* ComputeMinkowskiSupportPoint(void* out, void* a1, void* a2, void* dir);  // 140569f80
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

extern "C" bool sub_14056b7e0(float* segStart /* src: GUESS (medium) */, float* segEnd /* src: GUESS (medium) */) {
    Guard g;  // src: GUESS (low)
    float hitBuf[3];  // src: GUESS (low)
    float* hitPoint = ComputeMinkowskiSupportPoint(hitBuf, segStart, segEnd, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (medium)
    AllocF f;  // src: GUESS (low)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.s = &g.s;
    u64 slot = 3ULL * BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (low)
    float* scrapData = (float*)g.s.data;  // src: GUESS (medium)
    scrapData[slot] = hitPoint[0];
    scrapData[slot + 1] = hitPoint[1];
    scrapData[slot + 2] = hitPoint[2];
    unsigned lastIdx = g.s.arr[0] - 1;  // src: GUESS (medium)
    float dirZ = -((float*)g.s.data)[3 * lastIdx + 2];  // src: GUESS (medium)
    float dirY = -((float*)g.s.data)[3 * lastIdx + 1];  // src: GUESS (medium)
    float dirX = -((float*)g.s.data)[3 * lastIdx];  // src: GUESS (medium)
    float dir[3];
    dir[0] = dirX;
    dir[1] = dirY;
    dir[2] = dirZ;
    unsigned char sweepState = 0xFF;  // src: GUESS (medium)
    unsigned iter = 0;  // src: GUESS (medium)
    while (iter < 0x14) {
        ComputeMinkowskiSupportPoint(hitBuf, segStart, segEnd, dir);  // src: GUESS (low)
        float hitX = hitBuf[0];  // src: GUESS (medium)
        float dotPartial = hitBuf[0] * dirX;  // src: GUESS (low)
        float hitY = hitBuf[1];  // src: GUESS (medium)
        float dot = dotPartial + (hitBuf[1] * dirY);  // src: GUESS (low)
        float hitZ = hitBuf[2];  // src: GUESS (medium)
        if ((dot + (hitBuf[2] * dirZ)) < 0.0f) {
            sweepState = 0;
            break;
        }
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.s = &g.s;
        unsigned allocIdx = BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (low)
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (allocIdx != 0xFFFFFFFF) {
            u64 slotOffset = 3ULL * allocIdx;  // src: GUESS (low)
            float* pts = (float*)g.s.data;  // src: GUESS (low)
            pts[slotOffset] = hitX;
            pts[slotOffset + 1] = hitY;
            pts[slotOffset + 2] = hitZ;
        }
        if (GJKDoSimplex(&g.s, dir))
            sweepState = 1;
        ++iter;
        if (sweepState != 0xFF)
            break;
        dirZ = dir[2];
        dirY = dir[1];
        dirX = dir[0];
    }
    bool hitPositive = (sweepState == 1);  // src: GUESS (medium)
    return hitPositive;  // src: GUESS (low)
}
