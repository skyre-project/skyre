// name: BSTArray::Reserve  // src: GUESS (confidence: low) (builds allocator functor on stack, passes masked capacity from *a1 to BSTArrayBase::ReserveSlot)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_141835d38[];  // the vtable of the array's functor

extern "C" unsigned int sub_1406bd3c0(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x10, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable, 0x8);
}
