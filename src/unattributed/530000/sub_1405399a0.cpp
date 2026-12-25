// name: BSTArray::InsertAt  // src: GUESS (confidence: medium) (array header at +0/+8/+0x10 passed with index and element size 8 to a grow/insert helper)
// Reconstructed: BSTArray-style grow/insert helper wrapper; forwards array state to sub_140ce0ab0 with a heap-allocator functor.
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* owner;
    AllocFunctor(char* o) : vt(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable), owner(o) {}
};
}

extern "C" bool sub_1405399a0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    // Array header layout: data ptr at +0, capacity at +8, count at +0x10.
    AllocFunctor allocator(((char*)arr));  // src: GUESS (medium)
    return BSTArrayBase_InsertUninitialized(&arr->size, &allocator, arr->data, arr->capacity, index, 8);
}
