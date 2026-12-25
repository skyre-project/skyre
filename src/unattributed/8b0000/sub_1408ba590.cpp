// name: BSTArray::Grow  // src: GUESS (confidence: low) (thin wrapper forwarding array+0x10, capacity, and a heap functor to BSTArrayBase::ReserveSlot)
// sub_1408ba590: BSTArray allocator thunk; calls sub_140ce0a20(a1+0x10, &heapFunctor, a1->cap, 0x30).
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1408ba590(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct Fn {
        void* vt;
        void* arr;
    };
    Fn fn;  // src: GUESS (low)
    try {
        fn.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        fn.arr = array;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&array->size, &fn,
                                             array->capacity, 0x30);
    } catch (...) {
        throw;
    }
}
