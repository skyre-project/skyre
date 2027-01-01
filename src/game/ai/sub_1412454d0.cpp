// name: BSTArray<unsigned int,BSTSmallArrayHeapAllocator<4> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@IV?$BSTSmallArrayHeapAllocator@$03@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 4.4 above the next one)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418c03e8[];  // the vtable of the array's functor

extern "C" unsigned int sub_1412454d0(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x10, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_4_vftable, 0x4);
}
