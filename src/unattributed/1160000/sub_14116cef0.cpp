// name: BSTArray::RemoveAt  // src: GUESS (confidence: medium) (wraps array with heap allocator, takes only an index no value, returns bool, elem size 8)
// BSTArray wrapper: forwards (array, index) to sub_140ce0ab0 with a BSTArrayHeapAllocator functor and elem size 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

extern "C" bool sub_14116cef0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    try {
        void* allocator[4];  // src: GUESS (medium) (functor: vtable + owner pointer)
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = array;
        return BSTArrayBase_InsertUninitialized(&array->size, allocator, array->data, array->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
