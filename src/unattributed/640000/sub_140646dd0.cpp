// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores 8-byte value at index, returns index or -1)
// Stores *value into the BSTArray at array at the index returned by sub_140ce0a20 (grow/alloc helper); returns that index or -1. (src: GUESS (low))
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

#pragma comment(linker, "/alternatename:sub_140ce0a20=sub_140ce0a20")
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140646dd0(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    void* allocArgs[4];  // src: GUESS (low)
    unsigned index;  // src: GUESS (medium)
    try {
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = array;
        index = BSTArrayBase_AddUninitialized(&array->size, allocArgs, array->capacity, 8);  // src: GUESS (low)
        if (index != 0xFFFFFFFFu)
            ((unsigned long long*)(*(char**)array))[index] = *value;
    } catch (...) {
        throw;
    }
    return index;  // src: GUESS (low)
}

#pragma comment(linker, "/include:sub_140ce0a20")
