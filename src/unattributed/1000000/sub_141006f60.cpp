// name: BSTArray::AppendSlot  // src: GUESS (confidence: low) (builds a heap-allocator functor, passes the array's size field and capacity to ReserveSlot)
// sub_141006f60: builds a BSTArrayHeapAllocator functor on the stack and forwards to sub_140ce0a20 with cap=[a1+8], arg=0xC.
#include "types/_nested.h"
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (medium) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (medium) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
};
}

extern "C" unsigned sub_141006f60(clib::BSTArray<void>* arr /* src: GUESS (medium) */) {
    try {
        AllocFunctor f;  // src: GUESS (medium)
        f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        f.arr = arr;  // functor+8 = the array (retail: the first argument)
        return BSTArrayBase_AddUninitialized(&arr->size, &f, arr->capacity, 0xC);
    } catch (...) {
        throw;
    }
}
