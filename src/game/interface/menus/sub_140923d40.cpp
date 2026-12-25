// name: BSTArray_InsertAt  // src: GUESS (confidence: low) (forwards owner's data/capacity/count fields with heap allocator functor and elem size 0x10 to array-)
// BSTArrayFunctor-forwarding helper: calls sub_140ce0ab0 with heap-allocator functor on a1 array (elem 0x10).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocF {
    void* vt;
    char* self;
    ~AllocF() {}
};
}

// Forwards the array at owner+0x10 to the array-insert helper with the heap allocator functor.
extern "C" bool sub_140923d40(clib::BSTArray<void>* owner /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    AllocF allocF;  // src: GUESS (low)
    allocF.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocF.self = (char*)owner;
    return BSTArrayBase_InsertUninitialized(&owner->size, &allocF, owner->data, owner->capacity, index, 0x10);
}
