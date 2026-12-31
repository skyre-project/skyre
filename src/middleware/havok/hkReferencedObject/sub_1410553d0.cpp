// name: BSTArray_AddUninitialized_Scrap  // src: GUESS (confidence: medium) (makes a scrap array allocator functor and calls BSTArrayBase::AddUninitialized with 8-byte elements)
#include "bst_array.h"

extern "C" unsigned int sub_1410553d0(bst_array::ScrapArray<void*>* array) throw(...) {
    return array->AddUninitialized();
}
