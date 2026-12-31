// name: BSScrapArray::~BSScrapArray_140bd77e0  // src: GUESS (confidence: high) (frees the storage through BSScrapArrayAllocator::Deallocate and sets the size to 0)
#include "bst_array.h"

extern "C" void sub_140bd77e0(bst_array::ScrapArray<void*>* array) noexcept {
    array->~Array();
}
