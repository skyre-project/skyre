// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_1431e1128;

extern "C" void sub_141789080() throw(...) {
    bst_array::Destroy(&g_BSFaceGenAnimationData_ClearEntryArray_BSTArrayHeapAllocator);
}
