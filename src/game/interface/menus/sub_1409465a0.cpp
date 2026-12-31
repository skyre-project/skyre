// name: BSTArray::push_back  // src: GUESS (confidence: medium) (what the code does; see the comment below)
#include "bst_array.h"

extern "C" unsigned int sub_1409465a0(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
