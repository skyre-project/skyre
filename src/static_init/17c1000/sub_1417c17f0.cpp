// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_1433d49e8;

extern "C" void sub_1417c17f0() throw(...) {
    bst_array::Destroy(&g_BSLightingShaderProperty_AddToDebugTintTable_BSTArrayHeapAllocator);
}
