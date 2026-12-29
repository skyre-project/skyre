// name: ProbeSweepHitSide  // src: GUESS (confidence: low) (20-iteration loop over hit points, returns true only on positive-side result; scrap-array guard, sha)
// sub_14056ba40: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056ba40: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float* CombatMathUtilities_CalculateSupport(void* out, void* a1, void* a2, void* dir);  // 14056a0b0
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

extern "C" bool sub_14056ba40(float* origin /* src: GUESS (low) */, float* target /* src: GUESS (low) */) {
    Guard g;  // src: GUESS (medium) scrap-array guard for the sweep
    float hit[3];  // src: GUESS (medium) scratch output of sub_14056a0b0
    float* hitPos = CombatMathUtilities_CalculateSupport(hit, origin, target, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (low)
    AllocF f;  // src: GUESS (medium) allocator functor over g.s
    f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    f.s = &g.s;
    u64 slot = 3ULL * BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (medium) slot index
    float* pts = (float*)g.s.data;  // src: GUESS (medium) point buffer
    pts[slot] = hitPos[0];
    pts[slot + 1] = hitPos[1];
    pts[slot + 2] = hitPos[2];
    unsigned last = g.s.arr[0] - 1;  // src: GUESS (medium) last stored point
    float nz = -((float*)g.s.data)[3 * last + 2];  // src: GUESS (medium) normal z
    float ny = -((float*)g.s.data)[3 * last + 1];  // src: GUESS (medium) normal y
    float nx = -((float*)g.s.data)[3 * last];  // src: GUESS (medium) normal x
    float normal[3];  // src: GUESS (medium) sweep direction
    normal[0] = nx;
    normal[1] = ny;
    normal[2] = nz;
    unsigned char sideState = 0xFF;  // src: GUESS (medium) 0xFF = still sweeping
    unsigned iter = 0;  // src: GUESS (high) loop counter
    while (iter < 0x14) {
        CombatMathUtilities_CalculateSupport(hit, origin, target, normal);
        float px = hit[0];  // src: GUESS (low)
        float dotX = hit[0] * nx;  // src: GUESS (low)
        float py = hit[1];  // src: GUESS (low)
        float dotXY = dotX + (hit[1] * ny);  // src: GUESS (low)
        float pz = hit[2];  // src: GUESS (low)
        if ((dotXY + (hit[2] * nz)) < 0.0f) {
            sideState = 0;
            break;
        }
        f.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        f.s = &g.s;
        unsigned found = BSTArrayBase_AddUninitialized(g.s.arr, &f, g.s.cap, 0xC);  // src: GUESS (medium) new slot or 0xFFFFFFFF
        f.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (found != 0xFFFFFFFF) {
            u64 off = 3ULL * found;  // src: GUESS (medium) byte-free offset into pts
            float* dd = (float*)g.s.data;  // src: GUESS (medium) alias of point buffer
            dd[off] = px;
            dd[off + 1] = py;
            dd[off + 2] = pz;
        }
        if (GJKDoSimplex(&g.s, normal))
            sideState = 1;
        ++iter;
        if (sideState != 0xFF)
            break;
        nz = normal[2];
        ny = normal[1];
        nx = normal[0];
    }
    bool ret = (sideState == 1);  // src: GUESS (medium) true only on positive side
    return ret;  // src: GUESS (low)
}
