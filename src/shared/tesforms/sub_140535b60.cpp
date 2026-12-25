// name: BSTArray<BGSStoryManagerNodeBase*,BSTArrayHeapAllocator>::InsertUninitialized  // src: FO4_PDB (order: BSTArray<BGSStoryManagerNodeBase * __ptr64,BSTArrayHeapAllocator>::InsertUninitialized; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 59, here 72)
// sub_140535b60: BSTArray<8-byte> helper wrapper; builds BSTArrayAllocatorFunctor on stack and calls sub_140ce0ab0.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

extern "C" bool sub_140535b60(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    struct F {
        void* vtbl;  // src: GUESS (medium)
        char* owner;  // src: GUESS (medium)
    } allocator;  // src: GUESS (medium) stack-built allocator functor
    try {
        allocator.vtbl = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)self;
        return BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data, self->capacity, index, 8);
    } catch (...) {
        // Rethrow only; keeps the EH region so the object code stays identical.
        throw;
    }
}
