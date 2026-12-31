// name: BSScrapArray::AddUninitialized  // src: GUESS (confidence: high) (room for one more item at the end, returns its index or -1)
#include "bst_array.h"

extern "C" unsigned int sub_140544dc0(bst_array::ScrapArray<bst_array::Item<0xC>>* array) throw(...) {
    return array->AddUninitialized();
}
