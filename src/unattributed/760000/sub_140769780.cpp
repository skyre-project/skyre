// name: BSTArray::Push  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, then stores the 8-byte value at data[index]; returns index)
// BSTArray push: reserve slot via sub_140ce0a20, store *a2 into data[idx] (idx != -1).
#include "types/_nested.h"
#include <windows.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

namespace {
struct AllocFunctorTmp {
    void* vt;
    void* arr;
    void* pad[2];
    ~AllocFunctorTmp() {}
};
}

extern "C" unsigned sub_140769780(clib::BSTArray<void>* array /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    AllocFunctorTmp functor;  // src: GUESS (medium) allocator functor on stack
    functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    functor.arr = array;
    // Reserve a slot; 0xFFFFFFFF means no slot was reserved.
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &functor,  // src: GUESS (low)
                                                   array->capacity, 8);  // src: GUESS (medium)
    if (index != 0xFFFFFFFFu)
        ((unsigned long long*)(*(char**)array))[index] = *value;
    return index;  // src: GUESS (low)
}
