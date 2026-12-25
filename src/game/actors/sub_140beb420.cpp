// name: BSTArrayBase::GrowWithAllocator  // src: GUESS (confidence: low) (builds allocator functor over the array, forwards to BSTArrayBase::ReserveSlot with capacity)
// sub_140beb420: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0a20 with this+0x10, this->[+8], cap 0x10.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFn {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_140beb420(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        AllocFn f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 0x10);
    } catch (...) {
        throw;
    }
}
