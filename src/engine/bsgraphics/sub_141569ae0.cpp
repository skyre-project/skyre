// name: BSTArray::InsertAt  // src: GUESS (confidence: medium) (builds heap allocator functor, forwards array count/data/capacity with index and element size 8)
// sub_141569ae0: BSTArray index-insert helper; builds heap-allocator functor on stack and forwards to sub_140ce0ab0 with elem size 8.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;
    void* owner;
    ~AllocFunctor() {}
};
}

extern "C" char sub_141569ae0(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator;  // src: GUESS (medium)
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.owner = array;
    return BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);
}
