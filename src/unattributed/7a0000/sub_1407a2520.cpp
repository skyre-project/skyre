// name: BSTArray::ReserveCapacity  // src: GUESS (confidence: medium) (builds BSTArrayAllocatorFunctor, masks capacity from low 31 bits, forwards to ReserveSlot)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418de280[];  // the vtable of the array's functor

extern "C" unsigned int sub_1407a2520(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x48, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_64_vftable, 0x8);
}
