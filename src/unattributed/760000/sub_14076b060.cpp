// name: BSTArray_InsertAt  // src: GUESS (confidence: low) (wraps a BSTArray header data, capacity, count with a functor and passes an index plus elem size 4 to)
// sub_14076b060: builds a BSTArrayAllocatorFunctor on the stack and forwards to sub_140ce0ab0 (elem size 4).
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0
extern "C" char DAT_1417e16e8[];

namespace {
struct Functor {
    void* vt;
    void* self;
};
}

// Offsets 0x0 (data), 0x8 (capacity), 0x10 (count) suggest a BSTArray header.
extern "C" bool sub_14076b060(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */) {
    try {
        Functor functor;  // src: GUESS (low)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.self = arr;
        return BSTArrayBase_InsertUninitialized(&arr->size, &functor, arr->data, arr->capacity, index, 4);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
