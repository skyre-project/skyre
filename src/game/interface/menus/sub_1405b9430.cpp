// name: BSTArray_Push  // src: GUESS (confidence: medium) (reserves a slot via sub_140ce0a20, then stores *item)
// BSTArray<T> push helper: reserve slot via sub_140ce0a20 and store *item into data[index].
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, struct IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

namespace {
struct BSTArrayFunctor {
    void* vt;
    char* arr;
};
}

extern "C" long long sub_1405b9430(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* item /* src: GUESS (medium) */) {
    try {
        BSTArrayFunctor functor;  // src: GUESS (medium)
        functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        functor.arr = (char*)array;
        // reserve returns the new slot index, or -1 on failure
        unsigned index = BSTArrayBase_AddUninitialized(&array->size, (IAllocatorFunctor*)&functor, array->capacity, 8);  // src: GUESS (high)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *item;
        return index;
    } catch (...) {
        throw;
    }
}
