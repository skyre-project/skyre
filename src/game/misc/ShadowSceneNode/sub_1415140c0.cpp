// name: BSScrapArray::~BSScrapArray  // src: GUESS (confidence: high) (gives the memory back to the scrap heap, then the destructor of the base class; the items need none)
#include "bst_array.h"

extern "C" void sub_1415140c0(bst_array::ScrapArray<void*>* array) noexcept {
    array->~Array();
}
