// name: SweepLineHitTest  // src: GUESS (confidence: low) (loops 20 times casting a hit point along a direction, stores hits in a scrap array, returns whether )
// sub_14056c970: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056c970: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float* sub_14056a860(void* out, void* a1, void* a2, void* dir);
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
            BSScrapArrayAllocator_Deallocate(&s);  // BSScrapArray::Clear
        s.arr[0] = 0;
        BSTArrayBase_dtor_e0ca0(s.arr);
    }
};
}

extern "C" bool sub_14056c970(float* shapeA /* src: GUESS (low) */, float* shapeB /* src: GUESS (low) */) {
    Guard g;  // src: GUESS (medium)
    float hitPoint[3];  // src: GUESS (low)
    float* hit = sub_14056a860(hitPoint, shapeA, shapeB, g_BSCubeMapCamera_SetFace_float);  // ComputeParticleEmitterOffset; src: GUESS (low)
    AllocF f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.s = &g.s;
    u64 slot = 3ULL * BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (medium)
    float* scrap = (float*)g.s.data;  // src: GUESS (low)
    scrap[slot] = hit[0];
    scrap[slot + 1] = hit[1];
    scrap[slot + 2] = hit[2];
    unsigned lastIdx = g.s.arr[0] - 1;  // src: GUESS (medium)
    float negZ = -((float*)g.s.data)[3 * lastIdx + 2];  // src: GUESS (medium)
    float negY = -((float*)g.s.data)[3 * lastIdx + 1];  // src: GUESS (medium)
    float negX = -((float*)g.s.data)[3 * lastIdx];  // src: GUESS (medium)
    float dir[3];  // src: GUESS (medium)
    dir[0] = negX;
    dir[1] = negY;
    dir[2] = negZ;
    unsigned char state = 0xFF;  // src: GUESS (low)
    unsigned iter = 0;  // src: GUESS (medium)
    while (iter < 0x14) {
        sub_14056a860(hitPoint, shapeA, shapeB, dir);  // ComputeParticleEmitterOffset; src: GUESS (low)
        float hitX = hitPoint[0];  // src: GUESS (low)
        float tmpX = hitPoint[0] * negX;  // src: GUESS (low)
        float hitY = hitPoint[1];  // src: GUESS (low)
        float tmpY = tmpX + (hitPoint[1] * negY);  // src: GUESS (low)
        float hitZ = hitPoint[2];  // src: GUESS (low)
        if ((tmpY + (hitPoint[2] * negZ)) < 0.0f) {
            state = 0;
            break;
        }
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.s = &g.s;
        unsigned newIdx = BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (medium)
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (newIdx != 0xFFFFFFFF) {
            u64 base = 3ULL * newIdx;  // src: GUESS (medium)
            float* data = (float*)g.s.data;  // src: GUESS (medium)
            data[base] = hitX;
            data[base + 1] = hitY;
            data[base + 2] = hitZ;
        }
        if (GJKDoSimplex(&g.s, dir))  // GJKDoSimplex
            state = 1;
        ++iter;
        if (state != 0xFF)
            break;
        negZ = dir[2];
        negY = dir[1];
        negX = dir[0];
    }
    bool result = (state == 1);  // src: GUESS (medium)
    return result;
}
