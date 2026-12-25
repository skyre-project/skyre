// name: BSTArrayBase::InsertAt  // src: GUESS (confidence: medium) (wraps sub_140ce0ab0 with count at +0x10, data at +0, capacity at +8, index param, elem size 8)
// BSTArray<T> append/insert helper: forwards to sub_140ce0ab0 with a heap allocator functor (elem size 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    char* self;
    ~AllocFunctor() {}
};
}

extern "C" char sub_140ed2520(clib::BSTArray<void>* self /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)self;
    // elem size 8 is the pointer-sized element stride passed to the insert slot helper
    return BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data, self->capacity, index, 8);
}
