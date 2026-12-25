// name: clib::BSTArray<unsigned long long>::push_back  // src: GUESS (confidence: low) (grow call returns slot index, element stored at 8*index)
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1409f0f10(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    void* allocator[4];  // src: GUESS (medium) allocator functor block passed to the grow call
    unsigned index;  // src: GUESS (medium) slot index returned by the grow call
    try {
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = array;
        // grow call returns the new slot index, or 0xFFFFFFFF on failure
        index = BSTArrayBase_AddUninitialized(&array->size, allocator, array->capacity, 8);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu)
            *(unsigned long long*)(*(char**)array + 8ULL * index) = *value;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}
