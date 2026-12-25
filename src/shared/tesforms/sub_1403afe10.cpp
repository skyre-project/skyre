// name: BSTArrayBase::Insert  // src: GUESS (confidence: medium) (builds allocator functor, forwards array count/data/capacity with index and elem size 8 to a grow he)
// sub_1403afe10: BSTArray append/grow wrapper; builds heap-allocator functor and forwards to sub_140ce0ab0 (elem size 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    ~AllocFunctor() {}
};
}

// Array layout: +0 data, +8 capacity, +0x10 count.
extern "C" bool sub_1403afe10(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.self = (char*)array;
    return BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);
}
