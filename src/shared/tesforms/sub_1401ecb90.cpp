// name: BSTArray_InsertAt  // src: GUESS (confidence: medium) (grows array via helper with alloc functor, then stores the qword at index on success)
// sub_1401ecb90: BSTArray<T>-style insert-at-index of a qword value; returns the reserve/grow result.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    const void* vt;
    void* owner;
    void* pad[2];
};
}

// Inserts *value at slot `index` of the array stored at self; the grow helper decides success.
extern "C" bool sub_1401ecb90(clib::BSTArray<void>* self /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        AllocFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.owner = self;
        bool result = BSTArrayBase_InsertUninitialized(&self->size, &functor, self->data,
                                                       self->capacity, index, 8);
        if (result)
            ((unsigned long long*)self->data)[index] = *value;
        return result;
    } catch (...) {
        throw;
    }
}
