// name: BSTArray::GrowCapacity  // src: GUESS (confidence: medium) (builds allocator functor over self, passes self+0x10 array and self+8 capacity to ReserveSlot with e)
// sub_14073b340: forwards this->array (+0x10), this->cap (+0x8), and a stack BSTArrayHeapAllocator functor (elem size 8) to sub_140ce0a20.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, struct IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctorLocal {
    void* vt;
    void* arr;  // +8: the array the allocator grows
};
}

extern "C" long long sub_14073b340(clib::BSTArray<void>* self /* src: GUESS (medium) */) {
    try {
        AllocFunctorLocal allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.arr = self;  // functor+8 = the array (retail: the first argument)
        // BSTArrayBase::ReserveSlot (sub_140ce0a20)
        return BSTArrayBase_AddUninitialized(&self->size, (IAllocatorFunctor*)&allocFunctor,
                                             self->capacity, 8u);
    } catch (...) {
        throw;
    }
}
