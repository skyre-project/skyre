// name: BSTArray_InsertSlot  // src: GUESS (confidence: low) (wraps sub_140ce0ab0 with the array header count +0x10, data, capacity +0x8, a heap allocator functor)
// sub_140cf2b10: BSTArray wrapper forwarding to sub_140ce0ab0 with a heap-allocator functor (elem size 4).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* self;
    ~AllocFunctor() {}
};
}

extern "C" char sub_140cf2b10(clib::BSTArray<void>* self, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium) allocator functor passed by address to the callee
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = self;
    // Array header: count at +0x10, data at +0x0, capacity at +0x8; element size 4.
    return BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data, self->capacity, index, 4);
}
