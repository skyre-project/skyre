// name: BSTSmallArray<PathRecord0x38,2>::AddUninitialized  // src: GUESS (confidence: medium) (adds one 0x38-byte element through BSTArrayBase::AddUninitialized; the size is at +0x78)
// Builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 on the array at self+0x78 with cap = *self & 0x7FFFFFFF, elem size 0x38.
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

namespace {
struct AllocFunctor {
    void* vt;
    unsigned* self;
};
}

extern "C" char DAT_1418defb8[];

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1404f39d0(unsigned* self /* src: GUESS (high) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_112_vftable;
        allocFunctor.self = self;
        unsigned cap = *self & 0x7FFFFFFFu;  // src: GUESS (medium)
        return BSTArrayBase_AddUninitialized(self + 0x1E, &allocFunctor, cap, 0x38);
    } catch (...) {
        throw;
    }
}
