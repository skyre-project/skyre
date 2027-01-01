// name: BSTArray<BGSHeadPart*,BSTArrayHeapAllocator>::Remove  // src: FO4_PDB (order: BSTArray<BGSHeadPart * __ptr64,BSTArrayHeapAllocator>::Remove; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 96, here 94)
#include "bst_array_remove.h"

extern "C" void sub_140391110(void* array, unsigned int first, unsigned int count) {
    bst_array::RemoveRange<8>(array, first, count);
}
