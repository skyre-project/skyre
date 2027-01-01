// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_1432307a0;

extern "C" void sub_141796ed0() throw(...) {
    bst_array::Destroy(&g_Main_DrawWorld_Init_BSTArrayHeapAllocator);
}
