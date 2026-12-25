// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores *value at the index, returns the index)
// Grow-and-store helper for a BSTArray<T*>: allocates a slot via sub_140ce0a20 and stores *value into it.
#include "types/_nested.h"
#include <windows.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size /* src: GUESS (low) */, void* alloc /* src: GUESS (medium) */, unsigned int cap /* src: GUESS (low) */, unsigned int arg /* src: GUESS (low) */);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct HeapFunctor {
    void** vt;
    void* owner;
    ~HeapFunctor() {}
};
}

extern "C" unsigned sub_140644bb0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        HeapFunctor allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = arr;
        unsigned index = BSTArrayBase_AddUninitialized(&arr->size, &allocator, arr->capacity, 8);  // src: GUESS (medium)
        if (index != 0xFFFFFFFFu) {
            unsigned long long* base = (unsigned long long*)arr->data;  // src: GUESS (medium)
            base[index] = *value;
        }
        return index;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
