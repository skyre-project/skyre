// name: SweepHitPointsAlongDirection  // src: GUESS (confidence: low) (iterates a ray/line probe over 20 steps, collects hit points in a scrap array, returns a sign-based )
// sub_14056e3c0: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056e3c0: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float* sub_14056b320(void* out, void* a1, void* a2, void* dir);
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

extern "C" bool sub_14056e3c0(float* start /* src: GUESS (low) */, float* end /* src: GUESS (low) */) {
    Guard scrapGuard;  // src: GUESS (medium)
    float hit[3];  // src: GUESS (medium)
    float* hitPos = sub_14056b320(hit, start, end, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (medium)
    AllocF allocF;  // src: GUESS (medium)
    allocF.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocF.s = &scrapGuard.s;
    u64 slot = 3ULL * BSTArrayBase_AddUninitialized(scrapGuard.s.arr, &allocF, scrapGuard.s.cap, 0xC);  // src: GUESS (medium)
    float* pts = (float*)scrapGuard.s.data;  // src: GUESS (medium)
    pts[slot] = hitPos[0];
    pts[slot + 1] = hitPos[1];
    pts[slot + 2] = hitPos[2];
    unsigned idx = scrapGuard.s.arr[0] - 1;  // src: GUESS (medium)
    float dirZ = -((float*)scrapGuard.s.data)[3 * idx + 2];  // src: GUESS (medium)
    float dirY = -((float*)scrapGuard.s.data)[3 * idx + 1];  // src: GUESS (medium)
    float dirX = -((float*)scrapGuard.s.data)[3 * idx];  // src: GUESS (medium)
    float dir[3];  // src: GUESS (medium)
    dir[0] = dirX;
    dir[1] = dirY;
    dir[2] = dirZ;
    unsigned char sweepFlag = 0xFF;  // src: GUESS (medium)  // 0xFF = no decision yet
    unsigned iter = 0;  // src: GUESS (high)
    // Probe up to 20 directions; stop early once sweepFlag is decided.
    while (iter < 0x14) {
        sub_14056b320(hit, start, end, dir);
        float hx = hit[0];  // src: GUESS (medium)
        float dotX = hit[0] * dirX;  // src: GUESS (medium)
        float hy = hit[1];  // src: GUESS (medium)
        float dotXY = dotX + (hit[1] * dirY);  // src: GUESS (medium)
        float hz = hit[2];  // src: GUESS (medium)
        if ((dotXY + (hit[2] * dirZ)) < 0.0f) {
            sweepFlag = 0;
            break;
        }
        allocF.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocF.s = &scrapGuard.s;
        unsigned slotIdx = BSTArrayBase_AddUninitialized(scrapGuard.s.arr, &allocF, scrapGuard.s.cap, 0xC);  // src: GUESS (medium)
        allocF.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (slotIdx != 0xFFFFFFFF) {
            u64 off = 3ULL * slotIdx;  // src: GUESS (medium)
            float* dst = (float*)scrapGuard.s.data;  // src: GUESS (medium)
            dst[off] = hx;
            dst[off + 1] = hy;
            dst[off + 2] = hz;
        }
        if (GJKDoSimplex(&scrapGuard.s, dir))
            sweepFlag = 1;
        ++iter;
        if (sweepFlag != 0xFF)
            break;
        dirZ = dir[2];
        dirY = dir[1];
        dirX = dir[0];
    }
    bool ret = (sweepFlag == 1);  // src: GUESS (medium)
    return ret;  // src: GUESS (low)
}
