// name: BSTArray::AddUninitialized  // src: GUESS (confidence: high) (room for one more item at the end, returns its index or -1)
#include "bst_array.h"

extern "C" unsigned int sub_140ff1620(bst_array::HeapArray<bst_array::Item<0x14>>* array) throw(...) {
    return array->AddUninitialized();
}
