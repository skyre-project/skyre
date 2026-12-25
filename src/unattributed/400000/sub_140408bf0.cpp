// name: BSTArray_PushBack8  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then writes an 8-byte value at that index)
// Allocates a slot in a BSTArray-style container via sub_140ce0a20 and stores *a2 into it (skipped on -1).
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140408bf0(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned slot;  // src: GUESS (medium) index returned by the allocator
    try {
        void* allocArgs[2];  // src: GUESS (medium) allocator functor storage
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = arr;
        slot = BSTArrayBase_AddUninitialized(&arr->size, allocArgs, arr->capacity, 8);  // src: GUESS (low)
        if (slot != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)arr))[slot] = *value;
    } catch (...) {
        throw;
    }
    return slot;  // src: GUESS (low)
}
