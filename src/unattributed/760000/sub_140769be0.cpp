// name: BSTArray<T*>::push_back  // src: GUESS (confidence: medium) (allocator call with arr+0x10 functor, store at data[i])
#include "bst_array.h"

extern "C" unsigned int sub_140769be0(bst_array::HeapArray<void*>* array, void* const* item) throw(...) {
    return array->Append(*item);
}
