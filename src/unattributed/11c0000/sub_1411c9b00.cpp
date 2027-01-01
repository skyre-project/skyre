// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: medium) (wraps BSTArrayBase::ReserveSlot with stack allocator functor; capacity taken from low 31 bits of sel)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_141abcd98[];  // the vtable of the array's functor

extern "C" unsigned int sub_1411c9b00(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0xb8, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_176_vftable, 0x8);
}
