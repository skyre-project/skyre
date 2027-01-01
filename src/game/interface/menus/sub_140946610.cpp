// name: BSTSmallArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor, forwards arr+0x30 size and masked capacity to BSTArrayBase::ReserveSlot)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_14192fbd0[];  // the vtable of the array's functor

extern "C" unsigned int sub_140946610(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x30, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_40_vftable, 0x4);
}
