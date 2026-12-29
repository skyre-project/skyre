// name: CheckSweepHitsPositiveSide  // src: GUESS (confidence: low) (20-iteration scrap-array sweep along a direction; returns true on a positive-side hit; folder contex)
// sub_14056c4b0: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056c4b0: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float* sub_14056a600(void* out, void* a1, void* a2, void* dir);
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

extern "C" bool sub_14056c4b0(float* shapeA /* src: GUESS (low) */, float* shapeB /* src: GUESS (low) */) {
    Guard g;  // src: GUESS (medium)
    float sample[3];  // src: GUESS (low)
    float* origin = sub_14056a600(sample, shapeA, shapeB, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (medium)
    AllocF f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.s = &g.s;
    u64 slot = 3ULL * BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (medium)
    float* d = (float*)g.s.data;  // src: GUESS (medium)
    d[slot] = origin[0];
    d[slot + 1] = origin[1];
    d[slot + 2] = origin[2];
    unsigned idx = g.s.arr[0] - 1;  // src: GUESS (medium)
    float dirZ = -((float*)g.s.data)[3 * idx + 2];  // src: GUESS (medium)
    float dirY = -((float*)g.s.data)[3 * idx + 1];  // src: GUESS (medium)
    float dirX = -((float*)g.s.data)[3 * idx];  // src: GUESS (medium)
    float dir[3];  // src: GUESS (medium)
    dir[0] = dirX;
    dir[1] = dirY;
    dir[2] = dirZ;
    unsigned char result = 0xFF;  // src: GUESS (medium)
    unsigned iter = 0;  // src: GUESS (medium)
    while (iter < 0x14) {
        sub_14056a600(sample, shapeA, shapeB, dir);
        float sx = sample[0];  // src: GUESS (low)
        float dot0 = sample[0] * dirX;  // src: GUESS (low)
        float sy = sample[1];  // src: GUESS (low)
        float dot1 = dot0 + (sample[1] * dirY);  // src: GUESS (low)
        float sz = sample[2];  // src: GUESS (low)
        if ((dot1 + (sample[2] * dirZ)) < 0.0f) {
            result = 0;
            break;
        }
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.s = &g.s;
        unsigned found = BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (medium)
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (found != 0xFFFFFFFF) {
            u64 off = 3ULL * found;  // src: GUESS (medium)
            float* dd = (float*)g.s.data;  // src: GUESS (medium)
            dd[off] = sx;
            dd[off + 1] = sy;
            dd[off + 2] = sz;
        }
        if (GJKDoSimplex(&g.s, dir))
            result = 1;
        ++iter;
        if (result != 0xFF)
            break;
        dirZ = dir[2];
        dirY = dir[1];
        dirX = dir[0];
    }
    bool hit = (result == 1);  // src: GUESS (medium)
    return hit;  // src: GUESS (low)
}
