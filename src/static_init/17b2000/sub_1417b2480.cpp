// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_14332e1f8;

extern "C" void sub_1417b2480() throw(...) {
    bst_array::Destroy(&BSTArray_BSMultiStreamInstanceTriShape_GroupAttachQueue);
}
