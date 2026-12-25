// name: BSTArrayBase::AppendAddRef  // src: GUESS (confidence: medium) (reserves a slot via ReserveSlot, stores item, then interlocked-increments its refcount)
#include "types/StatsNode.h"
#include "types/_nested.h"
#include <intrin.h>
#include "global_names.h"  // global names
// Array slot insert: store item at array->data[slot] (slot from sub_140ce0a20) and addref item.
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_140980fd0(clib::BSTArray<void>* array /* src: GUESS (medium) */, StatsNode* item /* src: GUESS (medium) */) {
    void* allocator[4];  // src: GUESS (low) allocator functor: vtable + owner array
    allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
    allocator[1] = array;
    unsigned slot = BSTArrayBase_AddUninitialized((char*)array + 0x10, allocator,  // src: GUESS (high) slot index, 0xFFFFFFFF = failure
                                                  array->capacity, 8);
    if (slot != 0xFFFFFFFFu) {
        ((void**)array->data)[slot] = item;
        if (item)
            _InterlockedIncrement((volatile long*)&item->_refCount);
    }
    return slot;  // src: GUESS (low)
}
