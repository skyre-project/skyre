// name: BSTArray::AddUninitialized_1412ed300  // src: GUESS (confidence: high) (makes room for one 8-byte element and returns its index)
#include "bst_array.h"

extern "C" unsigned int sub_1412ed300(bst_array::HeapArray<void*>* array) throw(...) {
    return array->AddUninitialized();
}
