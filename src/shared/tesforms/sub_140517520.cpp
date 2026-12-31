// name: BSTArray::AddUninitialized  // src: GUESS (confidence: high) (room for one more item at the end, returns its index or -1)
#include "bst_array.h"

extern "C" unsigned int sub_140517520(bst_array::HeapArray<void*>* array) throw(...) {
    return array->AddUninitialized();
}
