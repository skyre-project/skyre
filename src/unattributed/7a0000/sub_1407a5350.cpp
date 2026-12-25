// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: low) (builds allocator functor on stack, masks high bit of capacity, forwards to ReserveSlot)
// Builds a BSTArrayAllocatorFunctor on the stack and calls sub_140ce0a20(a1+6, functor, a1[0]&0x7FFFFFFF, 4).
#include <windows.h>
#include "global_names.h"  // global names
struct IAllocatorFunctor;
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" char DAT_1417eab50[];
extern "C" unsigned sub_1407a5350(unsigned* array /* src: GUESS (low) */) {
    try {
        void* allocator[4];  // src: GUESS (medium) functor: vtable at [0], owner at [1]
        allocator[0] = BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable;
        allocator[1] = array;
        unsigned capacity = *array & 0x7FFFFFFFu;  // src: GUESS (medium) high bit masked off
        return BSTArrayBase_AddUninitialized(array + 6, allocator, capacity, 4);
    } catch (...) {
        throw;
    }
}
