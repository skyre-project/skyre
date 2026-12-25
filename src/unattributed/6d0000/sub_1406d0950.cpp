// name: BSTArray::PushBack  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores the 8-byte value at that index)
// BSTArray append-by-index: idx = alloc_slot(&arr->data_alloc, arr->count, 8); if (idx != -1) arr->data[idx] = *val; return idx.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1406d0950(clib::BSTArray<void>* arr /* src: GUESS (high) */, u64* val /* src: GUESS (high) */) {
    void* alloc_ctx[4];  // src: GUESS (medium) allocator functor passed by address
    unsigned index;  // src: GUESS (high) slot index returned by alloc, -1 on failure
    alloc_ctx[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    alloc_ctx[1] = arr;
    try {
        index = BSTArrayBase_AddUninitialized(&arr->size, alloc_ctx, arr->capacity, 8);  // src: GUESS (low)
        // -1 means allocation failed; leave the array untouched
        if (index != 0xFFFFFFFFu)
            *(unsigned long long*)(*(char**)arr + 8ULL * index) = *val;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
