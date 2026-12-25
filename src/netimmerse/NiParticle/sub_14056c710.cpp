// name: SweepSegmentForPositiveHit  // src: GUESS (confidence: low) (Loops up to 20 times intersecting a segment, growing a scrap array of hit points, and returns whethe)
// sub_14056c710: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056c710: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
// sub_14056a730 is NiPSCollider::ComputeRelativeOffset (used below to compute each hit point).
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* obj /* src: GUESS (low) */);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr /* src: GUESS (low) */);  // 140ce11f0
extern "C" float* sub_14056a730(void* out /* src: GUESS (low) */, void* from /* src: GUESS (low) */, void* to /* src: GUESS (low) */, void* dir /* src: GUESS (low) */);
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

extern "C" bool sub_14056c710(float* segStart /* src: GUESS (low) */, float* segEnd /* src: GUESS (low) */) {
    Guard g;
    float hitPoint[3];  // src: GUESS (low)
    float* hitDir = sub_14056a730(hitPoint, segStart, segEnd, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (low)
    AllocF alloc;  // src: GUESS (medium)
    alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    alloc.s = &g.s;
    u64 slot = 3ULL * BSTArrayBase_AddUninitialized(g.s.arr, &alloc, g.s.cap, 0xC);  // src: GUESS (medium)
    float* d = (float*)g.s.data;
    d[slot] = hitDir[0];
    d[slot + 1] = hitDir[1];
    d[slot + 2] = hitDir[2];
    unsigned last = g.s.arr[0] - 1;  // src: GUESS (medium)
    float negZ = -((float*)g.s.data)[3 * last + 2];  // src: GUESS (medium)
    float negY = -((float*)g.s.data)[3 * last + 1];  // src: GUESS (medium)
    float negX = -((float*)g.s.data)[3 * last];  // src: GUESS (medium)
    float sweepDir[3];  // src: GUESS (medium)
    sweepDir[0] = negX;
    sweepDir[1] = negY;
    sweepDir[2] = negZ;
    unsigned char sweepState = 0xFF;  // src: GUESS (medium)
    unsigned iter = 0;  // src: GUESS (high)
    while (iter < 0x14) {
        sub_14056a730(hitPoint, segStart, segEnd, sweepDir);
        float px = hitPoint[0];  // src: GUESS (medium)
        float dotX = hitPoint[0] * negX;  // src: GUESS (medium)
        float py = hitPoint[1];  // src: GUESS (medium)
        float dot = dotX + (hitPoint[1] * negY);  // src: GUESS (medium)
        float pz = hitPoint[2];  // src: GUESS (medium)
        if ((dot + (hitPoint[2] * negZ)) < 0.0f) {
            sweepState = 0;
            break;
        }
        alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        alloc.s = &g.s;
        unsigned newIdx = BSTArrayBase_AddUninitialized(g.s.arr, &alloc, g.s.cap, 0xC);  // src: GUESS (medium)
        alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (newIdx != 0xFFFFFFFF) {
            u64 off = 3ULL * newIdx;  // src: GUESS (medium)
            float* buf = (float*)g.s.data;  // src: GUESS (medium)
            buf[off] = px;
            buf[off + 1] = py;
            buf[off + 2] = pz;
        }
        if (GJKDoSimplex(&g.s, sweepDir))
            sweepState = 1;
        ++iter;
        if (sweepState != 0xFF)
            break;
        negZ = sweepDir[2];
        negY = sweepDir[1];
        negX = sweepDir[0];
    }
    bool sweptPositive = (sweepState == 1);  // src: GUESS (medium)
    return sweptPositive;  // src: GUESS (low)
}
