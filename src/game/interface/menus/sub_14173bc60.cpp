// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_14369adb0;

extern "C" void sub_14173bc60() throw(...) {
    bst_array::Destroy(&g_Marketplace_GetSideBarNodeForCommand_BSTArrayHeapAllocator);
}
