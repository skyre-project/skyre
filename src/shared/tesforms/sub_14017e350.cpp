// name: BSTArray_Reserve  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot, passes capacity from masked count word and a local allocator)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417eab50[];  // the vtable of the array's functor

extern "C" unsigned int sub_14017e350(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x18, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable, 0x10);
}
