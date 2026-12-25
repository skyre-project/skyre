// name: SweepHitsPositiveSide  // src: GUESS (confidence: low) (iterates up to 20 times over a scrap array of hit vectors, returns true when a positive-side hit is )
// sub_14056b580: cloned from sub_14056e620 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14056b580: scrap-array sweep over 20 iterations; returns true if the sweep hits a positive side.
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct ScrapArray;
struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" float* sub_140569e50(void* out, void* a1, void* a2, void* dir);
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

extern "C" bool sub_14056b580(float* from /* src: GUESS (low) */, float* to /* src: GUESS (low) */) {
    Guard guard;  // src: GUESS (medium) scrap-array owner
    float out[3];  // src: GUESS (medium) scratch hit vector
    float* hit = sub_140569e50(out, from, to, g_BSCubeMapCamera_SetFace_float);  // src: GUESS (medium) NiParticle_ComputeOffsetPoint
    AllocF alloc;  // src: GUESS (medium) allocator functor
    alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    alloc.s = &guard.s;
    u64 slot = 3ULL * BSTArrayBase_AddUninitialized(guard.s.arr, &alloc, guard.s.cap, 0xC);  // src: GUESS (medium) BSTArrayBase::ReserveSlot
    float* data = (float*)guard.s.data;
    data[slot] = hit[0];
    data[slot + 1] = hit[1];
    data[slot + 2] = hit[2];
    unsigned last = guard.s.arr[0] - 1;  // src: GUESS (medium) index of last entry
    float dirZ = -((float*)guard.s.data)[3 * last + 2];  // src: GUESS (medium)
    float dirY = -((float*)guard.s.data)[3 * last + 1];  // src: GUESS (medium)
    float dirX = -((float*)guard.s.data)[3 * last];  // src: GUESS (medium)
    float dir[3];  // src: GUESS (medium) current sweep direction
    dir[0] = dirX;
    dir[1] = dirY;
    dir[2] = dirZ;
    unsigned char state = 0xFF;  // src: GUESS (low) 0xFF = still sweeping
    unsigned iter = 0;  // src: GUESS (high) loop counter, bound 20
    while (iter < 0x14) {
        sub_140569e50(out, from, to, dir);  // NiParticle_ComputeOffsetPoint
        float hx = out[0];  // src: GUESS (low)
        float dot = out[0] * dirX;  // src: GUESS (low)
        float hy = out[1];  // src: GUESS (low)
        float sum = dot + (out[1] * dirY);  // src: GUESS (low)
        float hz = out[2];  // src: GUESS (low)
        if ((sum + (out[2] * dirZ)) < 0.0f) {
            state = 0;
            break;
        }
        alloc.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        alloc.s = &guard.s;
        unsigned newIdx = BSTArrayBase_AddUninitialized(guard.s.arr, &alloc, guard.s.cap, 0xC);  // src: GUESS (medium) BSTArrayBase::ReserveSlot
        alloc.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (newIdx != 0xFFFFFFFF) {
            u64 off = 3ULL * newIdx;  // src: GUESS (medium)
            float* dataPtr = (float*)guard.s.data;  // src: GUESS (medium)
            dataPtr[off] = hx;
            dataPtr[off + 1] = hy;
            dataPtr[off + 2] = hz;
        }
        if (GJKDoSimplex(&guard.s, dir))  // GJKDoSimplex
            state = 1;
        ++iter;
        if (state != 0xFF)
            break;
        dirZ = dir[2];
        dirY = dir[1];
        dirX = dir[0];
    }
    bool result = (state == 1);  // src: GUESS (medium)
    return result;
}
