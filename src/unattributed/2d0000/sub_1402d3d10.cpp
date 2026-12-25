// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (reserves a slot via BSTArrayBase::ReserveSlot, then stores *value at data[index])
// BSTArray append-slot helper: allocate index via sub_140ce0a20 and store *a2 into data[index]
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFn {
    void* vt;
    void* arr;
    void* pad[2];
    ~AllocFn() {}
};
}

extern "C" long long sub_1402d3d10(clib::BSTArray<void>* array /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    AllocFn allocator;  // src: GUESS (medium) functor wrapping the array for the allocator call
    allocator.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator.arr = array;
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocator,  // src: GUESS (low)
                                                   array->capacity, 8);  // src: GUESS (medium) index of new slot
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)array->data)[index] = *value;
    return index;
}
