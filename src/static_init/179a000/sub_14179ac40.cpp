// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_143244cd8;

extern "C" void sub_14179ac40() throw(...) {
    bst_array::Destroy(&g_ActivateChoiceMenuCallbackFunctor_Run_data);
}
