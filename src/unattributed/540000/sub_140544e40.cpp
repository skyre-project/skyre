// name: BSTArray::Reserve  // src: GUESS (confidence: medium) (builds allocator functor over array, masks capacity bits from header, forwards to ReserveSlot with e)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_141835d38[];  // the vtable of the array's functor

extern "C" unsigned int sub_140544e40(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x10, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_8_vftable, 0x8);
}
