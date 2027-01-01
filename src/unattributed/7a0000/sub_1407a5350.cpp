// name: BSTArrayBase::ReserveCapacity  // src: GUESS (confidence: low) (builds allocator functor on stack, masks high bit of capacity, forwards to ReserveSlot)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417eab50[];  // the vtable of the array's functor

extern "C" unsigned int sub_1407a5350(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x18, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable, 0x4);
}
