// name: SweepHitsPositiveSide  // src: GUESS (confidence: low) (20-iteration sweep over a scrap array; returns true only when a hit lands on the positive side)
// sub_14056d840: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056d840: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float* sub_14056adf0(void* out, void* a1, void* a2, void* dir);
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

extern "C" bool sub_14056d840(float* origin /* src: GUESS (low) */, float* target /* src: GUESS (low) */) {
    Guard g;  // src: GUESS (medium)
    float hitPos[3];  // src: GUESS (low)
    float* hit = sub_14056adf0(hitPos, origin, target, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (low)
    AllocF f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.s = &g.s;
    u64 sampleIdx = 3ULL * BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (low)
    float* d = (float*)g.s.data;  // src: GUESS (low)
    d[sampleIdx] = hit[0];
    d[sampleIdx + 1] = hit[1];
    d[sampleIdx + 2] = hit[2];
    unsigned idx = g.s.arr[0] - 1;  // src: GUESS (medium)
    float dirZ = -((float*)g.s.data)[3 * idx + 2];  // src: GUESS (low)
    float dirY = -((float*)g.s.data)[3 * idx + 1];  // src: GUESS (low)
    float dirX = -((float*)g.s.data)[3 * idx];  // src: GUESS (low)
    float dir[3];  // src: GUESS (medium)
    dir[0] = dirX;
    dir[1] = dirY;
    dir[2] = dirZ;
    unsigned char hitState = 0xFF;  // src: GUESS (medium)
    unsigned iter = 0;  // src: GUESS (medium)
    while (iter < 0x14) {
        sub_14056adf0(hitPos, origin, target, dir);
        float px = hitPos[0];  // src: GUESS (low)
        float dotX = hitPos[0] * dirX;  // src: GUESS (low)
        float py = hitPos[1];  // src: GUESS (low)
        float dotSum = dotX + (hitPos[1] * dirY);  // src: GUESS (low)
        float pz = hitPos[2];  // src: GUESS (low)
        if ((dotSum + (hitPos[2] * dirZ)) < 0.0f) {
            hitState = 0;
            break;
        }
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.s = &g.s;
        unsigned slot = BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (low)
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (slot != 0xFFFFFFFF) {
            u64 slotOffset = 3ULL * slot;  // src: GUESS (low)
            float* dd = (float*)g.s.data;  // src: GUESS (low)
            dd[slotOffset] = px;
            dd[slotOffset + 1] = py;
            dd[slotOffset + 2] = pz;
        }
        if (GJKDoSimplex(&g.s, dir))
            hitState = 1;
        ++iter;
        if (hitState != 0xFF)
            break;
        dirZ = dir[2];
        dirY = dir[1];
        dirX = dir[0];
    }
    bool hit_positive = (hitState == 1);  // src: GUESS (medium)
    return hit_positive;  // src: GUESS (low)
}
