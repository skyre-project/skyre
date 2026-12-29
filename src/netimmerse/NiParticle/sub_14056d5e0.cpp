// name: SweepSegmentForPositiveHit  // src: GUESS (confidence: low) (loops 20 times casting segment hits along negated direction; returns true if a positive-side hit is )
// sub_14056d5e0: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056d5e0: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20: BSTArrayBase::ReserveSlot
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0: BSScrapArray::Clear
extern "C" float* sub_14056acc0(void* out, void* base, void* src, void* dir);  // NiPSysPlanarCollider::ComputePlaneOffsetVector
extern "C" char GJKDoSimplex(void* arr, void* dir);  // 1405695b0: GJKDoSimplex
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

extern "C" bool sub_14056d5e0(float* segA /* src: GUESS (low) */, float* segB /* src: GUESS (low) */) {
    Guard g;
    float hitPos[3];  // src: GUESS (medium)
    float* hit = sub_14056acc0(hitPos, segA, segB, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (medium)
    AllocF allocF;  // src: GUESS (medium)
    allocF.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocF.s = &g.s;
    u64 slotOff = 3ULL * BSTArrayBase_AddUninitialized(g.s.arr, &allocF, g.s.cap, 0xC);  // src: GUESS (medium)
    float* scrapData = (float*)g.s.data;  // src: GUESS (medium)
    scrapData[slotOff] = hit[0];
    scrapData[slotOff + 1] = hit[1];
    scrapData[slotOff + 2] = hit[2];
    unsigned lastIdx = g.s.arr[0] - 1;  // src: GUESS (medium)
    float negZ = -((float*)g.s.data)[3 * lastIdx + 2];  // src: GUESS (medium)
    float negY = -((float*)g.s.data)[3 * lastIdx + 1];  // src: GUESS (medium)
    float negX = -((float*)g.s.data)[3 * lastIdx];  // src: GUESS (medium)
    float negDir[3];  // src: GUESS (medium)
    negDir[0] = negX;
    negDir[1] = negY;
    negDir[2] = negZ;
    unsigned char sweepResult = 0xFF;  // src: GUESS (medium)
    unsigned iter = 0;  // src: GUESS (high)
    while (iter < 0x14) {
        sub_14056acc0(hitPos, segA, segB, negDir);
        float hx = hitPos[0];  // src: GUESS (low)
        float dotX = hx * negX;  // src: GUESS (low)
        float hy = hitPos[1];  // src: GUESS (low)
        float dotXY = dotX + (hitPos[1] * negY);  // src: GUESS (low)
        float hz = hitPos[2];  // src: GUESS (low)
        if ((dotXY + (hitPos[2] * negZ)) < 0.0f) {
            sweepResult = 0;
            break;
        }
        allocF.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocF.s = &g.s;
        unsigned slot = BSTArrayBase_AddUninitialized(g.s.arr, &allocF, g.s.cap, 0xC);  // src: GUESS (medium)
        allocF.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (slot != 0xFFFFFFFF) {
            u64 off = 3ULL * slot;  // src: GUESS (medium)
            float* pts = (float*)g.s.data;  // src: GUESS (medium)
            pts[off] = hx;
            pts[off + 1] = hy;
            pts[off + 2] = hz;
        }
        if (GJKDoSimplex(&g.s, negDir))
            sweepResult = 1;
        ++iter;
        if (sweepResult != 0xFF)
            break;
        negZ = negDir[2];
        negY = negDir[1];
        negX = negDir[0];
    }
    bool hitPositive = (sweepResult == 1);  // src: GUESS (medium)
    return hitPositive;  // src: GUESS (low)
}
