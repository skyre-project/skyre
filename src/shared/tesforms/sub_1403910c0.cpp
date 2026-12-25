// name: BSTArray<BGSHeadPart*,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (order: BSTArray<BGSHeadPart * __ptr64,BSTArrayHeapAllocator>::InsertUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 59, here 72)
// sub_1403910c0: BSTArray<T> (heap allocator) insert/grow thunk; forwards to sub_140ce0ab0 with elem size 8.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

// Struct_1403910c0_fn: an allocator functor on the stack, {vtable, owner} (CommonLib BSTArrayAllocatorFunctor<Allocator> shape); src: SHAPE (placeholder)
struct Struct_1403910c0_fn {
    void* vtbl;                         // 00
    clib::BSTArray<void>* owner;        // 08
};
extern "C" bool sub_1403910c0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    Struct_1403910c0_fn allocator;  // src: GUESS (medium) (heap (void**)&allocator vtable pointer + owner)
    allocator.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = array;
    try {
        // array layout: data at +0, capacity at +8, count at +0x10
        return BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
