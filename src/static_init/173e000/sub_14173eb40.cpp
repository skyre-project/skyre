// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_14219e7e8;

extern "C" void sub_14173eb40() throw(...) {
    bst_array::Destroy(&LoadedQueuedRefArray);
}
