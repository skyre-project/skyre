// name: BSTArray::Insert  // src: GUESS (confidence: medium) (reads count at +0x10, data at *self, cap at +8, passes index and elem size 8 to a shared array-op he)
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

// BSTArray grow thunk: forwards (this+0x10 count, allocator functor, data, cap, index, elem=8).
extern "C" bool sub_140a77800(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)self;
    try {
        return BSTArrayBase_InsertUninitialized(&self->size, &allocator, self->data, self->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
