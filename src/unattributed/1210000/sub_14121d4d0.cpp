// name: BSTArray<BSPathingAvoidNode,BSTSmallArrayHeapAllocator<36> >::AddUninitialized  // src: LE_MAP (order: between 14121d210 and 14121d8c0, callees or strings agree)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_14197a960[];  // the vtable of the array's functor

extern "C" unsigned int sub_14121d4d0(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x30, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_36_vftable, 0x24);
}
