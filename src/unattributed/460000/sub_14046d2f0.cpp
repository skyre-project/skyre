// name: BSTArray::Reserve  // src: GUESS (confidence: low) (builds allocator functor on stack, forwards this+0x10, capacity and element size to ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20(self+0x10, &alloc, self->cap, 0x24).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* self;
};
}

extern "C" unsigned sub_14046d2f0(clib::BSTArray<void>* self /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal f;  // src: GUESS (low)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.self = self;
        return BSTArrayBase_AddUninitialized((char*)self + 0x10, &f,
                                             self->capacity, 0x24);
    } catch (...) {
        throw;
    }
}
