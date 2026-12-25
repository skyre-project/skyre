// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (grows array via ReserveSlot, stores 8-byte value at returned index, returns index)
// BSTArray push_back-style: grow via sub_140ce0a20, store *a2 at returned index (or return -1).
#include "types/_nested.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned int sub_140975700(clib::BSTArray<void>* arr /* src: GUESS (high) */, u64* value /* src: GUESS (medium) */) {
    void* allocator[4];  // src: GUESS (low) allocator functor block
    allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator[1] = arr;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, allocator, arr->capacity, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)arr))[index] = *value;
    return index;  // src: GUESS (low)
}
