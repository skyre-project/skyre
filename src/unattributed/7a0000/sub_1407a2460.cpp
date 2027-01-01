// name: BSTArray<BSFixedString,BSTSmallArrayHeapAllocator<40> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@VBSFixedString@@V?$BSTSmallArrayHeapAllocator@$0CI@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 4.4 above the next one)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_14192fbd0[];  // the vtable of the array's functor

extern "C" unsigned int sub_1407a2460(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x30, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_40_vftable, 0x8);
}
