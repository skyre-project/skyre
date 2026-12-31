// name: BSScrapArray::AddUninitialized  // src: GUESS (confidence: high) (room for one more item at the end, returns its index or -1)
#include "bst_array.h"

extern "C" unsigned int sub_1404d3c10(bst_array::ScrapArray<bst_array::Item<0x18>>* array) throw(...) {
    return array->AddUninitialized();
}
