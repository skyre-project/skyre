// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_143275768;

extern "C" void sub_1417b1170() throw(...) {
    bst_array::Destroy(&g_CleanupStaticGlobals_17b1170_BSTArrayHeapAllocator);
}
