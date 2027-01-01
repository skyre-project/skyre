// name: BSTArrayBase::ReserveCurrentCapacity  // src: GUESS (confidence: medium) (reads capacity from low 31 bits of *arr, passes a local allocator to BSTArrayBase::ReserveSlot)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_14192fb80[];  // the vtable of the array's functor

extern "C" unsigned int sub_1407a24e0(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x40, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_56_vftable, 0x8);
}
