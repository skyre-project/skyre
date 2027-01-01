// name: BSTArray::AddUninitialized_14091e9c0  // src: GUESS (confidence: medium) (makes the array's allocator functor and calls BSTArrayBase::AddUninitialized with the element size)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_141974168[];  // the vtable of the array's functor

extern "C" unsigned int sub_14091e9c0(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x18, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_12_vftable, 0x4);
}
