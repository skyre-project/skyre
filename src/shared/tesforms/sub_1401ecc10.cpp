// name: BSTArray_InsertElement  // src: GUESS (confidence: medium) (builds allocator functor over array, passes count/data/capacity, index and elem size 8 to a grow/ins)
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

// BSTArray append/insert thunk: builds BSTArrayAllocatorFunctor on stack and forwards to sub_140ce0ab0.
extern "C" bool sub_1401ecc10(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium)
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor.self = (char*)array;
        return BSTArrayBase_InsertUninitialized(&array->size, &allocFunctor, array->data, array->capacity, index, 8);
    } catch (...) {
        throw;
    }
}
