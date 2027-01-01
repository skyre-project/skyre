// name: BSTArray<BSScript::Stack::MemoryPageData,BSTSmallArrayHeapAllocator<48> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@UMemoryPageData@Stack@BSScript@@V?$BSTSmallArrayHeapAllocator@$0DA@@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 11.9, 9.7 above the next one)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_14192fba8[];  // the vtable of the array's functor

extern "C" unsigned int sub_1414a1620(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x38, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_48_vftable, 0x10);
}
