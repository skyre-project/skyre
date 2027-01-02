// name: BSTArrayBase::PushBackAddRef  // src: GUESS (confidence: medium) (grows array via ReserveSlot, stores item pointer, interlocked-increments its refcount, returns index)
// sub_1404d3ad0: BSTArray insert of a refcounted pointer; returns slot index or -1.
#include "types/_nested.h"
#include "engine_views.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

struct IAllocatorFunctor;
extern "C" char DAT_1417e16e8[];
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20

extern "C" long long sub_1404d3ad0(clib::BSTArray<void>* arr /* src: GUESS (low) */, s64* item /* src: GUESS (medium) */) throw(...) {
    s64 slotIndex;  // src: GUESS (medium)
    void* allocArgs[4];  // src: GUESS (low) allocator context for the grow call
    allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocArgs[1] = arr;
    unsigned index = BSTArrayBase_AddUninitialized(&arr->size, allocArgs,  // src: GUESS (low)
                                                   arr->capacity, 8);  // src: GUESS (medium)
    slotIndex = index;
    if (index != 0xFFFFFFFFu) {
        s64* entry = (long long*)(arr->data) + index;  // src: GUESS (medium)
        *entry = *item;
        long long refPtr = *item;  // src: GUESS (medium) refcounted object
        if (refPtr)
            _InterlockedIncrement((volatile long*)&((unsigned char*)&((CountedObject*)refPtr)->refCount)[0]);  // addref
        *entry = refPtr;
    }
    return slotIndex;  // src: GUESS (low)
}
