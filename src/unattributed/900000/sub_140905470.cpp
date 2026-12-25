// name: BSTArray::Insert  // src: GUESS (confidence: medium) (forwards array struct fields data, capacity, count plus index and elem size 8 to a grow/insert helpe)
// sub_140905470: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0ab0 (array grow/insert, elem size 8).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* a1;
    AllocFunctor(void* p) : vt((void*)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), a1(p) {}
    ~AllocFunctor() {}
};
}

// array: the BSTArray being inserted into; index: insert position; 8 is the element size
extern "C" bool sub_140905470(clib::BSTArray<void>* array /* src: GUESS (high) */, unsigned index /* src: GUESS (medium) */) {
    AllocFunctor allocator((void*)array);  // src: GUESS (medium)
    return BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);
}
