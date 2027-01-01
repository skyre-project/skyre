// name: BSTArray_GrowWithStackAllocator  // src: GUESS (confidence: low) (thunk builds stack allocator functor, masks capacity with 0x7FFFFFFF, forwards to BSTArrayBase::Rese)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417ff7a0[];  // the vtable of the array's functor

extern "C" unsigned int sub_14076a4c0(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x28, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_32_vftable, 0x8);
}
