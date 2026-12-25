// name: BSTArray_AppendPointer  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores 8-byte value at data[index], returns index or -1)
// BSTArray<T*>-style push: allocate slot via sub_140ce0a20 and store *a2 into data[index]; returns index or -1.
#include "types/_nested.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" long long sub_140408c60(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    void* allocInfo[4];  // src: GUESS (low) allocator descriptor passed to sub_140ce0a20
    allocInfo[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocInfo[1] = array;
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, allocInfo, array->capacity, 8);  // src: GUESS (medium) slot index, -1 on failure
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)array))[index] = *value;
    return index;
}
