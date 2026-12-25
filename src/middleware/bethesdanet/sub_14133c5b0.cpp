// name: std::vector::_Tidy_14133c5b0  // src: GUESS (confidence: high) (frees the block through the library's allocator, then clears the three pointers; the elements need no destructor)
// Frees the storage of a vector whose elements need no destructor.
#include "bnet_containers.h"

extern "C" void sub_14133c5b0(bnet::Vector<char>* vector) {
    vector->FreeBlock();
}
