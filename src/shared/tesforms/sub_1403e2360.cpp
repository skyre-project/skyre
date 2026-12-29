// name: BSTArray::Add  // src: GUESS (confidence: medium) (reserves a slot, stores an 8-byte value and returns its index; used to add event sinks)
// BSTArray-style slot reserve via sub_140ce0a20 (inline BSTArrayAllocatorFunctor), stores *a2 into slot; returns slot index or -1. (src: GUESS (low))
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" unsigned sub_1403e2360(clib::BSTArray<void>* arr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    try {
        void* allocFunctor[4];  // src: GUESS (medium) allocator functor passed by address
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = arr;
        unsigned slot = BSTArrayBase_AddUninitialized(&arr->size, allocFunctor, arr->capacity, 8);  // src: GUESS (medium)
        if (slot != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)arr))[slot] = *value;
        return slot;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
