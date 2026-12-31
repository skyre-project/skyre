// name: BSTArray<T*>::push_back  // src: GUESS (confidence: medium) (allocator grow call, then store at data[i])
#include "bst_array.h"

extern "C" unsigned int sub_140769860(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
