// name: BSTArray<void>::push_back  // src: GUESS (confidence: medium) (header comment says push-back)
#include "bst_array.h"

extern "C" unsigned int sub_1401da3e0(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
