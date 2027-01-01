// name: BSTArray<BSTTuple<unsigned int,CombatBehaviorThread*>,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<BSTTuple<unsigned int,CombatBehaviorThread * __ptr64>,BSTArrayHeapAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree; FO4 size 138, here 113)
#include "bst_array.h"

extern "C" bool sub_140872a60(bst_array::HeapArray<bst_array::Item<16>>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
