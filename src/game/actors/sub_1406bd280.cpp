// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: low) (builds heap allocator functor, calls ReserveSlot on array at +0x10 with elem size 8)
// sub_1406bd280: builds a BSTArrayHeapAllocator functor on the stack and calls sub_140ce0a20 on a1's array at +0x10 with capacity a1->+8, elem size 8.
#include "types/_nested.h"
#include <windows.h>
#include "global_names.h"  // global names

struct IAllocatorFunctor;

extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417e16e8[];

extern "C" unsigned sub_1406bd280(clib::BSTArray<void>* array /* src: GUESS (medium) */) {
    try {
        void* allocator[2];  // src: GUESS (medium) functor pair: vtable ptr, owning array
        allocator[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocator[1] = array;
        return BSTArrayBase_AddUninitialized(&array->size, allocator, array->capacity, 8);
    } catch (...) {
        throw;
    }
}
