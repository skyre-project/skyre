// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_143204058;

extern "C" void sub_14178ee50() throw(...) {
    bst_array::Destroy(&g_ShutdownGlobalHolder_BSTArrayHeapAllocator);
}
