// name: BSTArrayBase::GrowWithHeapAllocator  // src: GUESS (confidence: medium) (wraps the array in a stack heap-allocator functor and forwards to BSTArrayBase::ReserveSlot)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
struct AllocFunctorLocal {
    void* vt;
    void* arr;
};
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

// BSTArray grow-helper thunk: calls sub_140ce0a20 with a stack BSTArrayHeapAllocator functor.
extern "C" unsigned sub_140f23080(clib::BSTArray<void>* array /* src: GUESS (high) */) {
    try {
        AllocFunctorLocal allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8u);
    } catch (...) {
        throw;
    }
}
