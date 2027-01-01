// name: BSTArrayBase::GrowSmallHeapArray  // src: GUESS (confidence: medium) (builds a heap-allocator functor over the array header, passes header capacity and size 4 to ReserveS)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_141835d38[];  // the vtable of the array's functor

extern "C" unsigned int sub_140551b80(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x10, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable, 0x4);
}
