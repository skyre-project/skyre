// name: GRefCountCollector<323>::RemoveFromRoots  // src: SCALEFORM_SDK (called from a matched function 0.815; declared void GRefCountCollector<323>::RemoveFromRoots(GRefCountBaseGC<323> *))
// sub_140cf6f90 -- pool slot release: if the entry is live (flags bit31 set, bit27 clear) push its
// index (+0x18) onto the pool's free list (tagged index chain) or, when it is the last slot,
// shrink via sub_140cf71c0; then clear bit31 and invalidate the index unless bit27 is set.
#include "types/GRefCountCollector_323.h"
#include <intrin.h>

namespace {
// Struct_140cf6f90_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cf6f90_e {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int index;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140cf6f90_e) == 0x20, "Struct_140cf6f90_e layout");
}
extern "C" void GArrayPagedBase_GRefCountBaseGC_323_Resize(void*, unsigned long long);  // 140cf71c0
namespace {
__forceinline unsigned char hiBit(unsigned f) {
    unsigned char r = f >> 31;
    _ReadWriteBarrier();
    return r;
}
__forceinline unsigned char bit27(unsigned f) {
    unsigned char r = f >> 27;
    _ReadWriteBarrier();
    return r;
}
}
extern "C" void sub_140cf6f90(GRefCountCollector_323* pool, Struct_140cf6f90_e* e) {
    unsigned f = e->refCount;
    if (hiBit(f) && !(bit27(f) & 1)) {
        unsigned idx = e->index;
        if ((unsigned long long)(idx + 1) != pool->rootCount) {
            unsigned long long** pages = (unsigned long long**)pool->unk28;
            pages[idx >> 10][idx & 0x3ff] = pool->firstFreeRoot * 2 | 1;
            pool->firstFreeRoot = e->index;
        } else {
            GArrayPagedBase_GRefCountBaseGC_323_Resize(&pool->rootCount, idx);
        }
        f = e->refCount & 0x7fffffffu;
        e->refCount = f;
        if (!(bit27(f) & 1)) e->index = 0xffffffffu;
    }
}
