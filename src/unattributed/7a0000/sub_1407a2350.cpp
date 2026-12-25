// name: BSTArray::Grow  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes current masked capacity and builds allocator functor on stac)
// sub_1407a2350: builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20 with a1+6, masked capacity, and arg 8.
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417eab50[];

namespace {
struct Functor {
    void* vt;
    unsigned* self;
};
}

extern "C" unsigned sub_1407a2350(unsigned* array /* src: GUESS (medium) */) {
    try {
        Functor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
        allocFunctor.self = array;
        return BSTArrayBase_AddUninitialized(array + 6, &allocFunctor, *array & 0x7FFFFFFFu, 8);
    } catch (...) {
        throw;
    }
}
