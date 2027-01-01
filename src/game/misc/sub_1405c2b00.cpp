// name: BSTArray<MagicSystem::CastingSource,BSTSmallArrayHeapAllocator<4> >::AddUninitialized  // src: FO4_PDB (?AddUninitialized@?$BSTArray@W4CastingSource@MagicSystem@@V?$BSTSmallArrayHeapAllocator@$03@@@@AEAAIXZ, best candidate within its source file (tools: small pool), confidence: low: score 17.2, 8.0 above the next one)
#include "bst_small_array_add.h"
#include "global_names.h"  // global names

extern "C" char DAT_1418c03e8[];  // the vtable of the array's functor

extern "C" unsigned int sub_1405c2b00(void* array) noexcept {
    return bst_small_array::AddUninitialized(array, 0x10, BSTArrayAllocatorFunctor_BSTSmallArrayHeapAllocator_4_vftable, 0x4);
}
