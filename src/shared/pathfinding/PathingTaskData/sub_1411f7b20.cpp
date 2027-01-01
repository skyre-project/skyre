// name: PathingTaskData::ReserveTaskArray  // src: GUESS (confidence: medium) (builds a stack allocator functor, calls ReserveSlot on a1+6 with capacity *a1 & 0x7FFFFFFF and eleme)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417eab50[];  // the vtable of the array's functor

extern "C" unsigned int sub_1411f7b20(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x18, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable, 0x10);
}
