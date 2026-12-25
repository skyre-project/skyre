// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds heap-allocator functor over array, forwards capacity and element size to ReserveSlot)
// sub_14109e8c0: builds a BSTArrayHeapAllocator functor and calls sub_140ce0a20 on (a1+0x10, *(a1+8), 8)
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (low) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20

extern "C" unsigned sub_14109e8c0(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    struct F {
        void* vt;
        void* arr;
    };
    F f;  // src: GUESS (medium)
    f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    f.arr = array;  // functor+8 = the array (retail: the first argument)
    try {
        return BSTArrayBase_AddUninitialized(&array->size, &f, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
