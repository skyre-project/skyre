// name: BSTArray<NiPointer<QueuedFile>,BSTSmallArrayHeapAllocator<40> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@V?$NiPointer@VQueuedFile@@@@V?$BSTSmallArrayHeapAllocator@$0CI@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 6.5 above the next one)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_14192fbd0[];  // the vtable of the array's functor

extern "C" unsigned int sub_140fc8150(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x30, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_40_vftable, 0x8);
}
