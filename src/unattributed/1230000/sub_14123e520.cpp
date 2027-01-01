// name: BSTArray<AStarNode<BSPathSmootherPOVNode,BSPathSmootherPOVLink> *,BSTSmallArrayHeapAllocator<96> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@PEAV?$AStarNode@UBSPathSmootherPOVNode@@UBSPathSmootherPOVLink@@@@V?$BSTSmallArrayHeapAllocator@$0GA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 15.5, 7.8 above the next one)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_141acab08[];  // the vtable of the array's functor

extern "C" unsigned int sub_14123e520(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x68, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_96_vftable, 0x8);
}
