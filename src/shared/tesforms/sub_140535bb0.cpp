// name: BSTArray<BGSStoryManagerNodeBase * __ptr64,BSTArrayHeapAllocator>::Remove  // src: FO4_PDB (BSTArray<BGSStoryManagerNodeBase * __ptr64,BSTArrayHeapAllocator>::Remove, Diaphora partial match (Local affinity, ratio 0.812), agrees with candidate rank 1)
#include "bst_array_remove.h"

extern "C" void sub_140535bb0(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
