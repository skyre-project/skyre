// name: BSTArray_ReserveCapacity  // src: GUESS (confidence: low) (wraps ReserveSlot, takes capacity from low 31 bits of count word)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_14192fb58[];  // the vtable of the array's functor

extern "C" unsigned int sub_1407a22b0(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x108, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_256_vftable, 0x20);
}
