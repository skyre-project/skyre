// name: ParticleCollisionSweep  // src: GUESS (confidence: low) (20-iteration ray sweep collecting hit points into a scrap array, returns on positive-side hit; names)
// sub_14056bca0: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056bca0: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float* sub_14056a1e0(void* out, void* a1, void* a2, void* dir);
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

extern "C" bool sub_14056bca0(float* from /* src: GUESS (medium) */, float* to /* src: GUESS (medium) */) {
    Guard g;
    float outVec[3];  // src: GUESS (medium)
    float* firstHit = sub_14056a1e0(outVec, from, to, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (low)
    AllocF allocFunctor;  // src: GUESS (medium)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    allocFunctor.s = &g.s;
    u64 writeIdx = 3ULL * BSTArrayBase_AddUninitialized(g.s.arr, &allocFunctor, g.s.cap, 0xC);  // src: GUESS (medium)
    float* dataPtr = (float*)g.s.data;  // src: GUESS (medium)
    dataPtr[writeIdx] = firstHit[0];
    dataPtr[writeIdx + 1] = firstHit[1];
    dataPtr[writeIdx + 2] = firstHit[2];
    unsigned lastIdx = g.s.arr[0] - 1;  // src: GUESS (medium)
    float nz = -((float*)g.s.data)[3 * lastIdx + 2];  // src: GUESS (medium)
    float ny = -((float*)g.s.data)[3 * lastIdx + 1];  // src: GUESS (medium)
    float nx = -((float*)g.s.data)[3 * lastIdx];  // src: GUESS (medium)
    float sweepDir[3];  // src: GUESS (medium)
    sweepDir[0] = nx;
    sweepDir[1] = ny;
    sweepDir[2] = nz;
    unsigned char state = 0xFF;  // src: GUESS (medium)
    unsigned iter = 0;  // src: GUESS (medium)
    while (iter < 0x14) {
        sub_14056a1e0(outVec, from, to, sweepDir);
        float px = outVec[0];  // src: GUESS (medium)
        float dotPart = outVec[0] * nx;  // src: GUESS (low)
        float py = outVec[1];  // src: GUESS (medium)
        float dotSum = dotPart + (outVec[1] * ny);  // src: GUESS (low)
        float pz = outVec[2];  // src: GUESS (medium)
        if ((dotSum + (outVec[2] * nz)) < 0.0f) {
            state = 0;
            break;
        }
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.s = &g.s;
        unsigned slot = BSTArrayBase_AddUninitialized(g.s.arr, &allocFunctor, g.s.cap, 0xC);  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (slot != 0xFFFFFFFF) {
            u64 slotOff = 3ULL * slot;  // src: GUESS (medium)
            float* slotData = (float*)g.s.data;  // src: GUESS (medium)
            slotData[slotOff] = px;
            slotData[slotOff + 1] = py;
            slotData[slotOff + 2] = pz;
        }
        if (GJKDoSimplex(&g.s, sweepDir))
            state = 1;
        ++iter;
        if (state != 0xFF)
            break;
        nz = sweepDir[2];
        ny = sweepDir[1];
        nx = sweepDir[0];
    }
    bool ok = (state == 1);  // src: GUESS (medium)
    return ok;  // src: GUESS (low)
}
