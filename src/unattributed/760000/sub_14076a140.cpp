// name: BSTArray_HeapReserve  // src: GUESS (confidence: medium) (wraps ReserveSlot, passing array capacity and a heap allocator functor with element size 8)
// Calls sub_140ce0a20 with the array at a1+0x10, a heap-allocator functor, capacity a1[+8], and arg 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

namespace {
struct AllocFunctor {
    void** vt;
    char* owner;
};
}

extern "C" unsigned long long sub_14076a140(clib::BSTArray<void>* array /* src: GUESS (high) (array is accessed at +0x10 and +8 like a BSTArray) */) {
    try {
        AllocFunctor allocator;  // src: GUESS (medium) (heap allocator functor passed to ReserveSlot)
        allocator.vt = (void**)BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator.owner = (char*)array;
        return BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
