// name: BSTArray::AddUninitialized_14129e880  // src: GUESS (confidence: high) (makes room for one 8-byte element and returns its index)
#include "bst_array.h"

extern "C" unsigned int sub_14129e880(bst_array::HeapArray<void*>* array) throw(...) {
    return array->AddUninitialized();
}
