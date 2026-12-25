// name: ReserveArrayFromHeaderCount  // src: GUESS (confidence: low) (reserves BSTArray at self+0xE8 sized by masked *self count, passes allocator functor)
// sub_14093f860: builds BSTArrayAllocatorFunctor on stack and calls sub_140ce0a20(a1+0x3A, &f, *a1 & 0x7FFFFFFF, 0x20).
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1419779e0[];

namespace {
struct Functor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_14093f860(unsigned* self /* src: GUESS (medium) */) {
    Functor allocator;  // src: GUESS (medium) stack allocator functor
    allocator.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_224_vftable;
    allocator.self = self;
    try {
        return BSTArrayBase_AddUninitialized(self + 0x3A, &allocator, *self & 0x7FFFFFFFu, 0x20);
    } catch (...) {
        throw;
    }
}
