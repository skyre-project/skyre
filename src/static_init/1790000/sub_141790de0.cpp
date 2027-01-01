// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_143204db8;

extern "C" void sub_141790de0() throw(...) {
    bst_array::Destroy(&g_LoginMenu_StartLegalDocuments_BSTArrayHeapAllocator);
}
