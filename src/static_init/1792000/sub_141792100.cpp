// name: BSTArray::~BSTArray  // src: GUESS (confidence: high) (frees the memory of a global array when the game ends)
#include "global_names.h"  // global names
#include "bst_array.h"

extern "C" bst_array::HeapArray<void*> DAT_143211a08;

extern "C" void sub_141792100() throw(...) {
    bst_array::Destroy(&g_ReinitStaticHolder_data);
}
