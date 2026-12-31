// name: BSTArray::push_back  // src: GUESS (confidence: high) (appends a copy of the item, returns its index or -1)
#include "bst_array.h"

extern "C" unsigned int sub_1406d0950(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
