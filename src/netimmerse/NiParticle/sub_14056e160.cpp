// name: CheckSegmentSweepPositiveHit  // src: GUESS (confidence: low) (sweeps 20 iterations along a segment, returns true only on a positive-side hit; folder is unrelated)
// sub_14056e160: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056e160: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* SphereSphere_Support(void* out, const void* sphereA, const void* sphereB, const void* dir);  // 14056b160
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

extern "C" bool sub_14056e160(float* pointA /* src: GUESS (low) */, float* pointB /* src: GUESS (low) */) {
    Guard g;
    float hit[3];  // src: GUESS (low) scratch output of sub_14056b160
    float* mid = (float*)SphereSphere_Support(hit, pointA, pointB, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (low) midpoint-like result
    AllocF f;
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.s = &g.s;
    u64 slot = 3ULL * BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (low) slot index times 3 floats
    float* buf = (float*)g.s.data;  // src: GUESS (medium) scrap float storage
    buf[slot] = mid[0];
    buf[slot + 1] = mid[1];
    buf[slot + 2] = mid[2];
    unsigned last = g.s.arr[0] - 1;  // src: GUESS (medium) most recently added entry
    float nz = -((float*)g.s.data)[3 * last + 2];  // src: GUESS (low) negated normal z
    float ny = -((float*)g.s.data)[3 * last + 1];  // src: GUESS (low) negated normal y
    float nx = -((float*)g.s.data)[3 * last];  // src: GUESS (low) negated normal x
    float dirNeg[3];  // src: GUESS (low) direction handed to the sweep
    dirNeg[0] = nx;
    dirNeg[1] = ny;
    dirNeg[2] = nz;
    unsigned char state = 0xFF;  // src: GUESS (medium) 0xFF = running, 0 = negative hit, 1 = positive hit
    unsigned iter = 0;  // src: GUESS (high) loop counter up to 20
    while (iter < 0x14) {
        SphereSphere_Support(hit, pointA, pointB, dirNeg);
        float sx = hit[0];  // src: GUESS (low) sample x
        float dotX = hit[0] * nx;  // src: GUESS (low) partial dot product
        float sy = hit[1];  // src: GUESS (low) sample y
        float partial = dotX + (hit[1] * ny);  // src: GUESS (low) partial dot product
        float sz = hit[2];  // src: GUESS (low) sample z
        if ((partial + (hit[2] * nz)) < 0.0f) {
            state = 0;
            break;
        }
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.s = &g.s;
        unsigned slot2 = BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (low) new scrap slot
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (slot2 != 0xFFFFFFFF) {
            u64 off = 3ULL * slot2;  // src: GUESS (low) float offset of slot
            float* buf2 = (float*)g.s.data;  // src: GUESS (low) scrap float storage
            buf2[off] = sx;
            buf2[off + 1] = sy;
            buf2[off + 2] = sz;
        }
        if (GJKDoSimplex(&g.s, dirNeg))
            state = 1;
        ++iter;
        if (state != 0xFF)
            break;
        nz = dirNeg[2];
        ny = dirNeg[1];
        nx = dirNeg[0];
    }
    bool ok = (state == 1);  // src: GUESS (medium) true only on positive hit
    return ok;  // src: GUESS (low)
}
