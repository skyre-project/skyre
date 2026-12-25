// name: BSTArray::InsertAt  // src: GUESS (confidence: medium) (builds allocator functor, forwards data/capacity/count at +0x10 with 16-byte elements and an index)
// sub_140812cf0: builds BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0ab0 (array append/insert at index)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];
// Struct_140812cf0_fn: an allocator functor on the stack, {vtable, array} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_140812cf0_fn {
    void* vtbl;                         // 00
    clib::BSTArray<void>* array;        // 08
};

extern "C" bool sub_140812cf0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    try {
        Struct_140812cf0_fn allocator;  // src: GUESS (medium) allocator functor on stack
        allocator.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.array = array;
        return BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 0x10);
    } catch (...) {
        throw;
    }
}
