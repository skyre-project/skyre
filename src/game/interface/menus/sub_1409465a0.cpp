// name: BSTArray::push_back  // src: GUESS (confidence: medium) (what the code does; see the comment below)
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

// BSTArray<T>::push-like: grow via heap allocator functor, store *value at slot index; returns index.
extern "C" unsigned sub_1409465a0(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned index;  // src: GUESS (medium)
    try {
        void* allocFunctor[4];  // src: GUESS (medium)
        allocFunctor[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocFunctor[1] = array;
        index = BSTArrayBase_AddUninitialized(&array->size, allocFunctor, array->capacity, 8);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
