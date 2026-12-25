// name: BSTArray_ReserveCurrentCapacity  // src: GUESS (confidence: low) (builds an allocator functor on self, passes cap from *self low 31 bits to ReserveSlot)
// sub_140863260: build stack BSTArrayAllocatorFunctor{vtbl, a1}; call sub_140ce0a20(a1+0x408, &f, *a1&0x7FFFFFFF, 0x10)
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417f8c68[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

namespace {
struct ArrFunctor {
    void* vt;  // src: GUESS (medium) allocator functor vtable
    unsigned* self;  // src: GUESS (medium) array being reserved
};
}

extern "C" unsigned sub_140863260(unsigned* self /* src: GUESS (medium) */) {
    try {
        ArrFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable;
        allocFunctor.self = self;
        unsigned cap = *self & 0x7FFFFFFFu;  // src: GUESS (medium) low 31 bits hold the capacity
        return BSTArrayBase_AddUninitialized(self + 0x102, &allocFunctor, cap, 0x10);
    } catch (...) {
        throw;
    }
}
