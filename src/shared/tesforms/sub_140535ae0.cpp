// name: BSTArray<BGSStoryManagerNodeBase*,BSTArrayHeapAllocator>::Insert  // src: FO4_PDB (order: BSTArray<BGSStoryManagerNodeBase * __ptr64,BSTArrayHeapAllocator>::Insert; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 111, here 117)
// sub_140535ae0: BSTArray<T*>-style indexed insert via sub_140ce0ab0 with BSTArrayHeapAllocator functor; stores *a3 at data[index] on success.
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];

extern "C" bool BSTArrayBase_InsertUninitialized(void* count, void* alloc, void* data, unsigned int cap, unsigned int index, int elem);  // 140ce0ab0

namespace {
struct AllocFunctor {
    void** vt;
    char* arr;
};
}

extern "C" bool sub_140535ae0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */, u64* elem /* src: GUESS (medium) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.arr = (char*)arr;
        bool inserted = BSTArrayBase_InsertUninitialized(&arr->size, &allocator, arr->data, arr->capacity, index, 8);  // src: GUESS (low)
        if (inserted)  // element is stored only when the slot was allocated
            ((unsigned long long*)arr->data)[index] = *elem;
        return inserted;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
