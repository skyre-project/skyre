// name: BSTArray::SetAt  // src: GUESS (confidence: medium) (writes element at index with grow via heap allocator; array layout data/cap/count at a1)
// BSTArray<T*> set-at-index with heap-allocator grow; stores *value on success
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void* vt;
    void* arr;
    void* pad[2];
};
}

extern "C" bool sub_140964350(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    AllocFunctor allocFunctor;  // src: GUESS (medium) (allocator functor passed to grow path)
    allocFunctor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocFunctor.arr = array;
    bool inserted = BSTArrayBase_InsertUninitialized(&array->size, &allocFunctor, array->data,  // src: GUESS (low)
                                                     array->capacity, index, 8);  // src: GUESS (medium) (result of slot insert)
    if (inserted)
        ((unsigned long long*)array->data)[(unsigned long long)index] = *value;
    return inserted;  // src: GUESS (low)
}
