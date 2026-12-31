// name: BSScrapArray::AddUninitialized  // src: GUESS (confidence: high) (room for one more item at the end, returns its index or -1)
#include "bst_array.h"

extern "C" unsigned int sub_140860d30(bst_array::ScrapArray<bst_array::Item<0x38>>* array) throw(...) {
    return array->AddUninitialized();
}
