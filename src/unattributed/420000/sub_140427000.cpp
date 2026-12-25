// name: BSTArray::Insert  // src: GUESS (confidence: medium) (grows array via helper with allocator functor, then stores element at index)
// BSTArray<T*>-style insert: grow via sub_140ce0ab0 with a heap allocator functor, then store *a3 at index a2.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
};
}

extern "C" bool sub_140427000(clib::BSTArray<void>* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, u64* elem /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.self = (char*)array;
        // Grow the array if needed, then store the element at index.
        bool ok = BSTArrayBase_InsertUninitialized(&array->size, &allocator, array->data, array->capacity, index, 8);  // src: GUESS (medium)
        if (ok)
            ((unsigned long long*)array->data)[(size_t)index] = *elem;
        return ok;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
