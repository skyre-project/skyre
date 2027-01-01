// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_143258a98;

extern "C" void sub_1417a9f10() throw(...) {
    bst_array::Destroy(&TutorialMenu_TutorialsShownA);
}
