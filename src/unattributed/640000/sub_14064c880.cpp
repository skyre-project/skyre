// name: BSTArray<BSTEventSink<BeamProjectileImpactEvent>*,BSTArrayHeapAllocator>::Add  // src: FO4_PDB (order: BSTArray<BSTEventSink<BeamProjectileImpactEvent> * __ptr64,BSTArrayHeapAllocator>::Add; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 93, here 99)
#include "bst_array.h"

extern "C" unsigned int sub_14064c880(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
