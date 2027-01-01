// name: BSTArray<BGSMusicType *,BSTSmallArrayHeapAllocator<16> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@PEAVBGSMusicType@@V?$BSTSmallArrayHeapAllocator@$0BA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 14.2, 6.5 above the next one)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_1417eab50[];  // the vtable of the array's functor

extern "C" unsigned int sub_1405eb190(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x18, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_16_vftable, 0x8);
}
