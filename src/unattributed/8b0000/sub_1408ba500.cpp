// name: BSTSmallArray::Reserve  // src: GUESS (confidence: medium) (builds small-array allocator functor frame, passes header capacity to BSTArrayBase::ReserveSlot)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417f8c68[];  // the vtable of the array's functor

extern "C" unsigned int sub_1408ba500(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x408, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_1024_vftable, 0x8);
}
