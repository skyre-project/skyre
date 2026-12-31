// name: BSScrapArray::AddUninitialized  // src: GUESS (confidence: high) (room for one more item at the end, returns its index or -1)
#include "bst_array.h"

extern "C" unsigned int sub_1401c7920(bst_array::ScrapArray<void*>* array) throw(...) {
    return array->AddUninitialized();
}
