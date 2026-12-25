// name: BSTArrayBase::InsertAt  // src: GUESS (confidence: medium) (Forwards BSTArray data/capacity/count plus an index and 8-byte element size to a grow helper, return)
// sub_14062eb40: build BSTArrayHeapAllocator functor on stack and forward to array-grow helper (elem size 8).
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    ~AllocFunctor() {}
};
}

extern "C" bool sub_14062eb40(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium) (stack functor passed to grow helper)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)array;
    // BSTArray layout: data at +0, capacity at +8, count at +0x10
    return BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);
}
