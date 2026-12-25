// name: BSScrapArray::Insert  // src: GUESS (confidence: medium) (inserts at index via BSScrapArrayAllocator functor, then stores element into data buffer)
// sub_1404c3980: BSTArray insert-at-index via BSTArrayAllocatorFunctor<BSScrapArrayAllocator>; stores *a3 into data[a2] on success.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_1417efb40[];

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void* vt;
    char* self;
    ~AllocFunctor() {}
};
}

// Array layout: +0x8 data buffer, +0x10 capacity, +0x18 count. Element size is 4 bytes.
extern "C" bool sub_1404c3980(clib::BSScrapArray<void>* arr /* src: GUESS (medium) BSTArray object */, unsigned index /* src: GUESS (medium) insert position */, unsigned* elem /* src: GUESS (medium) element to copy in */) {
    try {
        AllocFunctor allocFunctor;  // src: GUESS (medium) allocator functor on stack
        allocFunctor.vt = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
        allocFunctor.self = (char*)arr;
        bool inserted = BSTArrayBase_InsertUninitialized(&arr->size, &allocFunctor, arr->data, arr->capacity, index, 4);  // src: GUESS (medium) insert result
        if (inserted) {
            // Only write the element once the slot has been successfully allocated.
            char* data = (char*)arr->data;  // src: GUESS (medium) element buffer
            *(unsigned*)(data + (unsigned long long)index * 4) = *elem;
        }
        return inserted;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
