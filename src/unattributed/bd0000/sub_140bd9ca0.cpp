// name: BSScrapArray::AddUninitialized  // src: GUESS (confidence: high) (room for one more item at the end, returns its index or -1)
#include "bst_array.h"

extern "C" unsigned int sub_140bd9ca0(bst_array::ScrapArray<unsigned int>* array) throw(...) {
    return array->AddUninitialized();
}
