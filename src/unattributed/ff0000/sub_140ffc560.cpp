// name: BSTArray<NiParticles*,BSTArrayHeapAllocator>::SetSize  // src: FO4_PDB (order: BSTArray<NiParticles * __ptr64,BSTArrayHeapAllocator>::SetSize; bytes alike, no other candidate close, callees or strings agree; FO4 size 138, here 113)
#include "bst_array.h"

extern "C" bool sub_140ffc560(bst_array::HeapArray<void*>* array, unsigned int count) throw(...) {
    return array->SetSize(count);
}
